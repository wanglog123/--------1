#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 100   // 队列最大容量

// 顺序队列结构体
typedef struct {
    int data[MAXSIZE];
    int front;   // 队头指针
    int rear;    // 队尾指针
} SqQueue;

// 初始化队列
void InitQueue(SqQueue *Q) {
    Q->front = 0;
    Q->rear = 0;
    printf("队列初始化成功！\n");
}

// 判断队列是否为空
int QueueEmpty(SqQueue Q) {
    return Q.front == Q.rear;
}

// 判断队列是否已满
int QueueFull(SqQueue Q) {
    return Q.rear == MAXSIZE;
}

// 入队操作
int EnQueue(SqQueue *Q, int e) {
    if (QueueFull(*Q)) {
        printf("队列已满，无法入队！\n");
        return 0;
    }
    Q->data[Q->rear++] = e;
    printf("元素 %d 入队成功！\n", e);
    return 1;
}

// 出队操作
int DeQueue(SqQueue *Q, int *e) {
    if (QueueEmpty(*Q)) {
        printf("队列为空，无法出队！\n");
        *e = -1;
        return 0;
    }
    *e = Q->data[Q->front++];
    printf("元素 %d 出队成功！\n", *e);
    return 1;
}

// 获取队头元素
int GetFront(SqQueue Q, int *e) {
    if (QueueEmpty(Q)) {
        printf("队列为空！\n");
        *e = -1;
        return 0;
    }
    *e = Q.data[Q.front];
    return 1;
}

// 获取队尾元素
int GetRear(SqQueue Q, int *e) {
    if (QueueEmpty(Q)) {
        printf("队列为空！\n");
        *e = -1;
        return 0;
    }
    *e = Q.data[Q.rear - 1];
    return 1;
}

// 获取队列元素个数
int QueueLength(SqQueue Q) {
    return Q.rear - Q.front;
}

// 清空队列
void ClearQueue(SqQueue *Q) {
    Q->front = 0;
    Q->rear = 0;
    printf("队列已清空！\n");
}

#endif