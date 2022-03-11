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

int game_destroyer(game_t game)
{
    if (game.music.music)
        sfMusic_destroy(game.music.music);
    if (game.bg.texture)
        sfTexture_destroy(game.bg.texture);
    if (game.ghost.texture)
        sfTexture_destroy(game.ghost.texture);
    if (game.ghost.sprite)
        sfSprite_destroy(game.ghost.sprite);
    if (game.bg.sprite)
        sfSprite_destroy(game.bg.sprite);
    if (game.ghost.clock)
        sfClock_destroy(game.ghost.clock);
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
    return game;
}
