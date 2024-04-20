/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** my
*/

#include <sys/types.h>
#include <stdlib.h>
#include <sys/signal.h>
#include <signal.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>
#include <stdbool.h>


#ifndef MY_H_
    #define MY_H_
    #define _GNU_SOURCE
    #define _POSIX_X_SOURCE 199309L

typedef struct arg {
    int nbr_guillemet;
    int fd;
    int size;
    char *buff;
    FILE *compiled;
    char *str;
    int check;
} arg_t;

char **my_find_arg(arg_t *arg);
char **my_str_to_word_arg(char const *str, int size);
char **my_del_space_tab(arg_t *arg, char **tab);
int magic(int nb);
char **my_str_to_word(char const *str);
char *my_strstr(char const *to_find);
char *my_strncpy(char *dest, const char *src, int n);
int mini_printf(const char *format, ...);
int my_strcmp_am(char *s1, char *s2);
void print_arg(char **arg);
char **my_str_to_word_array(char const *str);
int my_atoi(const char *str);
char *my_strcat(char *dest, const char *src);
void my_put_nbr(int nb);
char my_putchar(char c);
int my_strcmp(const char *s1, const char *s2);
char *my_strdup(char const *src);
int my_strlen(char const *str);
void my_strcpy(char *dest, const char *src);
void nbrstr(int nombre, char *chaine);
int my_putstr(char const *str);
void my_strclean(char *src);
int my_getnbr(char const *str);
char **copy_tab(char **tab1, char **tab2);
int verify_arg(char *filename);
int charact5(char letter);
void condition5(char const *str, char **words, int size);
char **my_str_to_word_argv2(char const *str, int size);
char **my_find_argv2(arg_t *arg);
int check_args_with_op_tab(char **new_tab);
char *my_putstr_err(char *str);
bool my_isspace(int c);
const char *my_strchr1(const char *str, char c);
char *my_strchr(char *str, char c);
char *my_strstr_w(char *str, char const *to_find);
int check_name_and_comment(char **tab);

#endif /* !MY_H_ */
