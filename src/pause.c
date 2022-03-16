/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** pause
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

int is_pausing(sfRenderWindow *win, game_t game)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > game.pause.pos.x && mouse_pos.x < (game.pause.pos.y + 200)
    &&  mouse_pos.y > game.pause.pos.y && mouse_pos.y < (game.pause.pos.y + 200)) {
        return 1;
    } else {
        return 0;
    }
}

void will_it_pause(sfRenderWindow *win, game_t game)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > game.pause.pos.x && mouse_pos.x < (game.pause.pos.y + 200)
    &&  mouse_pos.y > game.pause.pos.y && mouse_pos.y < (game.pause.pos.y + 200)) {
        sfRenderWindow_drawSprite(win, game.pause_r.sprite, NULL);
    } else {
        sfRenderWindow_drawSprite(win, game.pause.sprite, NULL);
    }
}

game_t pausemenu(sfRenderWindow *win, game_t game)
{
    sfEvent event;

    while (game.pause.status == 1 && game.exit == 0) {
        while (sfRenderWindow_pollEvent(win, &event)) {
            game = game_event(win, event, game);
        }
    }
    return game;
}