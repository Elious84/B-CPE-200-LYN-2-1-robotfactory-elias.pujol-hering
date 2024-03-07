/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** cop_tab.c
*/

#include "../../include/my.h"

void copy_tab(char **tab1, char **tab2)
{
    int i = 0;

    while (tab1[i] != NULL) {
        strcpy(tab2[i], tab1[i]);
        i++;
    }
    tab2[i] = NULL;
}
