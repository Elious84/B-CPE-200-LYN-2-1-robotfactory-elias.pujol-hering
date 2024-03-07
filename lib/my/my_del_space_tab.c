/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_del_space_tab
*/

#include "../../include/my.h"

char **my_del_space_tab(arg_t *arg, char **tab)
{
    int size = 0;
    char **new_env;
    int j = 0;

    for (size = 0; tab[size] != NULL; size++);
    new_env = malloc(sizeof(char *) * (size + 10));
    for (int i = 2; tab[i] != NULL; i++) {
        if (my_strcmp_am(tab[i], "\n") != 0) {
            new_env[j] = tab[i];
            j++;
        }
    }
    new_env[j] = NULL;
    return new_env;
}
