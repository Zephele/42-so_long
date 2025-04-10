/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_update.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 14:07:25 by ratanaka          #+#    #+#             */
/*   Updated: 2025/04/10 17:33:04 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Include/so_long.h"

static void	update_player_image(t_game *game, char direction)
{
	mlx_destroy_image(game->mlx, game->img_player);
	if (direction == 'w' || direction == 'd')
		game->img_player = mlx_xpm_file_to_image(
				game->mlx, "assets/images/PD.xpm", &game->img_w, &game->img_h);
	else
		game->img_player = mlx_xpm_file_to_image(
				game->mlx, "assets/images/PE.xpm", &game->img_w, &game->img_h);
}

static void	update_player_position(t_game *game, int new_x, int new_y)
{
	game->map[game->y_player][game->x_player] = '0';
	game->x_player = new_x;
	game->y_player = new_y;
	game->map[new_y][new_x] = 'P';
	game->moves++;
}

static void	zero_colect(t_game *game)
{
	game->endgame = 1;
	mlx_clear_window(game->mlx, game->win);
	render_map(game);
	ft_putstr_fd("You win with ", 1);
	ft_putnbr_fd(game->moves, 1);
	ft_putstr_fd(" moves!", 1);
}

static void	put_moves(t_game *game)
{
	ft_putstr_fd("Moves: ", 1);
	ft_putnbr_fd(game->moves, 1);
	ft_putchar_fd('\n', 1);
}

void	move_player(t_game *game, int dx, int dy, char direction)
{
	int	new_x;
	int	new_y;

	new_x = game->x_player + dx;
	new_y = game->y_player + dy;
	if (new_y < 0 || new_y >= game->row || new_x < 0 || new_x >= game->colum)
		return ;
	if (game->map[new_y][new_x] == '1')
		return ;
	if (game->map[new_y][new_x] == 'E' && game->n_colect != 0)
		return ;
	update_player_image(game, direction);
	if (game->map[new_y][new_x] == 'C')
		game->n_colect--;
	if (game->map[new_y][new_x] == 'E')
	{
		if (game->n_colect == 0)
			zero_colect(game);
	}
	else
		put_moves(game);
	update_player_position(game, new_x, new_y);
	mlx_clear_window(game->mlx, game->win);
	render_map(game);
}
