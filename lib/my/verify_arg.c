/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** verify_arg.c
*/

#include "../../include/my.h"

int verify_arg(char *filename)
{
    int len = my_strlen(filename);

    if (filename[len - 2] != '.' || filename[len - 1] != 's') {
        return 84;
    }
    return 0;
}
