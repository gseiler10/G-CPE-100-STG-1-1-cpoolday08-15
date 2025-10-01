/*
** EPITECH PROJECT, 2025
** task01
** File description:
** task01
*/

#include <stdlib.h>

char * my_strdup(char const *src)
{
    int i = 0;
    char *str;

    for(; src[i] != '\0'; i++) {
        str = malloc(sizeof(char) * (i + 1));
        if (!str)
            return 0;
    }
    for (int i = 0; src[i] != '\0'; i++)
        str[i] = src[i];
    str[i] = '\0';
    return str;
}
