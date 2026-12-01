#include<stdio.h>
#define MAXSIZE 100
typedef int Element;
typedef struct{
  Element data[MAXSIZE];
  int front;//队头
int rear;//队尾
}Queue;
void initQueue(Queue*Q){//初始化
    Q->front=0;
    Q->rear=0;
}
int isEmpty(Queue*Q){//判断队列是否为空
    if(Q->front==Q->rear){
        printf("空的\n");
        return 1;
    }
        return 0;
}
void MoveQueue(Queue*Q){//移动队列
    for(int i=0;i<Q->rear-Q->front;i++){//rear指向的位置没有元素，所以只要移动rear-front个元素即可
Q->data[i]=Q->data[i+Q->front];
    }
      Q->rear=Q->rear-Q->front;
    Q->front=0;//移动后要重置指针
}
int isFull(Queue*Q){//判断队列是否已满
    if(Q->rear>=MAXSIZE&&Q->front<=0){
        printf("满了\n");
        return 1;
    }
    else if(Q->rear>=MAXSIZE&&Q->front>0){
MoveQueue(Q);
    }
       return 0;
}
void  adddata(Queue*Q,Element e){
    if(isFull(Q))return;//判断队列是否已满
Q->data[Q->rear]=e;//入队（队尾插入）
Q->rear++;
}
void dequeue(Queue*Q,Element*e){//出队
    if(isEmpty(Q)){
        return;
    }
    *e=Q->data[Q->front];//带出出队元素
    Q->front++;//队头指针++
}
int main(void){
Queue q;
initQueue(&q);
for(int i=0;i<100;i++){
    adddata(&q,10*i);
}
Element e;
for(int i=0;i<100;i++){
    dequeue(&q,&e);
    printf("%d\n",e);
}
for(int i=0;i<105;i++){
    adddata(&q,100*i);
}
for(int i=0;i<105;i++){
    if(i>=MAXSIZE)break;
    dequeue(&q,&e);
    printf("%d\n",e);
}


    return 0;
}
