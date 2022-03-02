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
    sfMusic_destroy(game.music.music);
    sfSprite_destroy(game.ghost.sprite);
    sfSprite_destroy(game.bg.sprite);
    sfTexture_destroy(game.bg.texture);
    sfTexture_destroy(game.ghost.texture);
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

entity_t background(sfRenderWindow *win)
{
    entity_t bg;

    bg.sprite = sfSprite_create();
    bg.texture = sfTexture_createFromFile("objects/img/map1.png", NULL);
    sfSprite_setTexture(bg.sprite, bg.texture, sfFalse);
    sfSprite_setScale(bg.sprite, (sfVector2f){1920.0/1280, 1080.0/720});
    sfRenderWindow_drawSprite(win, bg.sprite, NULL);
    return bg;
}

game_t gameloop(sfRenderWindow *win, game_t gm)
{
    game_t game = gm;

    game.bg = background(win);
    
    if (game.music.status != 1) {
        game.music = gen_music("./objects/music/game.ogg");
        sfMusic_play(game.music.music);
    }
    game.ghost = enemies();
    game.pos = timer(win, game.pos, game.ghost);
    return game;
}
