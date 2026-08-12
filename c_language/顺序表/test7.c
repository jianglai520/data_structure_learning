//
// Created by Jianglai on 2026/4/21.
//

#include<string.h>
#include<stdio.h>


typedef struct
{
    char ISBN[10];
    char bokName[20];
    double price;
}book;

int main()
{
    book b;
    strcpy(b.ISBN,"B1234");
    strcpy(b.bokName,"python½ø½×");
    b.price = 35;
    printf("%s->%s->%.1lf\n",b.ISBN,b.bokName,b.price);
    return 0;
}