#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 100

// 顺序栈结构体
typedef struct {
    int data[MAXSIZE];
    int top;  // 栈顶指针
} SqStack;

// 初始化栈
void InitStack(SqStack *S) {
    S->top = -1;
    printf("堆栈初始化成功！\n");
}

// 判断栈空
int StackEmpty(SqStack S) {
    return S.top == -1;
}

// 判断栈满
int StackFull(SqStack S) {
    return S.top == MAXSIZE - 1;
}

// 入栈
int Push(SqStack *S, int e) {
    if (StackFull(*S)) {
        printf("栈已满，无法入栈！\n");
        return 0;
    }
    S->data[++S->top] = e;
    printf("元素 %d 入栈成功！\n", e);
    return 1;
}

// 出栈
int Pop(SqStack *S, int *e) {
    if (StackEmpty(*S)) {
        printf("栈为空，无法出栈！\n");
        *e = -1;
        return 0;
    }
    *e = S->data[S->top--];
    printf("元素 %d 出栈成功！\n", *e);
    return 1;
}

// 获取栈顶元素
int GetTop(SqStack S, int *e) {
    if (StackEmpty(S)) {
        printf("栈为空！\n");
        *e = -1;
        return 0;
    }
    *e = S.data[S.top];
    return 1;
}

// 获取栈中元素个数
int StackLength(SqStack S) {
    return S.top + 1;
}

// 清空栈
void ClearStack(SqStack *S) {
    S->top = -1;
    printf("栈已清空！\n");
}

#endif