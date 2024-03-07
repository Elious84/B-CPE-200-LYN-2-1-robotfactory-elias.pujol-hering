/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_str_to_word_arg2.c
*/

#include "../../include/my.h"

int charact5(char letter)
{
    if (letter == '\n') {
        return 1;
    } else {
        return 0;
    }
}

void condition5(char const *str, char **words, int size)
{
    int i = size;
    int x = 0;
    int y = 0;

    words[y] = malloc(sizeof(char) * (my_strlen(str) + 1));
    while (str[i] != '\0') {
        if (charact5(str[i]) == 1) {
            y++;
            words[y] = malloc(sizeof(char) * (my_strlen(str) + 1));
            i++;
            x = 0;
        }
        if (charact5(str[i]) == 0) {
            words[y][x] = str[i];
            x++;
            i++;
        }
    }
    y++;
    words[y] = NULL;
}

char **my_str_to_word_argv2(char const *str, int size)
{
    int word_count = my_strlen(str);
    char **words = malloc(sizeof(char *) * (word_count));

    condition5(str, words, size);
    return (words);
}
