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
    {
        s1++;
        return (match);
        else
        {
            s2++;
            return (match);
        }
    }
    if (*s1 == '\0' || *s2 == '*')
    {
        s2++;
        return (match);
    }
    
    for (*s1 == *s2 ; *s1 == '\0' || *s2 == '\0'; s1 = s1 + 1 || s2 = s2 + 1)
    {
        return (1);
    }
    for (*s1 == *s2 ; *s1 != '\0' || *s2 != '\0'; s1 = s1 + 1 || s2 = s2 + 1)
    {
        s1++;
        s2++;
        return (match);
    }
    return (0);
}
