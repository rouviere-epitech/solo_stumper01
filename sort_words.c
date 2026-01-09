/*
** EPITECH PROJECT, 2025
** sort_words
** File description:
** takes a string and displays its words
** alphabetical order.
*/
#include "include/my.h"

int count_words(char *str)
{
    int nb = 1;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ')
            nb += 1;
    }
    return nb;
}

int cut_sentence(char *str)
{
    int nb = count_words(str);

    if (nb == -1)
        return 84;
    my_putstr(str);
    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return 84;
    if (cut_sentence(argv[1]) == 84)
        return 84;
    write(1, "\n", 1);
    return 0;
}
