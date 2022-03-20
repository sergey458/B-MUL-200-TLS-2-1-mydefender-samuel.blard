/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** get_tower
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

void tower1(sfRenderWindow *win, sfVector2i mouse, game_t game)
{
    int type = game.tower.s1;
    sfVector2f pos;
    
    pos.x = game.tower.loc1.pos.x - 86;
    pos.y = game.tower.loc1.pos.y - 86;
    if (type == 0)
        if (mouse.x > 225 && mouse.x < 353 && mouse.y > 450 && mouse.y < 578)
            sfRenderWindow_drawSprite(win, game.tower.loc1l.sprite, NULL);
        else
            sfRenderWindow_drawSprite(win, game.tower.loc1.sprite, NULL);
    else if (type == 1) {
        sfSprite_setPosition(game.shop.tower_type1.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type1.sprite, NULL);
    }
    else if (type == 2) {
        sfSprite_setPosition(game.shop.tower_type2.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type2.sprite, NULL);
    }
    else if (type == 3) {
        sfSprite_setPosition(game.shop.tower_type3.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type3.sprite, NULL);
    }
    else if (type == 4) {
        sfSprite_setPosition(game.shop.tower_type4.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type4.sprite, NULL);
    }
}

void tower2(sfRenderWindow *win, sfVector2i mouse, game_t game)
{
    int type = game.tower.s2;
    sfVector2f pos;
    
    pos.x = game.tower.loc2.pos.x - 86;
    pos.y = game.tower.loc2.pos.y - 86;
    if (type == 0)
        if (mouse.x > 600 && mouse.x < 728 && mouse.y > 700 && mouse.y < 828)
            sfRenderWindow_drawSprite(win, game.tower.loc2l.sprite, NULL);
        else
            sfRenderWindow_drawSprite(win, game.tower.loc2.sprite, NULL);
    else if (type == 1) {
        sfSprite_setPosition(game.shop.tower_type1.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type1.sprite, NULL);
    }
    else if (type == 2) {
        sfSprite_setPosition(game.shop.tower_type2.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type2.sprite, NULL);
    }
    else if (type == 3) {
        sfSprite_setPosition(game.shop.tower_type3.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type3.sprite, NULL);
    }
    else if (type == 4) {
        sfSprite_setPosition(game.shop.tower_type4.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type4.sprite, NULL);
    }
}

void tower3(sfRenderWindow *win, sfVector2i mouse, game_t game)
{
    int type = game.tower.s3;
    sfVector2f pos;
    
    pos.x = game.tower.loc3.pos.x - 86;
    pos.y = game.tower.loc3.pos.y - 86;
    if (type == 0)
        if (mouse.x > 1200 && mouse.x < 1328 && mouse.y > 275 && mouse.y < 403)
            sfRenderWindow_drawSprite(win, game.tower.loc3l.sprite, NULL);
        else
            sfRenderWindow_drawSprite(win, game.tower.loc3.sprite, NULL);
    else if (type == 1) {
        sfSprite_setPosition(game.shop.tower_type1.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type1.sprite, NULL);
    }
    else if (type == 2) {
        sfSprite_setPosition(game.shop.tower_type2.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type2.sprite, NULL);
    }
    else if (type == 3) {
        sfSprite_setPosition(game.shop.tower_type3.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type3.sprite, NULL);
    }
    else if (type == 4) {
        sfSprite_setPosition(game.shop.tower_type4.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type4.sprite, NULL);
    }
}

void tower4(sfRenderWindow *win, sfVector2i mouse, game_t game)
{
    int type = game.tower.s4;
    sfVector2f pos;
    
    pos.x = game.tower.loc4.pos.x - 86;
    pos.y = game.tower.loc4.pos.y - 86;
    if (type == 0)
        if (mouse.x > 575 && mouse.x < 703 && mouse.y > 275 && mouse.y < 403)
            sfRenderWindow_drawSprite(win, game.tower.loc4l.sprite, NULL);
        else
            sfRenderWindow_drawSprite(win, game.tower.loc4.sprite, NULL);
    else if (type == 1) {
        sfSprite_setPosition(game.shop.tower_type1.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type1.sprite, NULL);
    }
    else if (type == 2) {
        sfSprite_setPosition(game.shop.tower_type2.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type2.sprite, NULL);
    }
    else if (type == 3) {
        sfSprite_setPosition(game.shop.tower_type3.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type3.sprite, NULL);
    }
    else if (type == 4) {
        sfSprite_setPosition(game.shop.tower_type4.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type4.sprite, NULL);
    }
}

void tower5(sfRenderWindow *win, sfVector2i mouse, game_t game)
{
    int type = game.tower.s5;
    sfVector2f pos;
    
    pos.x = game.tower.loc5.pos.x - 86;
    pos.y = game.tower.loc5.pos.y - 86;
    if (type == 0)
        if (mouse.x > 1150 && mouse.x < 1278 && mouse.y > 650 && mouse.y < 778)
            sfRenderWindow_drawSprite(win, game.tower.loc5l.sprite, NULL);
        else
            sfRenderWindow_drawSprite(win, game.tower.loc5.sprite, NULL);
    else if (type == 1) {
        sfSprite_setPosition(game.shop.tower_type1.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type1.sprite, NULL);
    }
    else if (type == 2) {
        sfSprite_setPosition(game.shop.tower_type2.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type2.sprite, NULL);
    }
    else if (type == 3) {
        sfSprite_setPosition(game.shop.tower_type3.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type3.sprite, NULL);
    }
    else if (type == 4) {
        sfSprite_setPosition(game.shop.tower_type4.sprite, pos);
        sfRenderWindow_drawSprite(win, game.shop.tower_type4.sprite, NULL);
    }
}