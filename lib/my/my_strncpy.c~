/*
** EPITECH PROJECT, 2020
** my_strcpy
** File description:
** task01
*/
#include <unistd.h>
/*
int my_putchar(char c)
{
    write(1, &c, 1);
    //return 0;
}
*/

#include <unistd.h>
#include <stdio.h>
/*
int my_strlen(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}*/

char *my_strcpy(char *dest , char const *src, int n)
{
    int z = my_strlen(src);
    int i = 0;
    if (n > (z-1))
    {
        dest[i] = '\0';
        return dest;
    }
    while (i < n)
    {
        dest[i] = src[i];
        i = i + 1;
    }
    dest[i] = '\0';
    return (dest);
}
/*
int main ()
{
    char src[] = "abcdefghijklmnopqrstuvwxyz\n";
    char dest[] = "zzzzzzzzz\n";
    my_strcpy(dest, src);
    printf("%s\n", dest, src);
    return 0;
}
*/
