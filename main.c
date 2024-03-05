/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** main
*/

#include "include/my.h"
#include <stdio.h>
#include <stdlib.h>

void asm_start(int ac, char **av, arg_t *arg)
{
    char **tab;
    char *str_name;
    char *str_comment;
    struct stat status;

    stat(av[1], &status);
    arg->size = status.st_size;
    arg->fd = open(av[1], O_RDONLY);
    arg->buff = malloc(sizeof(char) * arg->size);
    str_name = malloc(sizeof(char) * arg->size);
    str_comment = malloc(sizeof(char) * arg->size);
    read(arg->fd, arg->buff, arg->size);
    tab = my_str_to_word_array(arg->buff);
    for (int i = 0; tab[i] != NULL; i++) {
        my_strclean(tab[i]);
    }
    str_name = my_strstr(tab[0]);
    str_comment = my_strstr(tab[1]);
}

int error(int ac, char **av)
{
    if (ac < 2) {
        return 84;
    }
    if (my_strcmp(av[1], "-h") == 0) {
        mini_printf("USAGE\n");
        mini_printf("./asm file_name[.s]\n");
        mini_printf("DESCRIPTION\n");
        mini_printf("file_name file in assembly language ");
        mini_printf("to be converted into file_name.cor,");
        mini_printf(" an executable in\n");
        mini_printf("the Virtual Machine.\n");
        return 0;
    }
    return 0;
}

int main(int ac, char **av)
{
    arg_t *arg = malloc(sizeof(arg_t));

    if (ac < 2) {
        return error(ac, av);
    } else {
        asm_start(ac, av, arg);
    }
    return 0;
}
