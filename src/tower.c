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