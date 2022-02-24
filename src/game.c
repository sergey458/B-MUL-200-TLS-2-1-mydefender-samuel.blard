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

void background(sfRenderWindow *win)
{
    entity_t bg;

    bg.sprite = sfSprite_create();
    bg.texture = sfTexture_createFromFile("objects/img/map1.png", NULL);
    sfSprite_setTexture(bg.sprite, bg.texture, sfFalse);
    sfSprite_setScale(bg.sprite, (sfVector2f){1920.0/1280, 1080.0/720});
    sfRenderWindow_drawSprite(win, bg.sprite, NULL);
}

int game(sfRenderWindow *win)
{
    background(win);
    
    return 0;
}
