/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** main
*/

#include "include/my.h"
#include "op.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int asm_start2(char **tab, char **av, arg_t *arg, header_t *header_s)
{
    char **path = NULL;
    char *fichier = NULL;
    char **new_tab = NULL;
    char **new_tab2 = NULL;

    my_strncpy(header_s->prog_name, my_strstr(tab[0]), PROG_NAME_LENGTH);
    my_strncpy(header_s->comment, my_strstr(tab[1]), COMMENT_LENGTH);
    header_s->prog_size = 0;
    path = my_str_to_word(av[1]);
    fichier = path[0];
    my_strcat(fichier, ".cor");
    new_tab = my_find_arg(arg);
    new_tab2 = copy_tab(new_tab, new_tab2);
    new_tab2 = my_find_argv2(arg);
    print_arg(new_tab2);
    if (check_args_with_op_tab(new_tab2) != 0)
        return 84;
    arg->compiled = fopen(fichier, "w+");
    fwrite(header_s, sizeof(header_t), 1, arg->compiled);
    return 0;
}

int asm_start(int ac, char **av, arg_t *arg, header_t *header_s)
{
    struct stat status;
    int nb_magic;
    char **tab;

    stat(av[1], &status);
    arg->size = status.st_size;
    arg->fd = open(av[1], O_RDONLY);
    arg->buff = malloc(sizeof(char) * arg->size);
    read(arg->fd, arg->buff, arg->size);
    arg->str = arg->buff;
    tab = my_str_to_word_array(arg->buff);
    for (int i = 0; tab[i] != NULL; i++)
        my_strclean(tab[i]);
    check_name_and_comment(tab);
    nb_magic = magic(COREWAR_EXEC_MAGIC);
    header_s->magic = nb_magic;
    if (asm_start2(tab, av, arg, header_s) == 84 ||
    check_name_and_comment(tab) != 0)
        return 84;
    return 0;
}

int main(int ac, char **av)
{
    header_t *header_s = malloc(sizeof(header_t));
    arg_t *arg = malloc(sizeof(arg_t));

    if (ac < 2)
        return 84;
    if (my_strcmp(av[1], "-h") == 0 && ac < 3) {
        mini_printf("USAGE\n");
        mini_printf("./asm file_name[.s]\n");
        mini_printf("DESCRIPTION\n");
        mini_printf("file_name file in assembly language ");
        mini_printf("to be converted into file_name.cor,");
        mini_printf(" an executable in\n");
        mini_printf("the Virtual Machine.\n");
        return 0;
    }
    if (verify_arg(av[1]) != 0)
        return 84;
    if ((asm_start(ac, av, arg, header_s)) == 84)
        return 84;
    return 0;
}
