/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** my_find_arg
*/

#include "../../include/my.h"

char **my_find_arg(arg_t *arg)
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
    size += 2;
    my_strclean(arg->str);
    tab_arg = my_str_to_word_arg(arg->str, size);
    finish_tab = my_del_space_tab(arg, tab_arg);
    return finish_tab;
}
