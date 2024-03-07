/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** cop_tab.c
*/

#include "../../include/my.h"

char **copy_tab(char **tab1, char **tab2)
{
    int i = 0;
    int taille = 0;

    while (tab1[taille] != NULL) {
        taille++;
    }
    tab2 = malloc((taille + 1) * sizeof(char *));
    for (int i = 0; i < taille; i++) {
        tab2[i] = malloc((strlen(tab1[i]) + 1) * sizeof(char));
    }
    while (tab1[i] != NULL) {
        my_strcpy(tab2[i], tab1[i]);
        i++;
    }
    tab2[i] = NULL;
    return tab2;
}
