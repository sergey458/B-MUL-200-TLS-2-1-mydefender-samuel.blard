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

sfVector2f move(sfVector2f ghost_pos)
{
    sfVector2f pos;

    pos.x = ghost_pos.x + 1;
    pos.y = ghost_pos.y + 1;
    return pos;
}

sfVector2f timer(sfRenderWindow *win, sfVector2f pnj_pos, entity_t ghost)
{
    entity_t chrono;
    sfVector2f pos = pnj_pos;
    float seconds = 0;

    seconds = sfClock_getElapsedTime(chrono.clock).microseconds / 1000000.0;
    if (seconds > 0.1) {
        pos = move(pos);
        sfSprite_setPosition(ghost.sprite, pos);
        sfClock_restart(chrono.clock);
    }
    sfRenderWindow_drawSprite(win, ghost.sprite, NULL);
    return pos;
}
