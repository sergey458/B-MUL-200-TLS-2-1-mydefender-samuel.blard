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
} entity_t;

typedef struct button {
    sfSprite *sprite;
    sfTexture *texture;
    sfVector2f pos;
    sfIntRect rect;
} button_t;

typedef struct sound {
    int status;
    sfSound *music;
    sfSoundBuffer *soundbuffer;
} sound_t;

typedef struct music {
    int status;
    sfMusic *music;
} music_t;

typedef struct menu {
    button_t start_button;
    button_t start_button_r;
    button_t htp_button;
    button_t exit_button;
    button_t exit_button_r;
    sound_t sound;
    music_t music;
    entity_t bg;
    int is_destroyed;
    int status;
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
} tower_t;

typedef struct game {
    sfVector2f pos;
    music_t music;
    enemies_t enemy;
    entity_t ghost;
    entity_t bg;
    tower_t tower;
    sfVector2f def_pos;
    int is_destroyed;
    int status;
} game_t;

typedef struct scene {
    menu_t menu;
    game_t game;
    int status;
    int current;
} scene_t;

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
