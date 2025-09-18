//
// Created by Lenovo on 2025/9/17.
//
#include<iostream>
using namespace std;
#ifndef LINTAMERGE_H
#define LINTAMERGE_H
#define MAX 100
#define OVERFLOW -2
typedef struct {
    int* elem;
    int length;
}Sqlist;
bool initSqlist(Sqlist &sqlist);
void inputSqlist(Sqlist &sqlist);
void mergeSqlist(Sqlist& a, const Sqlist& b);
#endif //LINTAMERGE_H
