#include "SeqList.h"
void SLinit(SL*ps)
{
    ps->a = NULL;
    ps->size = 0;
    ps->capatity = 0;
}

void SLCheckcapacity(SL*ps)
{
    if(ps->size == ps->capatity)
    {
        if(capatity == 0)
        {
            ps->capatity = 4;
        }
        else{
        ps->capatity = ps->capatity*2;
        }
        SLDatatype*temp = (SLDatatype*)realloc(ps->arr,capatity*sizeof(SLDatatype));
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
    SLCheckcapacity(SL*ps);
    ps->arr[ps->size++] = x;
}


void SLpushfront(SL*ps,SLDatatype x)
{
    assert(ps != NULL);
    SLCheckcapacity(SL*ps);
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