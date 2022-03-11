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
    if (game.tower_loc1.texture)
        sfTexture_destroy(game.tower_loc1.texture);
    if (game.tower_loc1.sprite)
        sfSprite_destroy(game.tower_loc1.sprite);
    if (game.tower_loc2.texture)
        sfTexture_destroy(game.tower_loc2.texture);
    if (game.tower_loc2.sprite)
        sfSprite_destroy(game.tower_loc2.sprite);
    if (game.tower_loc3.texture)
        sfTexture_destroy(game.tower_loc3.texture);
    if (game.tower_loc3.sprite)
        sfSprite_destroy(game.tower_loc3.sprite);
    if (game.tower_loc4.texture)
        sfTexture_destroy(game.tower_loc4.texture);
    if (game.tower_loc4.sprite)
        sfSprite_destroy(game.tower_loc4.sprite);
    if (game.tower_loc5.texture)
        sfTexture_destroy(game.tower_loc5.texture);
    if (game.tower_loc5.sprite)
        sfSprite_destroy(game.tower_loc5.sprite);
    if (game.tower_loc6.texture)
        sfTexture_destroy(game.tower_loc6.texture);
    if (game.tower_loc6.sprite)
        sfSprite_destroy(game.tower_loc6.sprite);
    if (game.tower_loc7.texture)
        sfTexture_destroy(game.tower_loc7.texture);
    if (game.tower_loc7.sprite)
        sfSprite_destroy(game.tower_loc7.sprite);
    if (game.tower_loc8.texture)
        sfTexture_destroy(game.tower_loc8.texture);
    if (game.tower_loc8.sprite)
        sfSprite_destroy(game.tower_loc8.sprite);
    if (game.tower_loc9.texture)
        sfTexture_destroy(game.tower_loc9.texture);
    if (game.tower_loc9.sprite)
        sfSprite_destroy(game.tower_loc9.sprite);
    if (game.tower_loc10.texture)
        sfTexture_destroy(game.tower_loc10.texture);
    if (game.tower_loc10.sprite)
        sfSprite_destroy(game.tower_loc10.sprite);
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

entity_t tower_loc_a()
{
    entity_t tower_loc1;
    tower_loc1.texture = sfTexture_createFromFile("./objects/img/tower_location_dark.png", NULL);
    tower_loc1.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc1.sprite, tower_loc1.texture, sfFalse);
    tower_loc1.pos.x = 225;
    tower_loc1.pos.y = 450;
    sfSprite_setPosition(tower_loc1.sprite, tower_loc1.pos);
    return tower_loc1;
}

entity_t tower_loc_b()
{
    entity_t tower_loc2;

    tower_loc2.texture = sfTexture_createFromFile("./objects/img/tower_location_dark.png", NULL);
    tower_loc2.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc2.sprite, tower_loc2.texture, sfFalse);
    tower_loc2.pos.x = 600;
    tower_loc2.pos.y = 700;
    sfSprite_setPosition(tower_loc2.sprite, tower_loc2.pos);
    return tower_loc2;
}

entity_t tower_loc_c()
{
    entity_t tower_loc3;

    tower_loc3.texture = sfTexture_createFromFile("./objects/img/tower_location_dark.png", NULL);
    tower_loc3.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc3.sprite, tower_loc3.texture, sfFalse);
    tower_loc3.pos.x = 1200;
    tower_loc3.pos.y = 275;
    sfSprite_setPosition(tower_loc3.sprite, tower_loc3.pos);
    return tower_loc3;
}

entity_t tower_loc_d()
{
    entity_t tower_loc4;

    tower_loc4.texture = sfTexture_createFromFile("./objects/img/tower_location_dark.png", NULL);
    tower_loc4.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc4.sprite, tower_loc4.texture, sfFalse);
    tower_loc4.pos.x = 575;
    tower_loc4.pos.y = 275;
    sfSprite_setPosition(tower_loc4.sprite, tower_loc4.pos);
    return tower_loc4;
}

entity_t tower_loc_e()
{
    entity_t tower_loc5;

    tower_loc5.texture = sfTexture_createFromFile("./objects/img/tower_location_dark.png", NULL);
    tower_loc5.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc5.sprite, tower_loc5.texture, sfFalse);
    tower_loc5.pos.x = 1150;
    tower_loc5.pos.y = 650;
    sfSprite_setPosition(tower_loc5.sprite, tower_loc5.pos);
    return tower_loc5;
}

entity_t tower_loc_f()
{
    entity_t tower_loc6;
    tower_loc6.texture = sfTexture_createFromFile("./objects/img/tower_location_light.png", NULL);
    tower_loc6.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc6.sprite, tower_loc6.texture, sfFalse);
    tower_loc6.pos.x = 225;
    tower_loc6.pos.y = 450;
    sfSprite_setPosition(tower_loc6.sprite, tower_loc6.pos);
    return tower_loc6;
}

entity_t tower_loc_g()
{
    entity_t tower_loc7;

    tower_loc7.texture = sfTexture_createFromFile("./objects/img/tower_location_light.png", NULL);
    tower_loc7.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc7.sprite, tower_loc7.texture, sfFalse);
    tower_loc7.pos.x = 600;
    tower_loc7.pos.y = 700;
    sfSprite_setPosition(tower_loc7.sprite, tower_loc7.pos);
    return tower_loc7;
}

entity_t tower_loc_h()
{
    entity_t tower_loc8;

    tower_loc8.texture = sfTexture_createFromFile("./objects/img/tower_location_light.png", NULL);
    tower_loc8.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc8.sprite, tower_loc8.texture, sfFalse);
    tower_loc8.pos.x = 1200;
    tower_loc8.pos.y = 275;
    sfSprite_setPosition(tower_loc8.sprite, tower_loc8.pos);
    return tower_loc8;
}

entity_t tower_loc_i()
{
    entity_t tower_loc9;

    tower_loc9.texture = sfTexture_createFromFile("./objects/img/tower_location_light.png", NULL);
    tower_loc9.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc9.sprite, tower_loc9.texture, sfFalse);
    tower_loc9.pos.x = 575;
    tower_loc9.pos.y = 275;
    sfSprite_setPosition(tower_loc9.sprite, tower_loc9.pos);
    return tower_loc9;
}

entity_t tower_loc_j()
{
    entity_t tower_loc10;

    tower_loc10.texture = sfTexture_createFromFile("./objects/img/tower_location_light.png", NULL);
    tower_loc10.sprite = sfSprite_create();
    sfSprite_setTexture(tower_loc10.sprite, tower_loc10.texture, sfFalse);
    tower_loc10.pos.x = 1150;
    tower_loc10.pos.y = 650;
    sfSprite_setPosition(tower_loc10.sprite, tower_loc10.pos);
    return tower_loc10;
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
    game.tower_loc1 = tower_loc_a();
    game.tower_loc2 = tower_loc_b();
    game.tower_loc3 = tower_loc_c();
    game.tower_loc4 = tower_loc_d();
    game.tower_loc5 = tower_loc_e();
    game.tower_loc6 = tower_loc_f();
    game.tower_loc7 = tower_loc_g();
    game.tower_loc8 = tower_loc_h();
    game.tower_loc9 = tower_loc_i();
    game.tower_loc10 = tower_loc_j();
    game.ghost.clock = sfClock_create();
    return game;
}

game_t gameloop(sfRenderWindow *win, game_t gm, int *lock)
{
    game_t game = gm;
    sfVector2i souris;

    souris = sfMouse_getPositionRenderWindow(win);
    if (game.status != 1){
        game = gen_game(win, game);
        game.status = 1;
    }
    game = timer(game, lock);
    sfSprite_setPosition(game.ghost.sprite, game.pos);
    sfRenderWindow_drawSprite(win, game.bg.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.ghost.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.tower_loc1.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.tower_loc2.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.tower_loc3.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.tower_loc4.sprite, NULL);
    sfRenderWindow_drawSprite(win, game.tower_loc5.sprite, NULL);
    if (souris.x > 225 && souris.x < 353)
        if (souris.y > 450 && souris.y < 578)
            sfRenderWindow_drawSprite(win, game.tower_loc6.sprite, NULL);
    if (souris.x > 600 && souris.x < 728)
        if (souris.y > 700 && souris.y < 828)
            sfRenderWindow_drawSprite(win, game.tower_loc7.sprite, NULL);
    if (souris.x > 1200 && souris.x < 1328)
        if (souris.y > 275 && souris.y < 403)
            sfRenderWindow_drawSprite(win, game.tower_loc8.sprite, NULL);
    if (souris.x > 575 && souris.x < 703)
        if (souris.y > 275 && souris.y < 403)
            sfRenderWindow_drawSprite(win, game.tower_loc9.sprite, NULL);
    if (souris.x > 1150 && souris.x < 1278)
        if (souris.y > 650 && souris.y < 778)
            sfRenderWindow_drawSprite(win, game.tower_loc10.sprite, NULL);
    return game;
}
