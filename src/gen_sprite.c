/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** gen_sprite
*/

#include <SFML/Graphics.h>
#include "../include/defender.h"

button_t btn_gen(char *path, sfVector2f pos)
{
    button_t button;

    button.pos.x = pos.x;
    button.pos.y = pos.y;
    button.sprite = sfSprite_create();
    button.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(button.sprite, button.texture, sfTrue);
    sfSprite_setPosition(button.sprite, button.pos);
    return button;
}

entity_t sprite_gen(char *path, sfVector2f pos)
{
    entity_t sprite;

    sprite.pos.x = pos.x;
    sprite.pos.y = pos.y;
    sprite.sprite = sfSprite_create();
    sprite.texture = sfTexture_createFromFile(path, NULL);
    sfSprite_setTexture(sprite.sprite, sprite.texture, sfTrue);
    sfSprite_setPosition(sprite.sprite, sprite.pos);
    return sprite;
}