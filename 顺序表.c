#include <stdio.h>
#include <stdlib.h>

// 顺序表最大容量（可根据需求调整）
#define MAXSIZE 100

// 顺序表结构体定义
typedef struct {
    // 存储数据的数组
    int data[MAXSIZE];
    // 记录顺序表当前有效元素个数
    int length;
} SeqList;

// 顺序表操作函数声明
void InitList(SeqList *L);
void CreateList(SeqList *L, int n);
void InsertList(SeqList *L, int pos, int e);
void DeleteList(SeqList *L, int pos, int *del_e);
int LocateElem(SeqList *L, int e);
void TraverseList(SeqList *L);
void ClearList(SeqList *L);

// 1. 初始化顺序表
void InitList(SeqList *L) {
    // 初始元素个数为0
    L->length = 0;
    printf("顺序表初始化成功！\n");
}

// 2. 建立顺序表
void CreateList(SeqList *L, int n) {
    if (n < 0 || n > MAXSIZE) {
        printf("元素个数非法，创建失败！\n");
        return;
    }
    L->length = n;
    printf("请输入%d个整数元素：\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &L->data[i]);
    }
    printf("顺序表创建成功！\n");
}

// 3. 指定位置插入元素
void InsertList(SeqList *L, int pos, int e) {
    // 校验插入位置合法性
    if (pos < 1 || pos > L->length + 1) {
        printf("插入位置非法，插入失败！\n");
        return;
    }
    // 校验顺序表是否已满
    if (L->length >= MAXSIZE) {
        printf("顺序表已满，无法插入！\n");
        return;
    }
    // 元素后移，为插入元素腾出位置
    for (int i = L->length; i >= pos; i--) {
        L->data[i] = L->data[i - 1];
    }
    // 插入新元素
    L->data[pos - 1] = e;
    // 元素个数+1
    L->length++;
    printf("元素%d插入成功！\n", e);
}

// 4. 指定位置删除元素
void DeleteList(SeqList *L, int pos, int *del_e) {
    // 校验删除位置合法性
    if (pos < 1 || pos > L->length) {
        printf("删除位置非法，删除失败！\n");
        *del_e = -1;
        return;
    }
    // 保存被删除的元素
    *del_e = L->data[pos - 1];
    // 元素前移，覆盖被删除元素
    for (int i = pos; i < L->length; i++) {
        L->data[i - 1] = L->data[i];
    }
    // 元素个数-1
    L->length--;
    printf("元素%d删除成功！\n", *del_e);
}

// 5. 查询指定数据所在位置
int LocateElem(SeqList *L, int e) {
    for (int i = 0; i < L->length; i++) {
        // 找到元素，返回位序（从1开始）
        if (L->data[i] == e) {
            return i + 1;
        }
    }
    // 未找到返回0
    return 0;
}

// 6. 遍历顺序表
void TraverseList(SeqList *L) {
    if (L->length == 0) {
        printf("顺序表为空！\n");
        return;
    }
    printf("顺序表元素为：");
    for (int i = 0; i < L->length; i++) {
        printf("%d ", L->data[i]);
    }
    printf("\n");
}

// 7. 清空顺序表
void ClearList(SeqList *L) {
    // 仅需将元素个数置0，逻辑清空
    L->length = 0;
    printf("顺序表已清空！\n");
}

// 主函数
int main() {
    // 解决Windows控制台中文乱码（关键！）
    system("chcp 65001 > nul");

    SeqList L;
    InitList(&L);
    int choice, n, pos, e, del_e;

    do {
        printf("\n===== 顺序表操作菜单 =====\n");
        printf("1. 建立顺序表\n");
        printf("2. 指定位置插入元素\n");
        printf("3. 指定位置删除元素\n");
        printf("4. 查询指定数据所在位置\n");
        printf("5. 遍历顺序表\n");
        printf("6. 清空顺序表\n");
        printf("0. 退出程序\n");
        printf("==========================\n");
        printf("请输入您的选择：");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("请输入要建立的顺序表元素个数：");
                scanf("%d", &n);
                CreateList(&L, n);
                break;
            case 2:
                printf("请输入插入位置：");
                scanf("%d", &pos);
                printf("请输入要插入的元素：");
                scanf("%d", &e);
                InsertList(&L, pos, e);
                break;
            case 3:
                printf("请输入删除位置：");
                scanf("%d", &pos);
                DeleteList(&L, pos, &del_e);
                break;
            case 4:
                printf("请输入要查找的元素：");
                scanf("%d", &e);
                pos = LocateElem(&L, e);
                if (pos == 0)
                    printf("元素%d不在顺序表中！\n", e);
                else
                    printf("元素%d在顺序表中的位置是：%d\n", e, pos);
                break;
            case 5:
                TraverseList(&L);
                break;
            case 6:
                ClearList(&L);
                break;
            case 0:
                printf("程序已退出！\n");
                break;
            default:
                printf("输入错误，请重新选择！\n");
        }
    } while (choice != 0);

    return 0;
}