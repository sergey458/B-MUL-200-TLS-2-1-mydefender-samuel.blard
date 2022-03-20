/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** how_to_play
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

int is_htp(sfRenderWindow *win, menu_t menu)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);
    sfVector2f pos = menu.htp_button.pos;

    if (menu.is_destroyed == 1)
        return 0;
    if (mouse_pos.x > pos.x && mouse_pos.x < pos.x + 200 &&
        mouse_pos.y > pos.y && mouse_pos.y < pos.y + 200) {
            return 1;
    } else {
        return 0;
    }
}

void will_it_htp(sfRenderWindow *win, menu_t menu)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);
    sfVector2f pos = menu.htp_button.pos;

    if (mouse_pos.x > pos.x && mouse_pos.x < pos.x + 200 &&
        mouse_pos.y > pos.y && mouse_pos.y < pos.y + 200) {
        sfRenderWindow_drawSprite(win, menu.htp_button_r.sprite, NULL);
    } else {
        sfRenderWindow_drawSprite(win, menu.htp_button.sprite, NULL);
    }
}

htp_t gen_htp(void)
{
    htp_t htp;

    htp.htp = sprite_gen("objects/img/htp/howtoplay.jpg", (sfVector2f){0, 0});
    htp.htp_leave = btn_gen("objects/img/htp/leave.png", (sfVector2f) {1850, 20});
    sfSprite_setScale(htp.htp_leave.sprite, (sfVector2f) {0.1, 0.1});
    return htp;
}

void htp_destroyer(htp_t htp)
{
    sfSprite_destroy(htp.htp.sprite);
    sfSprite_destroy(htp.htp_leave.sprite);
}

int is_end(sfRenderWindow *win, htp_t htp)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);
    sfVector2f pos = htp.htp_leave.pos;

    if (mouse_pos.x > pos.x && mouse_pos.x < pos.x + 51 &&
        mouse_pos.y > pos.y && mouse_pos.y < pos.y + 51) {
            return 1;
    } else {
        return 0;
    }
}

menu_t how_to_play(sfRenderWindow *win, menu_t menu)
{
    htp_t htp;
    int n = 0;
    sfEvent event;

    while (menu.htp_status == 1 && menu.exit == 0) {
        sfRenderWindow_clear(win, sfBlack);
        if (n != 1) {
            htp = gen_htp();
            n = 1;
        }
        sfRenderWindow_drawSprite(win, htp.htp.sprite, NULL);
        sfRenderWindow_drawSprite(win, htp.htp_leave.sprite, NULL);
        while (sfRenderWindow_pollEvent(win, &event)) {
            menu = htp_event(win, event, menu, htp);
        }
        sfRenderWindow_display(win);
    }
    if (n == 1)
        htp_destroyer(htp);
    return menu;
}