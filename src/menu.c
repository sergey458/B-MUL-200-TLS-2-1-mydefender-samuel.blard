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
    sfSprite_destroy(menu.start_button.sprite);
    sfTexture_destroy(menu.start_button.texture);
    sfSprite_destroy(menu.exit_button.sprite);
    sfTexture_destroy(menu.exit_button.texture);
    sfSound_destroy(menu.sound.music);
    sfSoundBuffer_destroy(menu.sound.soundbuffer);
    sfMusic_destroy(menu.music.music);
    return 1;
}

menu_t mainmenu(sfRenderWindow *win, menu_t me)
{
    menu_t menu = me;

    if (menu.music.status != 1) {
        menu.music.music = sfMusic_createFromFile("./objects/music/menu.ogg");
        sfMusic_play(menu.music.music);
        menu.music.status = 1;
    }
    menu.start_button = startbtn(win, will_it_start(win));
    menu.exit_button = exitbtn(win, will_it_exit(win));
    return menu;
}
