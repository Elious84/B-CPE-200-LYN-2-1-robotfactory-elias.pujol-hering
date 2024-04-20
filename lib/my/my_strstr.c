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

int check(char *str, char *to_find)
{
    for (int u = 0; to_find[u] != '\0'; u++) {
        if (str[u] != to_find[u]) {
            return 0;
        }
    }
    return 1;
}

char *my_strstr_w(char *str, char const *to_find)
{
    if (*to_find == '\0')
        return str;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == to_find[0] && check(&str[i], (char *)to_find)) {
            return &str[i];
        }
    }
    return NULL;
}
