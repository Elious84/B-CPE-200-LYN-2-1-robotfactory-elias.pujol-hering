/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday06-elias.pujol-hering
** File description:
** my_strstr.c
*/

#include <stdlib.h>

int my_strlen_a(char const *str)
{
    if (*str == 0)
        return 0;
    return my_strlen_a(str + 1) + 1;
}

char *my_strstr(char const *to_find)
{
    int size = 0;
    int pos = 0;
    char *str = malloc(sizeof(char) * my_strlen_a(to_find));

    for (int i = 0; to_find[i] != '"'; i++) {
        size++;
    }
    for (int i = size + 1; to_find[i] != '"'; i++) {
        str[pos] = to_find[i];
        pos++;
    }
    str[pos] = '\0';
    return str;
}
