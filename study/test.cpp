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
