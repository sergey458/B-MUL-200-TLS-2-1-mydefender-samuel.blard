/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** window
*/

#include <SFML/Graphics.h>

int analyse_events(sfRenderWindow *window, sfEvent event)
{
    if (event.type == sfEvtClosed)
        sfRenderWindow_close(window);
}

sfRenderWindow *window(void)
{
    sfVideoMode mod = {1920, 1080, 32};
    sfRenderWindow *window;

    window = sfRenderWindow_create(mod, "my_defender", sfResize | sfClose, NULL);
    sfRenderWindow_setFramerateLimit(window, 60);
    return window;
}

int main(void)
{
    sfRenderWindow *win = window();
    sfEvent event;

    if (!win)
        return 84;
    while (sfRenderWindow_isOpen(win)) {
        while (sfRenderWindow_pollEvent(win, &event)) {
            analyse_events(win, event);
        }
        sfRenderWindow_display(win);
    }
}