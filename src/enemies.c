/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** window
*/
#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

sfVector2f move(sfVector2f ghost_pos, int *lock)
{
    sfVector2f pos;

    if (lock[0] < 92) {
        pos.x = ghost_pos.x - 0;
        pos.y = ghost_pos.y - 10;
        lock[0]++;
    }
    if (lock[0] < 192 && lock[0] >= 92) {
        pos.x = ghost_pos.x + 10;
        pos.y = ghost_pos.y - 0;
        lock[0]++;
    }
    if (lock[0] < 230 && lock[0] >= 192) {
        pos.x = ghost_pos.x + 0;
        pos.y = ghost_pos.y + 10;
        lock[0]++;
    }
    if (lock[0] < 271 && lock[0] >= 230) {
        pos.x = ghost_pos.x - 10;
        pos.y = ghost_pos.y + 0;
        lock[0]++;
    }
    if (lock[0] < 308 && lock[0] >= 271) {
        pos.x = ghost_pos.x - 0;
        pos.y = ghost_pos.y + 10;
        lock[0]++;
    }
    if (lock[0] < 380 && lock[0] >= 308) {
        pos.x = ghost_pos.x + 10;
        pos.y = ghost_pos.y + 0;
        lock[0]++;
    }
    return pos;
}

game_t timer(game_t gm, int *lock)
{
    game_t game = gm;
    float seconds = 0;

    seconds = sfClock_getElapsedTime(game.ghost.clock).microseconds / 1000000.0;
    if (seconds > 0.01) {
        game.pos = move(game.pos, lock);
        sfClock_restart(game.ghost.clock);
    }
    return game;
}
