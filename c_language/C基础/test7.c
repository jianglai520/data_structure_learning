//
// Created by Jianglai on 2026/4/20.
//结构体初步学习

#include <stdlib.h>
#include <string.h>
#include<stdio.h>

struct Student
{
    int age;
    char name[20];
    char id[20];
    char sex[5];
    char hometown[50];
    char major[20];
};

int main()
{
    struct Student s;
    strcpy(s.name, "xiaoyuan");
    strcpy(s.id, "123456");
    strcpy(s.sex, "男");
    strcpy(s.major, "computer");
    s.age = 21;
    printf("%s->%d->%s->%s->%s\n", s.name, s.age, s.id, s.sex, s.major);
    return 0;
}