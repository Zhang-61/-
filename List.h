#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int Listdatatype;
typedef struct Listnode{
    Listdatatype data;
    struct Listnode *prev;
    struct Listnode *next; 
}LTnode;


LTnode*LTbuynode(Listdatatype x);
void LTinit(LTnode**pphead);