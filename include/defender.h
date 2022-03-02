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
    sfSoundBuffer *sfSoundBuffer;
    sfSound *song;
    button_t start_button;
    button_t htp_button;
    button_t exit_button;
    sound_t sound;
    music_t music;
    int is_destroyed;
} menu_t;

typedef struct game {
    sfVector2f pos;
    music_t music;
    entity_t ghost;
    entity_t bg;
    int is_destroyed;
} game_t;

typedef struct scene {
    menu_t menu;
    game_t game;
    int status;
    int current;
} scene_t;

menu_t mainmenu(sfRenderWindow *win, menu_t me);
char *will_it_start(sfRenderWindow *win);
button_t startbtn(sfRenderWindow *win, char *path);
button_t startbtn(sfRenderWindow *win, char *path);
char *will_it_exit(sfRenderWindow *win);
button_t exitbtn(sfRenderWindow *win, char *path);
int is_starting(sfRenderWindow *win, menu_t menu);
int is_exiting(sfRenderWindow *win, menu_t menu);
int menu_destroyer(menu_t menu);
int game_destroyer(game_t game);
sound_t gen_sound(char *path);
music_t gen_music(char *path);
sfVector2f timer(sfRenderWindow *win, sfVector2f pnj_pos, entity_t ghost);
game_t gameloop(sfRenderWindow *win, game_t gm);
