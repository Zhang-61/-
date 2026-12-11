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
void SLTpopback(SLTnode**pphead);
void SLTpopfront(SLTnode**pphead);
void SLTpushinsertfront(SLTnode**pphead,SLTnode*pos,SLTdatatype x);
SLTnode* SLTfind(SLTnode*phead,SLTdatatype x);
void SLTpushinsertback(SLTnode**pphead,SLTnode*pos,SLTdatatype x);
void SLTpopinsert(SLTnode**pphead,SLTnode*pos);
void SLTpopinsertafter(SLTnode**pphead,SLTnode*pos);
void SLTdestory(SLTnode**pphead);
