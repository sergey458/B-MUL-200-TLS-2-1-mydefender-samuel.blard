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
#include <stdio.h>

sfVector2f move(sfVector2f ghost_pos, int *lock, sfVector2f def_pos)
{
    sfVector2f pos;

    if (lock[0] < 92) {
        pos.x = ghost_pos.x - 0;
        pos.y = ghost_pos.y - 10;
        lock[0]++;
    }
    if (lock[0] < 192 && lock[0] >= 92) {
        pos.x = ghost_pos.x + 10;
        pos.y = ghost_pos.y - 0;
        lock[0]++;
    }
    if (lock[0] < 230 && lock[0] >= 192) {
        pos.x = ghost_pos.x + 0;
        pos.y = ghost_pos.y + 10;
        lock[0]++;
    }
    if (lock[0] < 271 && lock[0] >= 230) {
        pos.x = ghost_pos.x - 10;
        pos.y = ghost_pos.y + 0;
        lock[0]++;
    }
    if (lock[0] < 308 && lock[0] >= 271) {
        pos.x = ghost_pos.x - 0;
        pos.y = ghost_pos.y + 10;
        lock[0]++;
    }
    if (lock[0] < 380 && lock[0] >= 308) {
        pos.x = ghost_pos.x + 10;
        pos.y = ghost_pos.y + 0;
        lock[0]++;
    } else if (lock[0] > 308) {
        pos.x = def_pos.x;
        pos.y = def_pos.y;
        lock[0] = 0;
    }
    return pos;
}

void enemies_pos(game_t game)
{
    sfSprite_setPosition(game.ghost.sprite, game.pos);
    // sfSprite_setPosition(game.enemy.en1.sprite, game.pos);
/*    sfSprite_setPosition(game.enemy.en2.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en3.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en4.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en5.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en6.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en7.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en8.sprite, game.pos);
    sfSprite_setPosition(game.enemy.en9.sprite, game.pos);*/
}

game_t timer(game_t gm, int *lock)
{
    game_t game = gm;
    float seconds = 0;

    seconds = sfClock_getElapsedTime(game.ghost.clock).microseconds / 1000000.0;
    if (seconds > 0.01) {
        game.pos = move(game.pos, lock, game.def_pos);
        //game.enemy.en1.pos = move(game.enemy.en1.pos, lock, game.def_pos);
        sfClock_restart(game.ghost.clock);
    }
    return game;
}

entity_t enemies()
{
    entity_t ghost;

    ghost.texture = sfTexture_createFromFile("./objects/img/fantome.png", NULL);
    ghost.sprite = sfSprite_create();
    sfSprite_setTexture(ghost.sprite, ghost.texture, sfFalse);
    return ghost;
}

enemies_t get_enemies(enemies_t enem)
{
    enemies_t enemy = enem;

    enemy.en1 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1100;
    enemy.en2 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1200;
    enemy.en3 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1300;
    enemy.en4 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1400;
    enemy.en5 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1500;
    enemy.en6 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1600;
    enemy.en7 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1700;
    enemy.en8 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1800;
    enemy.en9 = enemies();
    enemy.en1.pos.x = 415;
    enemy.en1.pos.y = 1900;
    return enemy;
}
