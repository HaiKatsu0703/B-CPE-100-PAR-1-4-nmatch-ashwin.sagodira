/*
** EPITECH PROJECT, 2020
** nmatch
** File description:
** 
*/

#include "my.h"

int nmatch(char const *s1, char const *s2)
{
    int a = 0;
    int z = 0;
    while ( s1[z] != '\0' || s2[z] != '\0')
    {
        z++;
        if (s1[z] == s2[z])
        {
            a++;
            my_putchar(a);
        }
        return (0);
    }
}
/*
int main()
{
    char *src = nmatch("banane", "papane");
    my_putstr(src);
    my_putchar('\n');
    return (0);
}
*/
