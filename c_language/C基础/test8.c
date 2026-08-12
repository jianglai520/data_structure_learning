//
// Created by Jianglai on 2026/4/20.
//

#include <stdlib.h>
#include <string.h>
#include<stdio.h>

void fun(int *a)
{
    for(int i=0;i<7;i++)
    {
        printf("%d\n",a[i]);
    }
}
void fun2(char *s)
{
    for (int i = 0; s[i] != '\0'; i++)
    {
        printf("%c\n",s[i]);
    }
    printf("\n");
    printf("%s\n", s);
}

int main()
{
    // char *s = (char*) malloc (sizeof(char));
    // strcpy(s, "Hello World");
    // printf("%s\n", s);
    // free(s);

    int arr[] = {123, 456, 1,35, 56, 78, 90};
    fun(arr);
    char s[] = "hello";                 //字符数组
    fun2(s);
    return 0;
}
