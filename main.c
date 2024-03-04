/*
** EPITECH PROJECT, 2024
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** main
*/

#include "include/my.h"

int main(int ac, char **av)
{
    if (ac < 3) {
        if (my_strcmp(av[1], "-h") == 0) {
            mini_printf("USAGE\n");
            mini_printf("./asm file_name[.s]\n");
            mini_printf("DESCRIPTION\n");
            mini_printf("file_name file in assembly language ");
            mini_printf("to be converted into file_name.cor,");
            mini_printf(" an executable in\n");
            mini_printf("the Virtual Machine.\n");
        }
    }
}
