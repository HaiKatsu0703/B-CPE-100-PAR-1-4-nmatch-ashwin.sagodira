/*
** EPITECH PROJECT, 2020
** match
** File description:
** 
*/
#include "my.h"


int  match(char  const *s1 , char  const *s2)
{
    if (*s1 != '\0' || *s2 == '*')
        return (0);
    else
        return (1);
    
    for (*s1 == *s2 ; *s1 == '\0' || *s2 == '\0'; s1 = s1 + 1 || s2 = s2 + 1)
    {
        return (1);
    }
    for (*s1 == *s2 ; *s1 != '\0' || *s2 != '\0'; s1 = s1 + 1 || s2 = s2 + 1)
    {
        return (1);
}
