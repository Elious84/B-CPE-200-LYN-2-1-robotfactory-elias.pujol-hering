/*
** EPITECH PROJECT, 2023
** B-CPE-200-LYN-2-1-robotfactory-elias.pujol-hering
** File description:
** good_nb_arg.c
*/

// #include "../../include/my.h"
// #include "../../op.h"


// int check_args_with_op_tab(char **new_tab)
// {

// }


#include "../../op.h"
#include "../../include/my.h"

int count_args(const char *cmd)
{
    int count = 0;
    const char *p = cmd;

    p = my_strchr1(p, SEPARATOR_CHAR);
    while (p != NULL) {
        count++;
        p = my_strchr1(p + 1, SEPARATOR_CHAR);
    }
    return count + 1;
}

void my_saveptr(char **saveptr)
{
    int i = 0;

    while ((*saveptr)[i] != '\0' && !my_isspace((*saveptr)[i])) {
        i++;
    }
    if ((*saveptr)[i] != '\0') {
        (*saveptr)[i] = '\0';
        i++;
    }
    while ((*saveptr)[i] != '\0' && my_isspace((*saveptr)[i])) {
        i++;
    }
    *saveptr += i;
}

bool validate_line(char *line, char **saveptr, char **cmd)
{
    char *end = my_strchr(line, LABEL_CHAR);

    if (end && *(end + 1) == '\0') {
        free(line);
        return false;
    }
    *cmd = line;
    while (**cmd && my_isspace(**cmd)) {
        (*cmd)++;
    }
    if (**cmd == '\0' || my_strchr(*cmd, LABEL_CHAR) != NULL) {
        free(line);
        return false;
    }
    *saveptr = *cmd;
    my_saveptr(saveptr);
    return true;
}

int check_arg_count(int arg_count, const char *cmd, char *line)
{
    for (int j = 0; op_tab[j].mnemonique != NULL; j++) {
        if (my_strcmp(cmd, op_tab[j].mnemonique) != 0) {
            continue;
        }
        if (arg_count != op_tab[j].nbr_args) {
            free(line);
            my_putstr_err("mauvais nbre d'arg\n");
            return 84;
        }
        return 0;
    }
    my_putstr_err("pas trouver de mnemonic \n");
    return 84;
}

int check_args_with_op_tab(char **new_tab)
{
    char *saveptr;
    char *cmd = NULL;
    int arg_count = 0;
    int result = 0;
    char *line = NULL;

    for (int i = 0; new_tab[i] != NULL; i++)
    {
        line = my_strdup(new_tab[i]);
        if (line == NULL) {
            my_putstr_err("line null\n");
            return 84;
        }
        if (!validate_line(line, &saveptr, &cmd))
            continue;
        arg_count = count_args(saveptr);
        result = check_arg_count(arg_count, cmd, line);
        if (result != 0)
            return result;
    }
    return 0;
}
