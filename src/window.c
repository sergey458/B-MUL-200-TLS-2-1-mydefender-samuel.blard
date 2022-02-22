/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** window
*/
#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

int analyse_events(sfRenderWindow *window, sfEvent event)
{
    if (event.type == sfEvtClosed)
        sfRenderWindow_close(window);
    if (is_exiting(window) == 1)
        if (event.type == sfEvtMouseButtonPressed)
            sfRenderWindow_close(window);
    if (is_starting(window) == 1)
        if (event.type == sfEvtMouseButtonPressed)
            return 1;
    return 0;
}

sfRenderWindow *window(void)
{
    sfVideoMode mod = {1920, 1080, 32};
    sfRenderWindow *window;

    window = sfRenderWindow_create(mod, "Defender", sfResize | sfClose, NULL);
    sfRenderWindow_setFramerateLimit(window, 60);
    return window;
}

int main(void)
{
    sfRenderWindow *win = window();
    sfEvent event;
    int status = 0;

    if (!win)
        return 84;
    while (sfRenderWindow_isOpen(win)) {
        sfRenderWindow_clear(win, sfBlack);
        while (sfRenderWindow_pollEvent(win, &event)) {
            status = analyse_events(win, event);
        }
        if (status == 0)
            mainmenu(win);
        if (status == 1) {
            game();
        }
        sfRenderWindow_display(win);
    }
    sfRenderWindow_destroy(win);
}
