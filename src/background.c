/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** background
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <stdio.h>

entity_t background(sfRenderWindow *win, char *path, sfVector2f scale)
{
    entity_t bg;

    bg.sprite = sfSprite_create();
    bg.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(bg.sprite, bg.texture, sfFalse);
    sfSprite_setScale(bg.sprite, scale);
    sfRenderWindow_drawSprite(win, bg.sprite, NULL);
    return bg;
}
