/*
** EPITECH PROJECT, 2022
** B-MUL-200-TLS-2-1-mydefender-samuel.blard
** File description:
** sound
*/

#include "../include/defender.h"
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Window.h>
#include <SFML/System.h>

sound_t gen_sound(char *path)
{
    sfSoundBuffer *soundbuffer;
    sfSound *sound;
    sound_t s;
        
    soundbuffer = sfSoundBuffer_createFromFile(path);
    sound = sfSound_create();
    sfSound_setBuffer(sound, soundbuffer);
    sfSound_play(sound);
    s.status = 1;
    s.music = sound;
    s.soundbuffer = soundbuffer;
    return s;
}

music_t gen_music(char *path)
{
    music_t music;

    music.music = sfMusic_createFromFile(path);
    sfMusic_setLoop(music.music, sfTrue);
    music.status = 1;
    return music;
}
