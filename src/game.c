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

int game_destroyer(game_t game)
{
    sfMusic_destroy(game.music.music);
    sfSprite_destroy(game.ghost.sprite);
    sfSprite_destroy(game.bg.sprite);
    sfClock_destroy(game.ghost.clock);
    sfSprite_destroy(game.tower.loc1.sprite);
    sfSprite_destroy(game.tower.loc1l.sprite);
    sfSprite_destroy(game.tower.loc2.sprite);
    sfSprite_destroy(game.tower.loc2l.sprite);
    sfSprite_destroy(game.tower.loc3.sprite);
    sfSprite_destroy(game.tower.loc3l.sprite);
    sfSprite_destroy(game.tower.loc4.sprite);
    sfSprite_destroy(game.tower.loc4l.sprite);
    sfSprite_destroy(game.tower.loc5.sprite);
    sfSprite_destroy(game.tower.loc5l.sprite);
    return 1;
}

entity_t enemies()
{
    entity_t ghost;

    ghost.texture = sfTexture_createFromFile("./objects/img/fantome.png", NULL);
    ghost.sprite = sfSprite_create();
    sfSprite_setTexture(ghost.sprite, ghost.texture, sfFalse);
    return ghost;
}

game_t gen_game(sfRenderWindow *win, game_t gm)
{
    game_t game = gm;

    game.bg = background(win, "objects/img/map1.png", (sfVector2f){1920.0/1280, 1080.0/720});
    if (game.music.status != 1) {
        game.music = gen_music("./objects/music/game.ogg");
        sfMusic_setVolume(game.music.music, 25.0);
        sfMusic_play(game.music.music);
    }
    game.ghost = enemies();
    game.ghost.clock = sfClock_create();
    game.tower = gen_towers();
    return game;
}

game_t gameloop(sfRenderWindow *win, game_t gm, int *lock)
{
    game_t game = gm;
    
    if (game.status != 1){
        game = gen_game(win, game);
        
        game.status = 1;
    }
    game = timer(game, lock);
    sfSprite_setPosition(game.ghost.sprite, game.pos);
    sfRenderWindow_drawSprite(win, game.bg.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.ghost.sprite, NULL);
    tower_event(game, win);
    return game;
}
