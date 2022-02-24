/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** menu
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

void menu_destroyer(menu_t menu)
{
    sfSprite_destroy(menu.start_button.sprite);
    sfTexture_destroy(menu.start_button.texture);
    sfSprite_destroy(menu.exit_button.sprite);
    sfTexture_destroy(menu.exit_button.texture);
}

menu_t mainmenu(sfRenderWindow *win)
{
    menu_t menu;
    
    menu.start_button = startbtn(win, will_it_start(win));
    menu.exit_button = exitbtn(win, will_it_exit(win));
    return menu;
}
