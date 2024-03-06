/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** magic
*/

#include "../../include/my.h"

int magic(int nb)
{
    return ((nb << 24) | ((nb << 8) & 0x00FF0000)
    | ((nb >> 8) & 0x0000FF00) | (nb >> 24));
}
