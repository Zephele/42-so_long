NAME		= so_long
LIBFT		= libft.a
MINILIBX	= libmlx.a
SRCS		= ./src/so_long.c ./src/Map/read_map.c ./src/Map/map_checker.c \
	./src/Graphic/game_start.c ./src/Graphic/render_map.c ./src/Game/gameplay.c \
	./src/Game/player_update.c ./src/Game/exit_game.c ./src/Map/map_checker_2.c
OBJC		= $(patsubst ./src/%.c, $(OBJ_DIR)/%.o, $(SRCS))
OBJ_DIR		= obj
CC			= cc
X11			= -lXext -lX11 -lm
CFLAGS		= -g3 -Wall -Werror -Wextra
INCLUDE		= -I include
RM			= rm -rf

all: $(NAME)

$(NAME) : $(OBJC)
		@make -C libs/libft
		@make -C libs/minilibx-linux
		$(CC) $(CFLAGS) $(OBJC) $(INCLUDE) libs/libft/$(LIBFT) libs/minilibx-linux/$(MINILIBX) $(X11) -o $(NAME)

$(OBJ_DIR)/%.o: ./src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
		@make clean -C libs/libft
		@make clean -C libs/minilibx-linux
		${RM} ${OBJC}

fclean: clean
		@make fclean -C libs/libft
		@make clean -C libs/minilibx-linux
		${RM} ${NAME}
		${RM} $(LIBFT)

re: fclean all

.PHONY:	all clean fclean re