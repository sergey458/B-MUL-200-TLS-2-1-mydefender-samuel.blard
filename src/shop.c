/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** shop
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

game_t show_shop(game_t ga, int towerclick)
{
    game_t game = ga;

    if (towerclick == 1 && game.tower.s1 == 0) {
        game.shop.shop_menu.pos.x = game.tower.loc1.pos.x - 86;
        game.shop.shop_menu.pos.y = game.tower.loc1.pos.y - 86;
    }
    if (towerclick == 2 && game.tower.s2 == 0) {
        game.shop.shop_menu.pos.x = game.tower.loc2.pos.x - 86;
        game.shop.shop_menu.pos.y = game.tower.loc2.pos.y - 86;
    }
    if (towerclick == 3 && game.tower.s3 == 0) {
        game.shop.shop_menu.pos.x = game.tower.loc3.pos.x - 86;
        game.shop.shop_menu.pos.y = game.tower.loc3.pos.y - 86;
    }
    if (towerclick == 4 && game.tower.s4 == 0) {
        game.shop.shop_menu.pos.x = game.tower.loc4.pos.x - 86;
        game.shop.shop_menu.pos.y = game.tower.loc4.pos.y - 86;
    }
    if (towerclick == 5 && game.tower.s5 == 0) {
        game.shop.shop_menu.pos.x = game.tower.loc5.pos.x - 86;
        game.shop.shop_menu.pos.y = game.tower.loc5.pos.y - 86;
    }
    game.shop.status = 1;
    return game;
}