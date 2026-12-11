#include "SList.h"
// void test01()
// {
//     SLTnode*node1 = (SLTnode*)malloc(sizeof(SLTnode));
//     SLTnode*node2 = (SLTnode*)malloc(sizeof(SLTnode));
//     SLTnode*node3 = (SLTnode*)malloc(sizeof(SLTnode));
//     SLTnode*node4 = (SLTnode*)malloc(sizeof(SLTnode));

//     node1->data = 1;
//     node2->data = 2;
//     node3->data = 3;
//     node4->data = 4;

//     node1->next = node2;
//     node2->next = node3;
//     node3->next = node4;
//     node4->next = NULL;
//     SLTprint(node1);
// }

void test02()
{
    SLTnode*phead = SLTbuynode(1);
    SLTpushback(&phead,2);
    SLTpushback(&phead,3);
    SLTpushback(&phead,4);
    SLTpushback(&phead,5);
    SLTpushfront(&phead,985);
    SLTprint(phead);
    SLTpopback(&phead);
    SLTprint(phead);
    SLTpopfront(&phead);
    SLTprint(phead);
    SLTnode*text = SLTfind(phead,4);
    SLTpushinsertfront(&phead,text,211);
    SLTprint(phead);
    SLTpushinsertback(&phead,text,321);
    SLTprint(phead);
    SLTpopinsertafter(&phead,text);
    //SLTpopinsert(&phead,text);
    SLTprint(phead);
}


int main()
{
    //test01();
    test02();
    return 0;
}