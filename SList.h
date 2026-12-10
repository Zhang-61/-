#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int SLTdatatype;
typedef struct SListnode{
    SLTdatatype data;
    struct SListnode*next;
}SLTnode;

void SLTprint(SLTnode*phead);
void SLTpushback(SLTnode**pphead,SLTdatatype x);
SLTnode* SLTbuynode(SLTdatatype x);
void SLTpushfront(SLTnode**pphead,SLTdatatype x);
