/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** exit
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

int is_exiting(sfRenderWindow *win, menu_t menu)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (menu.is_destroyed == 1)
        return 0;
    if (mouse_pos.x > 1250 && mouse_pos.x < 1850 &&
        mouse_pos.y > 600 && mouse_pos.y < 800) {
            return 1;
    } else {
        return 0;
    }
}

void will_it_exit(sfRenderWindow *win, menu_t menu)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > 1250 && mouse_pos.x < 1850 &&
        mouse_pos.y > 600 && mouse_pos.y < 800) {
        sfRenderWindow_drawSprite(win, menu.exit_button_r.sprite, NULL);
    } 
    else {
        sfRenderWindow_drawSprite(win, menu.exit_button.sprite, NULL);
    }
}

button_t exitbtn(char *path)
{
    button_t button;

    button.pos.x = 1250;
    button.pos.y = 550;
    button.sprite = sfSprite_create();
    button.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(button.sprite, button.texture, sfTrue);
    sfSprite_setPosition(button.sprite, button.pos);
    return button;
}
