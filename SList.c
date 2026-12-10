#include "SList.h"
void SLTprint(SLTnode*phead)
{
    SLTnode*pcur = phead;
    while(pcur)
    {
        printf("%d -> ",pcur->data);
        pcur = pcur->next;
    }
    printf("NULL\n");
}

SLTnode* SLTbuynode(SLTdatatype x)
{
    SLTnode*newnode = (SLTnode*)malloc(sizeof(SLTnode));
    assert(newnode);
    newnode->data = x;
    newnode->next = NULL;
    return newnode;
}


void SLTpushback(SLTnode**pphead,SLTdatatype x)
{
    SLTnode* newnode = SLTbuynode(x);
    assert(pphead);
    if(*pphead == NULL)
    {
        *pphead = newnode;
    }
    else
    {
        SLTnode*pcur = *pphead;
        while(pcur->next)
        {
            pcur = pcur->next;
        }
        pcur->next = newnode; 
    }
}

void SLTpushfront(SLTnode**pphead,SLTdatatype x)
{
    assert(pphead);
    SLTnode*newnode = SLTbuynode(x);
    newnode->next = *pphead;
    *pphead = newnode;
}