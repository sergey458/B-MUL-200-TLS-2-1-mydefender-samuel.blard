/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** tower
*/


#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

void tower_event(game_t game, sfRenderWindow *win)
{
    sfVector2i mouse;

    mouse = sfMouse_getPositionRenderWindow(win);
    if (mouse.x > 225 && mouse.x < 353 && mouse.y > 450 && mouse.y < 578)
        sfRenderWindow_drawSprite(win, game.tower.loc1l.sprite, NULL);
    else
        sfRenderWindow_drawSprite(win, game.tower.loc1.sprite, NULL);
    if (mouse.x > 600 && mouse.x < 728 && mouse.y > 700 && mouse.y < 828)
        sfRenderWindow_drawSprite(win, game.tower.loc2l.sprite, NULL);
    else
        sfRenderWindow_drawSprite(win, game.tower.loc2.sprite, NULL);
    if (mouse.x > 1200 && mouse.x < 1328 && mouse.y > 275 && mouse.y < 403)
        sfRenderWindow_drawSprite(win, game.tower.loc3l.sprite, NULL);
    else
        sfRenderWindow_drawSprite(win, game.tower.loc3.sprite, NULL);
    if (mouse.x > 575 && mouse.x < 703 && mouse.y > 275 && mouse.y < 403)
        sfRenderWindow_drawSprite(win, game.tower.loc4l.sprite, NULL);
    else
        sfRenderWindow_drawSprite(win, game.tower.loc4.sprite, NULL);
    if (mouse.x > 1150 && mouse.x < 1278 && mouse.y > 650 && mouse.y < 778)
        sfRenderWindow_drawSprite(win, game.tower.loc5l.sprite, NULL);
    else
        sfRenderWindow_drawSprite(win, game.tower.loc5.sprite, NULL);
}

int is_towerclick(game_t game, sfRenderWindow *win)
{
    sfVector2i mouse;

    mouse = sfMouse_getPositionRenderWindow(win);
    if (mouse.x > 225 && mouse.x < 353 && mouse.y > 450 && mouse.y < 578)
        return 1;
    if (mouse.x > 600 && mouse.x < 728 && mouse.y > 700 && mouse.y < 828)
        return 2;
    if (mouse.x > 1200 && mouse.x < 1328 && mouse.y > 275 && mouse.y < 403)
        return 3;
    if (mouse.x > 575 && mouse.x < 703 && mouse.y > 275 && mouse.y < 403)
        return 4;
    if (mouse.x > 1150 && mouse.x < 1278 && mouse.y > 650 && mouse.y < 778)
        return 5;
    return 0;
}

entity_t tower_loc(char *path, int x, int y)
{
    entity_t tower;

    tower.texture = sfTexture_createFromFile(path, NULL);
    tower.sprite = sfSprite_create();
    sfSprite_setTexture(tower.sprite, tower.texture, sfFalse);
    tower.pos.x = x;
    tower.pos.y = y;
    sfSprite_setPosition(tower.sprite, tower.pos);
    return tower;
}

tower_t gen_towers(void)
{
    tower_t tower;

    tower.loc1 = tower_loc("./objects/img/tower_location_dark.png", 225, 450);
    tower.loc2 = tower_loc("./objects/img/tower_location_dark.png", 600, 700);
    tower.loc3 = tower_loc("./objects/img/tower_location_dark.png", 1200, 275);
    tower.loc4 = tower_loc("./objects/img/tower_location_dark.png", 575, 275);
    tower.loc5 = tower_loc("./objects/img/tower_location_dark.png", 1150, 650);
    tower.loc1l = tower_loc("./objects/img/tower_location_light.png", 225, 450);
    tower.loc2l = tower_loc("./objects/img/tower_location_light.png", 600, 700);
    tower.loc3l = tower_loc("./objects/img/tower_location_light.png", 1200, 275);
    tower.loc4l = tower_loc("./objects/img/tower_location_light.png", 575, 275);
    tower.loc5l = tower_loc("./objects/img/tower_location_light.png", 1150, 650);
    return tower;
}