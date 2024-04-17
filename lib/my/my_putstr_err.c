/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_putstr_err.c
*/
#include "../../include/my.h"

char *my_putstr_err(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        write(2, &str[i], 1);
    }
    return str;
}

bool my_isspace(int c)
{
    return (c == ' ' || c == '\t' || c == '\n' ||
            c == '\r' || c == '\v' || c == '\f');
}
