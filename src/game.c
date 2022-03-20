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
    sfSprite_destroy(game.pause.sprite);
    sfSprite_destroy(game.pause_r.sprite);
    sfSprite_destroy(game.shop.shop_menu.sprite);
    sfSprite_destroy(game.shop.tower_type1.sprite);
    sfSprite_destroy(game.shop.tower_type2.sprite);
    sfSprite_destroy(game.shop.tower_type3.sprite);
    sfSprite_destroy(game.shop.tower_type4.sprite);
    sfSound_destroy(game.sound.sound);
    return 1;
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
    game.enemy = get_enemies(game.enemy);
    game.ghost.clock = sfClock_create();
    game.tower = gen_towers();
    game.pause = btn_gen("objects/img/pause.png", (sfVector2f){0, 0});
    game.pause_r = btn_gen("objects/img/pause_r.png", (sfVector2f){0, 0});
    game.shop.shop_menu = btn_gen("objects/img/shop/tower_shop.png", (sfVector2f){0, 0});
    game.shop.tower_type1 = sprite_gen("objects/img/shop/tower_50.png", (sfVector2f){0, 0});
    game.shop.tower_type2 = sprite_gen("objects/img/shop/tower_75.png", (sfVector2f){0, 0});
    game.shop.tower_type3 = sprite_gen("objects/img/shop/tower_125.png", (sfVector2f){0, 0});
    game.shop.tower_type4 = sprite_gen("objects/img/shop/tower_200.png", (sfVector2f){0, 0});
    game.sound.soundbuffer = sfSoundBuffer_createFromFile("objects/music/shop.ogg");
    game.sound.sound = sfSound_create();
    sfSound_setBuffer(game.sound.sound, game.sound.soundbuffer);
    game.tower.loc1.changed = 0;
    game.tower.loc2.changed = 0;
    game.tower.loc3.changed = 0;
    game.tower.loc4.changed = 0;
    game.tower.loc5.changed = 0;
    game.tower.s1 = 0;
    game.tower.s2 = 0;
    game.tower.s3 = 0;
    game.tower.s4 = 0;
    game.tower.s5 = 0;
    return game;
}

game_t gameloop(sfRenderWindow *win, game_t gm, int *lock)
{
    game_t game = gm;
    sfEvent event;

    while (game.exit == 0) {
        sfRenderWindow_clear(win, sfBlack);
        if (game.status != 1){
            game = gen_game(win, game);
            game.status = 1;
        }
        while (sfRenderWindow_pollEvent(win, &event)) {
            game = game_event(win, event, game);
        }
        game = timer(game, lock);
        enemies_pos(game);
        sfRenderWindow_drawSprite(win, game.bg.sprite, NULL);
        sfRenderWindow_drawSprite(win, game.ghost.sprite, NULL);
        tower_event(game, win);
        will_it_pause(win, game);
        if (game.shop.status == 1) {
            sfSprite_setPosition(game.shop.shop_menu.sprite, game.shop.shop_menu.pos);
            sfRenderWindow_drawSprite(win, game.shop.shop_menu.sprite, NULL);
        }
        game = pausemenu(win, game);
        sfRenderWindow_display(win);
    }
    return game;
}
