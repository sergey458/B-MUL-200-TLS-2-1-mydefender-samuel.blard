/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** menu
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

int menu_destroyer(menu_t menu)
{
    sfSprite_destroy(menu.bg.sprite);
    sfSprite_destroy(menu.start_button.sprite);
    sfSprite_destroy(menu.start_button_r.sprite);
    sfSprite_destroy(menu.exit_button.sprite);
    sfSprite_destroy(menu.exit_button_r.sprite);
    sfMusic_destroy(menu.music.music);
    return 1;
}

menu_t gen_menu(sfRenderWindow *win, menu_t me)
{
    menu_t menu = me;

    if (menu.music.status != 1) {
        menu.music = gen_music("./objects/music/menu.ogg");
        sfMusic_play(menu.music.music);
    }
    menu.bg = background(win, "./objects/img/menu/bg.jpg", (sfVector2f){1, 1});
    menu.start_button = startbtn("./objects/img/menu/start.png");
    menu.start_button_r = startbtn("./objects/img/menu/start_r.png");
    menu.exit_button = exitbtn("./objects/img/menu/exit.png");
    menu.exit_button_r = exitbtn("./objects/img/menu/exit_r.png");
    return menu;
}

menu_t mainmenu(sfRenderWindow *win, menu_t me)
{
    menu_t menu = me;
    sfEvent event;

    while (menu.exit == 0) {
        sfRenderWindow_clear(win, sfBlack);
        if (menu.status != 1) {
            menu = gen_menu(win, menu);
            menu.status = 1;
        }
        while (sfRenderWindow_pollEvent(win, &event)) {
            menu = menu_event(win, event, menu);
        }
        sfRenderWindow_drawSprite(win, menu.bg.sprite, NULL);
        will_it_exit(win, menu);
        will_it_start(win, menu);
        sfRenderWindow_display(win);
    }
    return menu;
}
