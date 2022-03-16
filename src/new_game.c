/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** new_game
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

int is_new_game(sfRenderWindow *win, pause_t pause)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > pause.new_game.pos.x && mouse_pos.x < (pause.new_game.pos.x + 600)
    &&  mouse_pos.y > pause.new_game.pos.y && mouse_pos.y < (pause.new_game.pos.y + 200)) {
        return 1;
    } else {
        return 0;
    }
}

void will_it_new_game(sfRenderWindow *win, pause_t pause)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > pause.new_game.pos.x && mouse_pos.x < (pause.new_game.pos.x + 600)
    &&  mouse_pos.y > pause.new_game.pos.y && mouse_pos.y < (pause.new_game.pos.y + 200)) {
        sfRenderWindow_drawSprite(win, pause.new_game_r.sprite, NULL);
    } else {
        sfRenderWindow_drawSprite(win, pause.new_game.sprite, NULL);
    }
}
