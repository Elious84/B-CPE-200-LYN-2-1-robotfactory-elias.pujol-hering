/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** check_comment.c
*/

#include "../../include/my.h"


int check_name(char **tab)
{
    char *name_start;
    char *name_end;

    if (tab[0] == NULL || my_strstr_w(tab[0], ".name") == NULL) {
        return 84;
    }
    name_start = my_strchr(tab[0], '"');
    if (name_start == NULL) {
        return 84;
    }
    name_end = my_strchr(name_start + 1, '"');
    if (name_end == NULL) {
        return 84;
    }
    return 0;
}

int check_comment(char **tab)
{
    char *comment_start;
    char *comment_end;

    if (tab[1] == NULL || my_strstr_w(tab[1], ".comment") == NULL) {
        return 84;
    }
    comment_start = my_strchr(tab[1], '"');
    if (comment_start == NULL) {
        return 84;
    }
    comment_end = my_strchr(comment_start + 1, '"');
    if (comment_end == NULL) {
        return 84;
    }
    return 0;
}

int check_name_and_comment(char **tab)
{
    if (check_comment(tab) != 0 || check_name(tab) != 0) {
        return 84;
    }
    return 0;
}
