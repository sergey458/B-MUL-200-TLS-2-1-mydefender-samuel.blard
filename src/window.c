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

void destroyer(scene_t scene, sfRenderWindow *win)
{
    if (scene.current == 0)
        menu_destroyer(scene.menu, win);
    else if (scene.current == 1)
        game_destroyer(scene.game);
}

scene_t analyse_events(sfRenderWindow *window, sfEvent event, scene_t sc)
{
    scene_t scene = sc;

    if (event.type == sfEvtClosed) {
        destroyer(scene, window);
        sfRenderWindow_close(window);
    }
    if (is_exiting(window, scene.menu) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            scene.menu.is_destroyed = menu_destroyer(scene.menu, window);
            sfRenderWindow_close(window);
        }
    if (is_starting(window, scene.menu) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            scene.menu.is_destroyed = menu_destroyer(scene.menu, window);
            scene.status = 1;
        }
    return scene;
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
    scene_t scene;
    int lock[] = {0};

    scene.current = 0;
    scene.game.pos.x = 415;
    scene.game.pos.y = 1000;
    while (sfRenderWindow_isOpen(win)) {
        sfRenderWindow_clear(win, sfBlack);
        while (sfRenderWindow_pollEvent(win, &event)) {
            scene = analyse_events(win, event, scene);
            if (scene.status == 1)
                scene.current = 1;
        }
        if (scene.current == 0)
            scene.menu = mainmenu(win, scene.menu);
        if (scene.current == 1) {
            scene.game = gameloop(win, scene.game, lock);
        }
        sfRenderWindow_display(win);
    }
    sfRenderWindow_destroy(win);
}
