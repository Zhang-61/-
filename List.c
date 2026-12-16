#include"List.h"
LTnode*LTbuynode(Listdatatype x)
{
    LTnode*newnode = (LTnode*)malloc(sizeof(LTnode));
    if(newnode == NULL)
    {
        perror("malloc");
        exit(1);
    }
    newnode->data = x;
    newnode->next = newnode;
    newnode->prev = newnode;
    return newnode;
}

void LTinit(LTnode**pphead)
{
    assert(pphead && *pphead);
    *pphead = LTbuynode(-1);
}

void LTpushback(LTnode*phead,Listdatatype x)
{
    LTnode*newnode = LTbuynode(x);
    if(newnode == NULL)
    {
        perror("");
        exit(1);
    }
    newnode->prev = phead->prev;
    newnode->next = phead;
    phead->prev->next = newnode;
    phead->prev = newnode;
}