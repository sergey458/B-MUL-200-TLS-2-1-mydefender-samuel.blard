/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** back_to_menu
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

int is_menuing(sfRenderWindow *win, pause_t pause)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > pause.menu.pos.x && mouse_pos.x < (pause.menu.pos.x + 600)
    &&  mouse_pos.y > pause.menu.pos.y && mouse_pos.y < (pause.menu.pos.y + 200)) {
        return 1;
    } else {
        return 0;
    }
}

void will_it_menu(sfRenderWindow *win, pause_t pause)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > pause.menu.pos.x && mouse_pos.x < (pause.menu.pos.x + 600)
    &&  mouse_pos.y > pause.menu.pos.y && mouse_pos.y < (pause.menu.pos.y + 200)) {
        sfRenderWindow_drawSprite(win, pause.menu_r.sprite, NULL);
    } else {
        sfRenderWindow_drawSprite(win, pause.menu.sprite, NULL);
    }
}
