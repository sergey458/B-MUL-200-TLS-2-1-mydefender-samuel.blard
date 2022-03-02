/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** start
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

int is_starting(sfRenderWindow *win, menu_t menu)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);
    
    if (!menu.start_button.sprite)
        return 2;
    if (mouse_pos.x > 650 && mouse_pos.x < 1250 &&
        mouse_pos.y > 300 && mouse_pos.y < 500) {
            return 1;
    } else {
        return 0;
    }
}

char *will_it_start(sfRenderWindow *win)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > 650 && mouse_pos.x < 1250 &&
        mouse_pos.y > 300 && mouse_pos.y < 500) {
            return ("./objects/img/menu/start_r.png");
    } else {
        return ("./objects/img/menu/start.png");
    }
}

button_t startbtn(sfRenderWindow *win, char *path)
{
    button_t button;

    button.pos.x = 650;
    button.pos.y = 300;
    button.sprite = sfSprite_create();
    button.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(button.sprite, button.texture, sfTrue);
    sfSprite_setPosition(button.sprite, button.pos);
    sfRenderWindow_drawSprite(win, button.sprite, NULL);
    return button;
}
