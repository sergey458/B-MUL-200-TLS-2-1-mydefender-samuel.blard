/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** menu
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

menu_t mainmenu(sfRenderWindow *win)
{
    menu_t menu;

    menu.start_button = startbtn(win, will_it_start(win));
    menu.exit_button = exitbtn(win, will_it_exit(win));
    return menu;
}
