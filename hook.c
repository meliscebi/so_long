/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hook.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 04:21:50 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/15 15:07:02 by mcebi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_player(t_game *game, int target_x, int target_y)
{
	char	cell;

	cell = game->map->grid[target_y][target_x];
	
	if (cell == 'C')
	{
		game->map->grid[target_y][target_x] = '0';
		game->collected++;
	}
	game->map->player_x = target_x;
	game->map->player_y = target_y;
	if (cell = 'E' && game->collected == game->map->collectibles)
	{
		ft_printf("You won!");
		cleanup_game(game);
		exit(0);
	}
	draw_map(game);
}

static int	can_move(t_game *game, int x, int y)
{
	char cell;
	
	if (x < 0 || x >= game->map->width)
		return (0);
	if (y < 0 || y >= game->map->height)
		return (0);
	cell = game->map->grid[y][x];
	if (cell == '1')
		return(0);
	if (cell == 'E' && game->collected < game->map->collectibles)
		return (0);
	return (1);
}

int handle_key(int keycode, t_game *game)
{
	int	target_x;
	int	target_y;

	target_x = game->map->player_x;
	target_y = game->map->player_y;
    if (keycode == KEY_ESC)
    {
        cleanup_game(game);
        exit(0);
    }
	else if (keycode == KEY_W)
		target_y--;
	else if (keycode == KEY_S)
		target_y++;
	else if (keycode == KEY_A)
		target_x--;
	else if (keycode == KEY_D)
		target_x++;
	if (target_x == game->map->player_x && target_y == game->map->player_y)
		return (0);
	if (can_move(game, target_x, target_y))
		move_player(game, target_x, target_y);
	return (0);
}
