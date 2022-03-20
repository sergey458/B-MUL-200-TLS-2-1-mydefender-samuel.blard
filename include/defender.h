/*
** EPITECH PROJECT, 2022
** my_defender
** File description:
** defender
*/

#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <SFML/Graphics/RectangleShape.h>
#include <SFML/Graphics/Rect.h>

typedef struct entity {
        sfTexture *texture;
        sfSprite *sprite;
        sfIntRect rect;
        sfVector2f pos;
        sfClock *clock;
        sfTime *time;
        int changed;
} entity_t;

typedef struct button {
    sfSprite *sprite;
    sfTexture *texture;
    sfVector2f pos;
    sfIntRect rect;
    int status;
    int n;
} button_t;

typedef struct sound {
    int status;
    sfSound *sound;
    sfSoundBuffer *soundbuffer;
} sound_t;

typedef struct music {
    int status;
    sfMusic *music;
} music_t;

typedef struct htp {
    entity_t htp;
    button_t htp_leave;
} htp_t;

typedef struct menu {
    button_t start_button;
    button_t start_button_r;
    button_t htp_button;
    button_t htp_button_r;
    button_t exit_button;
    button_t exit_button_r;
    sound_t sound;
    music_t music;
    entity_t bg;
    htp_t htp;
    int htp_status;
    int is_destroyed;
    int status;
    int exit;
} menu_t;

typedef struct enemies {
    entity_t en1;
    entity_t en2;
    entity_t en3;
    entity_t en4;
    entity_t en5;
    entity_t en6;
    entity_t en7;
    entity_t en8;
    entity_t en9;
} enemies_t;

typedef struct shop {
    button_t shop_menu;
    entity_t tower_type1;
    entity_t tower_type2;
    entity_t tower_type3;
    entity_t tower_type4;
    int status;
} shop_t;


typedef struct tower {
    entity_t loc1;
    entity_t loc2;
    entity_t loc3;
    entity_t loc4;
    entity_t loc5;
    entity_t loc1l;
    entity_t loc2l;
    entity_t loc3l;
    entity_t loc4l;
    entity_t loc5l;
    int s1;
    int s2;
    int s3;
    int s4;
    int s5;
} tower_t;

typedef struct game {
    sfVector2f pos;
    music_t music;
    enemies_t enemy;
    entity_t ghost;
    entity_t bg;
    tower_t tower;
    entity_t tower_menu;
    sfVector2f def_pos;
    button_t pause;
    button_t pause_r;
    shop_t shop;
    sound_t sound;
    int tow;
    int is_destroyed;
    int status;
    int exit;
} game_t;

typedef struct scene {
    menu_t menu;
    game_t game;
    int status;
    int current;
} scene_t;

typedef struct pause {
    button_t bg;
    button_t menu;
    button_t new_game;
    button_t quit;
    button_t resume;
    button_t settings;
    button_t menu_r;
    button_t new_game_r;
    button_t quit_r;
    button_t resume_r;
    button_t settings_r;
} pause_t;

menu_t mainmenu(sfRenderWindow *win, menu_t me);
void will_it_start(sfRenderWindow *win, menu_t menu);
button_t startbtn(char *path);
void will_it_exit(sfRenderWindow *win, menu_t menu);
button_t exitbtn(char *path);
int is_starting(sfRenderWindow *win, menu_t menu);
int is_exiting(sfRenderWindow *win, menu_t menu);
int menu_destroyer(menu_t menu);
int game_destroyer(game_t game);
sound_t gen_sound(char *path);
entity_t sprite_gen(char *path, sfVector2f pos);
entity_t background(sfRenderWindow *win, char *path, sfVector2f scale);
music_t gen_music(char *path);
game_t timer(game_t gm, int *lock);
tower_t gen_towers(void);
game_t gameloop(sfRenderWindow *win, game_t gm, int *lock);
void tower_event(game_t game, sfRenderWindow *win);
sfVector2f move(sfVector2f ghost_pos, int *lock, sfVector2f def_pos);
enemies_t get_enemies(enemies_t enem);
entity_t enemies();
void enemies_pos(game_t game);
menu_t menu_event(sfRenderWindow *window, sfEvent event, menu_t me);
game_t game_event(sfRenderWindow *window, sfEvent event, game_t ga);
button_t btn_gen(char *path, sfVector2f pos);
game_t pausemenu(sfRenderWindow *win, game_t game);
int is_pausing(sfRenderWindow *win, game_t game);
void will_it_pause(sfRenderWindow *win, game_t game);
void will_it_resume(sfRenderWindow *win, pause_t pause);
int is_resuming(sfRenderWindow *win, pause_t pause);
game_t pause_event(sfRenderWindow *window, sfEvent event, game_t ga, pause_t pause);
void will_it_quit(sfRenderWindow *win, pause_t pause);
int is_quiting(sfRenderWindow *win, pause_t pause);
void will_it_menu(sfRenderWindow *win, pause_t pause);
int is_menuing(sfRenderWindow *win, pause_t pause);
void will_it_settings(sfRenderWindow *win, pause_t pause);
int is_settings(sfRenderWindow *win, pause_t pause);
void will_it_new_game(sfRenderWindow *win, pause_t pause);
int is_new_game(sfRenderWindow *win, pause_t pause);
int is_towerclick(game_t game, sfRenderWindow *win);
game_t show_shop(game_t game, int towerclick);
int what_to_buy(game_t game, sfRenderWindow *win);
void tower1(sfRenderWindow *win, sfVector2i mouse, game_t game);
void tower2(sfRenderWindow *win, sfVector2i mouse, game_t game);
void tower3(sfRenderWindow *win, sfVector2i mouse, game_t game);
void tower4(sfRenderWindow *win, sfVector2i mouse, game_t game);
void tower5(sfRenderWindow *win, sfVector2i mouse, game_t game);
menu_t how_to_play(sfRenderWindow *win, menu_t menu);
game_t place_tower(int tower, int emplacement, game_t game);
void will_it_htp(sfRenderWindow *win, menu_t menu);
int is_htp(sfRenderWindow *win, menu_t menu);
menu_t htp_event(sfRenderWindow *win, sfEvent event, menu_t me, htp_t htp);
int is_end(sfRenderWindow *win, htp_t htp);
