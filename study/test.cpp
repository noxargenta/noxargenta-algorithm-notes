typedef int elemtype;
typedef struct Node
{
   elemtype data;
   struct Node *next;
}Node,*LinkList;

int Insert(LinkList &L,int x)
{
    Node* p = L;
    while(p->next!=nullptr && (p->next->data) <= x){
        p = p->next;
    }
    Node *tmp = new Node;
    
    tmp->data = x;
    tmp->next = p->next;
    p->next = tmp;
    return 1;
}
