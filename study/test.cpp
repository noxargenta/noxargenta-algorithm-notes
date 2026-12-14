// 二、（15分）编写算法实现如下功能：
// (1) （7分）实现顺序栈的出栈操作int  
//pop(Stack &S, elemtype &e)，顺序栈结构如下：
#define maxsize 100
typedef int elemtype;
typedef struct node
{  elemtype elem[maxsize];
   int top;// top 表示下标
}Stack;
int  pop(Stack &S, elemtype &e) { // e用于保存出栈元素
    if(S.top == -1) return 0;
    e=S.elem[S.top];
    S.top--;
    return 1;

}






/* (2) 实现循环队列的入队操作int  
enQueue(Queue &Q, elemtype &e )（8分）
循环队列的结构如下： */
#define maxsize 100
typedef int elemtype;
typedef  struct
{  elemtype elem[maxsize];
    int front,rear;
}Queue;
int  enQueue(Queue &q, elemtype &e ){
    int next = (q.rear + 1) % maxsize; 
    if(next == q.front){
        return 0;
    }
    q.elem[q.rear] = e;
    q.rear = next;
    return 1;
    
}




