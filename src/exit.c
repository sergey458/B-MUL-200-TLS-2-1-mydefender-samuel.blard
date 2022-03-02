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
    
    if (!menu.exit_button.sprite)
        return 2;
    if (mouse_pos.x > 650 && mouse_pos.x < 1250 &&
        mouse_pos.y > 600 && mouse_pos.y < 800) {
            return 1;
    } else {
        return 0;
    }
}

char *will_it_exit(sfRenderWindow *win)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > 650 && mouse_pos.x < 1250 &&
        mouse_pos.y > 600 && mouse_pos.y < 800) {
            return ("./objects/img/menu/exit_r.png");
    } else {
        return ("./objects/img/menu/exit.png");
    }
}

button_t exitbtn(sfRenderWindow *win, char *path)
{
    button_t button;

    button.pos.x = 650;
    button.pos.y = 550;
    button.sprite = sfSprite_create();
    button.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(button.sprite, button.texture, sfTrue);
    sfSprite_setPosition(button.sprite, button.pos);
    sfRenderWindow_drawSprite(win, button.sprite, NULL);
    return button;
}
