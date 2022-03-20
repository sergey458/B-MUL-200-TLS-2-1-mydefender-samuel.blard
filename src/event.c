/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** event
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

menu_t menu_event(sfRenderWindow *window, sfEvent event, menu_t me)
{
    menu_t menu = me;

    if (event.type == sfEvtClosed) {
        menu.exit = 2;
    }
    if (is_exiting(window, menu) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            menu.exit = 2;
            sfSound_play(menu.sound.sound);
        }
    if (is_starting(window, menu) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            menu.exit = 1;
            sfSound_play(menu.sound.sound);
        }
    if (is_htp(window, menu) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            menu.htp_status = 1;
            sfSound_play(menu.sound.sound);
        }
    return menu;
}

game_t game_event(sfRenderWindow *window, sfEvent event, game_t ga)
{
    game_t game = ga;
    int placed = 0;
    int towerclick = is_towerclick(game, window);

    if (event.type == sfEvtClosed) {
        game.exit = 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyEscape) == sfTrue) {
        game.pause.status = 1;
    }
    if (is_pausing(window, game) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            game.pause.status = 1;
        }
    if (game.shop.status == 1)
    {
        game.tow = what_to_buy(game, window);
        if (event.type == sfEvtMouseButtonPressed && game.tow > 0) {
            game.shop.status = 0;
            placed = 1;
            game = place_tower(game.tow, towerclick, game);
        }
    }
    if (towerclick == 0 && game.shop.status == 1) {
        if (event.type == sfEvtMouseButtonPressed) {
            game.shop.status = 0;
        }
    }
    if (towerclick > 0 && placed == 0)
        if (event.type == sfEvtMouseButtonPressed) {
            sfSound_play(game.sound.sound);
            game = show_shop(game, towerclick);
            game.shop.status = 1;
        }
    return game;
}

game_t pause_event(sfRenderWindow *window, sfEvent event, game_t ga, pause_t pause)
{
    game_t game = ga;

    if (event.type == sfEvtClosed) {
        game.exit = 2;
    }
    if (is_resuming(window, pause) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            game.pause.status = 0;
        }
    if (is_quiting(window, pause) == 1)
        if (event.type == sfEvtMouseButtonPressed) {
            game.exit = 2;
        }
    return game;
}

menu_t htp_event(sfRenderWindow *win, sfEvent event, menu_t menu, htp_t htp)
{
    if (event.type == sfEvtClosed) {
        menu.exit = 2;
    }
    if (is_end(win, htp) == 1)
        if (event.type == sfEvtMouseButtonPressed)
            menu.htp_status = 0;
    return menu;
}
