/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** mini_printf.c
*/

#include "../../include/my.h"

void cond(char const *format, va_list args, int i)
{
    if (format[i + 1] == 'd' || format[i + 1] == 'i') {
        i++;
    }
    if (format[i + 1] == 'c') {
        my_putchar(va_arg(args, int));
        i++;
    }
    if (format[i + 1] == 's') {
        i++;
    }
    if (format[i + 1] == '%') {
        my_putchar('%');
        i++;
    }
}

int mini_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    va_start(args, format);
    while (format[i] != '\0') {
        if (format[i] != '%') {
            my_putchar(format[i]);
            count++;
        } else {
            cond(format, args, i);
            i++;
        }
        i++;
    }
    va_end(args);
    return count;
}
