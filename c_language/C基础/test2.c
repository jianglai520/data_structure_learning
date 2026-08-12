//
// Created by Jianglai on 2026/4/20.
//

//动态内存分配
#include <stdio.h>
#include<stdlib.h>
#include<string.h>

int main(int argc, char * argv[])
{
    char* s = (char*)malloc(20);
    strcpy(s, "helloworld");
    printf("%s\n", s);
    free(s);
    return 0;
}

