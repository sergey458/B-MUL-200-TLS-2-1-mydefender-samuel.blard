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

typedef struct button_s {
    sfRectangleShape *rect;
} button_t;

void menu(sfRenderWindow *win);
int game();
