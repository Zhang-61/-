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
        SLTnode*ptail = *pphead;
        while(ptail->next)
        {
            ptail = ptail->next;
        }
        ptail->next = newnode; 
    }
}

void SLTpushfront(SLTnode**pphead,SLTdatatype x)
{
    assert(pphead);
    SLTnode*newnode = SLTbuynode(x);
    newnode->next = *pphead;
    *pphead = newnode;
}

void SLTpopback(SLTnode**pphead)
{
    assert(pphead && *pphead);
    if((*pphead)->next == NULL)
    {
        free(*pphead);
        *pphead = NULL;
    }
    else
    {
        SLTnode*ptail = *pphead;
        SLTnode*pcur = ptail; 
        while(ptail->next)
        {
            pcur = ptail;
            ptail = ptail->next;
        }
        pcur->next = NULL;
        free(ptail);
        ptail = NULL;
    }
}


void SLTpopfront(SLTnode**pphead)
{
    assert(pphead && *pphead);
    SLTnode*next = (*pphead)->next;
    free(*pphead);
    *pphead = next;
}

SLTnode* SLTfind(SLTnode*phead,SLTdatatype x)
{
    assert(phead);
    SLTnode*pcur = phead;
    while(pcur)
    {
        if(pcur->data == x)
        {
            return pcur;
        }
        pcur = pcur->next;
    }
}

void SLTpushinsertfront(SLTnode**pphead,SLTnode*pos,SLTdatatype x)
{
    assert(pphead && pos);
    SLTnode*newnode = SLTbuynode(x);
    if(newnode == NULL)
    {
        perror("buynode");
        exit(1);
    }
    if((*pphead)->next == NULL)//是头插
    {
        newnode->next = *pphead;
        *pphead = newnode;
    }
    else
    {
        SLTnode*pcur = *pphead;
        while(pcur->next != pos)
        {
            pcur = pcur->next;
        }
        pcur->next = newnode;
        newnode->next = pos;
    }
}


void SLTpushinsertback(SLTnode**pphead,SLTnode*pos,SLTdatatype x)
{
    assert(pphead && pos);
    SLTnode*newnode = SLTbuynode(x);
    if(newnode == NULL)
    {
        perror("buynode");
        exit(1);
    }
    newnode->next = pos->next;
    pos->next = newnode;
}


void SLTpopinsert(SLTnode**pphead,SLTnode*pos)
{
    assert(pphead && pos &&*pphead);
    if(pos == *pphead)
    {
        SLTpopfront(pphead);
    }
    else
    {
        SLTnode*pcur = *pphead;
        while(pcur->next != pos)
        {
            pcur = pcur->next;
        }
        pcur->next = pos->next;
        free(pos);
        pos == NULL;
    }
}


void SLTpopinsertafter(SLTnode**pphead,SLTnode*pos)
{
    assert(pos && pphead && *pphead && pos->next);
    SLTnode*pcur = pos->next;
    pos->next = pcur->next;
    free(pcur);
    pcur = NULL;
}

void SLTdestory(SLTnode**pphead)
{
    assert(pphead);
    SLTnode*pcur = *pphead;
    while(pcur)
    {
        SLTnode*next = pcur->next;
        free(pcur);
        pcur = next;
    }
    *pphead = NULL;
}