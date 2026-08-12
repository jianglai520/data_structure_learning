//
// Created by Jianglai on 2026/4/20.
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char id[10];
    char name[20];
    int age;
}student;

void initialStu(student *p)
{
    strcpy(p->id, "666");
    strcpy(p->name, "Doe");
    p->age = 20;
}
int main()
{
    student *s = (student *) malloc(sizeof(student));  //堆内存开辟空间
    initialStu(s);
    printf("%s-%s-%d\n", s->id, s->name, s->age);
    free(s);
    return 0;
}