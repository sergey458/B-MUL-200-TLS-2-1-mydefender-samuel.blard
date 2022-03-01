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

typedef struct menu {
    sfSoundBuffer *sfSoundBuffer;
    sfSound *song;
    button_t start_button;
    button_t htp_button;
    button_t exit_button;
} menu_t;

menu_t mainmenu(sfRenderWindow *win);
char *will_it_start(sfRenderWindow *win);
button_t startbtn(sfRenderWindow *win, char *path);
char *will_it_exit(sfRenderWindow *win);
button_t exitbtn(sfRenderWindow *win, char *path);
int is_starting(sfRenderWindow *win);
int is_exiting(sfRenderWindow *win);
void menu_destroyer(menu_t menu);
sfVector2f timer(sfRenderWindow *win, sfVector2f pnj_pos, entity_t ghost);
sfVector2f game(sfRenderWindow *win, sfVector2f pnj_pos);
