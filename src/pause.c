/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** pause
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

int is_pausing(sfRenderWindow *win, game_t game)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > game.pause.pos.x && mouse_pos.x < (game.pause.pos.y + 200)
    &&  mouse_pos.y > game.pause.pos.y && mouse_pos.y < (game.pause.pos.y + 200)) {
        return 1;
    } else {
        return 0;
    }
}

void will_it_pause(sfRenderWindow *win, game_t game)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(win);

    if (mouse_pos.x > game.pause.pos.x && mouse_pos.x < (game.pause.pos.y + 200)
    &&  mouse_pos.y > game.pause.pos.y && mouse_pos.y < (game.pause.pos.y + 200)) {
        sfRenderWindow_drawSprite(win, game.pause_r.sprite, NULL);
    } else {
        sfRenderWindow_drawSprite(win, game.pause.sprite, NULL);
    }
}

pause_t gen_pause(void)
{
    pause_t pause;

    pause.bg = btn_gen("objects/img/pausemenu.png", (sfVector2f){0, 0});
    pause.resume = btn_gen("objects/img/pause/resume.png", (sfVector2f){650, 825});
    pause.resume_r = btn_gen("objects/img/pause/resume_r.png", (sfVector2f){650, 825});
    pause.quit = btn_gen("objects/img/pause/quit.png", (sfVector2f){1015, 550});
    pause.quit_r = btn_gen("objects/img/pause/quit_r.png", (sfVector2f){1015, 550});
    pause.menu = btn_gen("objects/img/pause/menu.png", (sfVector2f){300, 550});
    pause.menu_r = btn_gen("objects/img/pause/menu_r.png", (sfVector2f){300, 550});
    pause.new_game = btn_gen("objects/img/pause/new.png", (sfVector2f){300, 275});
    pause.new_game_r = btn_gen("objects/img/pause/new_r.png", (sfVector2f){300, 275});
    pause.settings = btn_gen("objects/img/pause/settings.png", (sfVector2f){1015, 275});
    pause.settings_r = btn_gen("objects/img/pause/settings_r.png", (sfVector2f){1015, 275});
    return pause;
}

void pause_destroyer(pause_t pause)
{
    sfSprite_destroy(pause.bg.sprite);
    sfSprite_destroy(pause.resume.sprite);
    sfSprite_destroy(pause.resume_r.sprite);
    sfSprite_destroy(pause.quit.sprite);
    sfSprite_destroy(pause.quit_r.sprite);
    sfSprite_destroy(pause.menu.sprite);
    sfSprite_destroy(pause.menu_r.sprite);
    sfSprite_destroy(pause.new_game.sprite);
    sfSprite_destroy(pause.new_game_r.sprite);
    sfSprite_destroy(pause.settings.sprite);
    sfSprite_destroy(pause.settings_r.sprite);
}

game_t pausemenu(sfRenderWindow *win, game_t game)
{
    sfEvent event;
    pause_t pause;

    game.pause.n = 0;
    while (game.pause.status == 1 && game.exit == 0) {
        sfRenderWindow_clear(win, sfBlack);
        if (game.pause.n != 1) {
            pause = gen_pause();
            sfMusic_pause(game.music.music);
            game.pause.n = 1;
        }
        sfRenderWindow_drawSprite(win, game.bg.sprite, NULL);
        sfRenderWindow_drawSprite(win, pause.bg.sprite, NULL);
        will_it_settings(win, pause);
        will_it_new_game(win, pause);
        will_it_menu(win, pause);
        will_it_quit(win, pause);
        will_it_resume(win, pause);
        while (sfRenderWindow_pollEvent(win, &event)) {
            game = pause_event(win, event, game, pause);
            if (game.pause.status != 1 || game.exit != 0) {
                sfMusic_play(game.music.music);
                pause_destroyer(pause);
            }
        }
        sfRenderWindow_display(win);
    }
    return game;
}