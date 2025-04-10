/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 16:54:14 by ratanaka          #+#    #+#             */
/*   Updated: 2025/04/10 11:08:46 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Include/so_long.h"

int	main(int argc, char *argv[])
{
	t_game	game;

	if (argc != 2)
	{
		ft_putstr_fd("Error\nSyntaxError\n", 1);
		exit (1);
	}
	if (argc == 2)
	{
		game.map = read_map(argv[1]);
		if (!map_checker(&game))
		{
			ft_putstr_fd("Error\nInvalid Map\n", 1);
			free_map(game.map);
			exit(1);
		}
		else
		{
			game_start(&game);
			gameplay(&game);
			mlx_loop(game.mlx);
		}
	}
	return (0);
}
