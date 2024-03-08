/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_find_arg
*/

#include "../../include/my.h"

char **my_find_arg3(char **finish_tab)
{
    int i = 0;
    int size_word = 0;

    while (finish_tab[i] != NULL) {
        size_word = my_strlen(finish_tab[i]);
        if (finish_tab[i][size_word - 1] == ',') {
            finish_tab[i][size_word - 1] = '\0';
        }
        i++;
    }
    return finish_tab;
}

char **my_find_argv2(arg_t *arg)
{
    int size = 0;
    int nbr_guillemet = 0;
    char **tab_arg;
    char **finish_tab;

    nbr_guillemet = 0;
    for (int i = 0; nbr_guillemet < 4; i++) {
        if (arg->str[i] == '"') {
            nbr_guillemet += 1;
        }
        size += 1;
    }
    size -= 10;
    my_strclean(arg->str);
    tab_arg = my_str_to_word_argv2(arg->str, size);
    finish_tab = my_del_space_tab(arg, tab_arg);
    for (int i = 0; finish_tab[i] != NULL; i++) {
        my_strclean(finish_tab[i]);
    }
    return my_find_arg3(finish_tab);
}
