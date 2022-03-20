/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** buy_tower
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

int what_to_buy(game_t game, sfRenderWindow *win)
{
    sfVector2i mouse;
    sfVector2f pos;

    mouse = sfMouse_getPositionRenderWindow(win);
    pos.x = game.shop.shop_menu.pos.x + 86;
    pos.y = game.shop.shop_menu.pos.y + 86;
    if (mouse.x > pos.x && mouse.x < (pos.x + 150)
    && mouse.y > pos.y && mouse.y < (pos.y + 150))
        return 1;
    if (mouse.x > (pos.x + 150) && mouse.x < (pos.x + 300)
    && mouse.y > pos.y && mouse.y < (pos.y + 150))
        return 2;
    if (mouse.x > pos.x && mouse.x < (pos.x + 150)
    && mouse.y > (pos.y + 150) && mouse.y < (pos.y + 300))
        return 3;
    if (mouse.x > (pos.x + 150) && mouse.x < (pos.x + 300)
    && mouse.y > (pos.y + 150) && mouse.y < (pos.y + 300))
        return 4;
    return 0;
}

game_t place_tower(int tower, int emplacement, game_t ga)
{
    game_t game = ga;

    if (emplacement == 1) {
        game.tower.s1 = tower;
        game.tower.loc1.changed = 1;
    }
    if (emplacement == 2){
        game.tower.s2 = tower;
        game.tower.loc2.changed = 1;
    }
    if (emplacement == 3){
        game.tower.s3 = tower;
        game.tower.loc3.changed = 1;
    }
    if (emplacement == 4){
        game.tower.s4 = tower;
        game.tower.loc4.changed = 1;
    }
    if (emplacement == 5) {
        game.tower.s5 = tower;
        game.tower.loc5.changed = 1;
    } 
    return game;
}