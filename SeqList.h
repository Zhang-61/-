#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
typedef int SLDatatype;
typedef struct SeqList{
    SLDatatype*arr;
    int size;
    int capatity;
}SL;

void SLinit(SL*ps);
void SLpushback(SL*ps,SLDatatype x);
void SLpushfront(SL*ps,SLDatatype x);
void SLCheckcapacity(SL*ps);
void SLpopback(SL*ps);
void SLprint(SL*ps);
void SLpopfront(SL*ps);
void SLpushinsert(SL*ps,SLDatatype x,int pos);
void SLpopinsert(SL*ps,int pos);