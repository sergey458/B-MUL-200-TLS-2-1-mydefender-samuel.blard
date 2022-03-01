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

entity_t enemies(sfRenderWindow *win, sfVector2f pnj_pos)
{
    entity_t ghost;

    ghost.texture = sfTexture_createFromFile("./objects/img/Fantome.png", NULL);
    ghost.sprite = sfSprite_create();
    sfSprite_setTexture(ghost.sprite, ghost.texture, sfFalse);
    return ghost;
}

void background(sfRenderWindow *win)
{
    entity_t bg;

    bg.sprite = sfSprite_create();
    bg.texture = sfTexture_createFromFile("objects/img/map1.png", NULL);
    sfSprite_setTexture(bg.sprite, bg.texture, sfFalse);
    sfSprite_setScale(bg.sprite, (sfVector2f){1920.0/1280, 1080.0/720});
    sfRenderWindow_drawSprite(win, bg.sprite, NULL);
}

sfVector2f game(sfRenderWindow *win, sfVector2f pnj_pos)
{
    sfVector2f pos = pnj_pos;
    entity_t ghost;

    background(win);
    ghost = enemies(win, pos);
    pos = timer(win, pos, ghost);
    return pos;
}
