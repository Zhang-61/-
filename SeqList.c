#include "SeqList.h"
void SLinit(SL*ps)
{
    ps->arr = NULL;
    ps->size = 0;
    ps->capatity = 0;
}

void SLCheckcapacity(SL*ps)
{
    if(ps->size == ps->capatity)
    {
        if(ps->capatity == 0)
        {
            ps->capatity = 4;
        }
        else{
        ps->capatity = ps->capatity*2;
        }
        SLDatatype*temp = (SLDatatype*)realloc(ps->arr,ps->capatity*sizeof(SLDatatype));
        if(temp == NULL)
        {
            perror("realloc");
            exit(1);
        }
        ps->arr = temp;
    }
}

void SLpushback(SL*ps,SLDatatype x)
{
    assert(ps != NULL);
    SLCheckcapacity(ps);
    ps->arr[ps->size++] = x;
}


void SLpushfront(SL*ps,SLDatatype x)
{
    assert(ps != NULL);
    SLCheckcapacity(ps);
    int i = ps->size;
    for(i = ps->size;i > 0;i--)
    {
        ps->arr[i] = ps->arr[i-1];
    }
    ps->arr[0] = x;
    ps->size++;
}


void SLpopback(SL*ps)
{
    assert(ps && ps->size);
    ps->size--;
}


void SLprint(SL*ps)
{
    assert(ps);
    for(int i = 0;i<ps->size;i++)
    {
        printf("%d ",ps->arr[i]);
    }
    printf("\n");
}


void SLpopfront(SL*ps)
{
    assert(ps && ps->size);
    int i = 0;
    while(i < ps->size-1)
    {
        ps->arr[i] = ps->arr[i+1];
        i++;
    }
    ps->size--;
}

void SLpushinsert(SL*ps,SLDatatype x,int pos)
{
    assert(ps);
    assert(pos >= 0 && pos <= ps->size);
    SLCheckcapacity(ps);
    for(int i = ps->size;i > pos;i--)
    {
        ps->arr[i] = ps->arr[i-1];
    }
    ps->arr[pos] = x;
    ps->size++;
}


void SLpopinsert(SL*ps,int pos)
{
    assert(ps);
    assert(pos >= 0 && pos < ps->size);
    for(int i = pos;i < ps->size-1;i++)
    {
        ps->arr[i] = ps->arr[i+1];
    }
    ps->size--;
}

void SLdestory(SL*ps)
{
    if(ps == NULL)
    {
        return;
    }
    free(ps->arr);
    ps->arr = NULL;
    ps->capatity = 0;
    ps->size = 0;
}