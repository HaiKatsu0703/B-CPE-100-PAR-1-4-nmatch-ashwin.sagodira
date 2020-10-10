/*
** EPITECH PROJECT, 2020
** my_strcpy
** File description:
**Write a function that copies a string into another. 
*/

#include <stdio.h>
#include <unistd.h>
/*
int  my_strlen(char const *dest)
{
    int a = 0;
    while(dest[a] != '\0')
    {
        a++;
    }
    return(i);
}*/

char *my_strcpy(char *dest , char  const *src)
{
    int a = 0;
    
    while(src[a] != '\0')
    {
        dest[a] = src[a];
        a++;
    }
    while(my_strlen(dest) > my_strlen(src))
    {
        dest[a] = '\0';
    }
}
