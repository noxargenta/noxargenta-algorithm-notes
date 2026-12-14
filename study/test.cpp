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



// 三、（10分）（1）编写算法，int  indexOf(String S,String T)，
// 在串的定长顺序存储结构上使用BF(Brute-Force)算法实现串的匹配，
// 返回T在主串S中第一次出现的位置，其中定长顺序存储结构描述如下：
 #define MAXSTRLEN 255   //用户可在255以内定义最大串长
typedef struct{
    char ch [MAXSTRLEN];
    int length;
}String

int  indexOf(String S,String T){
    int i,j;
    int MAXX = 255;
    for(i=0;i<S.length - T;i++){
        j=0;
        while(j<T.length && T.ch[j] == S.ch[i+j]){
            j++;
        }
        if(j == T.length) return i; //返回的是下标而不是第几个字符
    }
    return -1;
}



