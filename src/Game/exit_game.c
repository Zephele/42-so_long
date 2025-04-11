/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 17:23:15 by ratanaka          #+#    #+#             */
/*   Updated: 2025/04/11 20:33:16 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Include/so_long.h"

void	free_map(char **map)
{
	int	i;

	i = 0;
	if (!map)
		return ;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	print_error(char	*str)
{
	ft_putstr_fd("Error\n", 1);
	ft_putstr_fd(str, 1);
	exit(EXIT_FAILURE);
}

static void	free_mlx(t_game *game)
{
	mlx_destroy_display(game->mlx);
	free(game->mlx);
}

int	exit_game(t_game *game)
{
	if (game->map)
		free_map(game->map);
	if (game->mapcopy)
		free_map(game->mapcopy);
	if (game->mapcopy2)
		free_map(game->mapcopy2);
	if (game->img_backgroud)
		mlx_destroy_image(game->mlx, game->img_backgroud);
	if (game->img_wall)
		mlx_destroy_image(game->mlx, game->img_wall);
	if (game->img_player)
		mlx_destroy_image(game->mlx, game->img_player);
	if (game->img_colect)
		mlx_destroy_image(game->mlx, game->img_colect);
	if (game->img_exit)
		mlx_destroy_image(game->mlx, game->img_exit);
	if (game->img_victory)
		mlx_destroy_image(game->mlx, game->img_victory);
	if (game->win)
		mlx_destroy_window(game->mlx, game->win);
	if (game->mlx)
		free_mlx(game);
	exit (0);
	return (0);
}
