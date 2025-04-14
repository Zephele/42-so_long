/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 16:54:14 by ratanaka          #+#    #+#             */
/*   Updated: 2025/04/14 16:58:41 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Include/so_long.h"

void	verify_mapname(char	*map_name)
{
	size_t	len;

	len = ft_strlen(map_name);
	if (map_name[len - 3] != 'b' || map_name[len - 2] != 'e'
		|| map_name[len - 1] != 'r' || map_name[len - 4] != '.')
		print_error("File extension is wrong\n");
}

int	main(int argc, char *argv[])
{
	t_game	game;

	if (argc != 2)
		print_error("SyntaxError\n");
	verify_mapname(argv[1]);
	if (argc == 2)
	{
		read_map(&game, argv[1]);
		if (!map_checker(&game))
			print_errors(&game);
		else
		{
			game_start(&game);
			gameplay(&game);
			mlx_loop(game.mlx);
		}
	}
	return (0);
}
