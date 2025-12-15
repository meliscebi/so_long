/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_key.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mcebi <mcebi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 04:21:50 by mcebi             #+#    #+#             */
/*   Updated: 2025/12/15 16:05:40 by mcebi            ###   ########.fr       */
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
	game->moves++;
	ft_printf("Moves: %d\n", game->moves);
	if (cell == 'E' && game->collected == game->map->collectibles)
	{
		ft_printf("You won!\n");
		cleanup_game(game);
		exit(0);
	}
	draw_map(game);
}

static int	can_move(t_game *game, int x, int y)
{
	char	cell;

	if (x < 0 || x >= game->map->width)
		return (0);
	if (y < 0 || y >= game->map->height)
		return (0);
	cell = game->map->grid[y][x];
	if (cell == '1')
		return (0);
	if (cell == 'E' && game->collected < game->map->collectibles)
		return (0);
	return (1);
}

static int	set_target_and_dir(int keycode, t_game *game, int *tx, int *ty)
{
	*tx = game->map->player_x;
	*ty = game->map->player_y;
	if (keycode == KEY_ESC)
		return (cleanup_game(game), exit(0), 0);
	else if (keycode == KEY_W)
		return (game->player_dir = 1, (*ty)--, 1);
	else if (keycode == KEY_S)
		return (game->player_dir = 2, (*ty)++, 1);
	else if (keycode == KEY_A)
		return (game->player_dir = 3, (*tx)--, 1);
	else if (keycode == KEY_D)
		return (game->player_dir = 4, (*tx)++, 1);
	return (0);
}

int	handle_key(int keycode, t_game *game)
{
	if (keycode == KEY_ESC)
	{
		cleanup_game(game);
		exit(0);
	}
	int	target_x;
	int	target_y;

	if (!set_target_and_dir(keycode, game, &target_x, &target_y))
		return (0);
	if (target_x == game->map->player_x && target_y == game->map->player_y)
		return (0);
	if (can_move(game, target_x, target_y))
		move_player(game, target_x, target_y);
	return (0);
}
