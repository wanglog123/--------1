#include<stdio.h>
#include<stdlib.h>

#define maxsize 100

typedef struct 
{
   //定义顺序表存储数据数组
    int data[maxsize];
   //记录顺序表当前有效元素
   int length;     
}SeqList;

//顺序表操作函数声明
 void InitList(SeqList *L);
 void CrateList(SeqList *L,int n);
 void DeleteList(SeqList *L,int pos,int *del_e);
 int LocateElem(SeqList *L,int e);
 void InsertList(SeqList *L;int pos;int e);
 void TraverseList(SeqList *L);
 void ClearList(SeqList *L);

 //1.初始化顺序表
 void InitList(SeqList *L){
 //初始化元素个数为0
 L->length = 0;
 printf("顺序表初始化成功！\n");
 }

 //2.建立顺序表
 void CrateList(SeqList *L, int n){
    if(n < 0 || n > maxsize){
        printf("元素个数非法，创建失败");
        return;
    }
    L->length = n;
    printf
    printf("顺序表创建成功！\n");


 }
