typedef int elemtype;
typedef struct Node
{
   elemtype data;
   struct Node *next;
}Node,*LinkList;

int Insert(LinkList &L,int x)
{
    Node* p = L;
    while(p->next!=nullptr && x<(p->next->data))

}
