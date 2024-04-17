/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_strchr.c
*/

#include "../../include/my.h"

char *my_strchr(char *str, char c)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c)
            return str;
    }
    if (c == '\0')
        return str;
    return NULL;
}

const char *my_strchr1(const char *str, char c)
{
    while (*str != '\0') {
        if (*str == c) {
            return str;
        }
        str++;
    }
    if (c == '\0') {
        return str;
    }
    return NULL;  
}