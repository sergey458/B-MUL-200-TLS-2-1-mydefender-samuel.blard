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

typedef struct s1 {
        sfRenderWindow *win;
        sfTexture *t;
        sfSprite *sp;
        sfTexture *t2;
        sfSprite *sp2;
        sfTexture *t3;
        sfSprite *sp3;
        sfTexture *t4;
        sfSprite *sp4;
        sfTexture *t5;
        sfSprite *sp5;
        sfTexture *t6;
        sfSprite *sp6;
        sfTexture *t7;
        sfSprite *sp7;
        sfIntRect r;
        sfIntRect r2;
        sfIntRect r3;
        sfIntRect r4;
        sfIntRect r5;
        sfIntRect r6;
        sfIntRect r7;
        sfVector2f p;
        sfVector2f p2;
        sfVector2f p3;
        sfVector2f p4;
        sfVector2f p5;
        sfClock *clock;
        sfTime time;
} s1_t;
