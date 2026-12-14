typedef int elemtype;
typedef struct Node
{
   elemtype data;
   struct Node *next;
}Node,*LinkList;

int Insert(LinkList &L,int x)
{
    while(L != nullptr || x< (L -> next) -> data){
        L = L->next;
        if(x>=L->data){
            
        }

    }
}
