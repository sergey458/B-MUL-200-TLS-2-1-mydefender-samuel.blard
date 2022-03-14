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

int game_event(game_t game, sfRenderWindow *win)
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
    return 0;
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
    game_event(game, win);
    return game;
}
