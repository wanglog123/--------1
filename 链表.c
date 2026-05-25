#include <stdio.h>
#include <stdlib.h>

// 定义链表结点结构
typedef struct Node {
    int data;
    struct Node *next;
} Node, *LinkList;

// 1. 初始化链表（带头结点）
void InitList(LinkList *L) {
    *L = (LinkList)malloc(sizeof(Node));
    (*L)->next = NULL;
    printf("链表初始化成功！\n");
}

// 2. 尾插法建立链表
void CreateList(LinkList L, int n) {
    if (n < 0) {
        printf("元素个数非法！\n");
        return;
    }
    Node *tail = L;
    printf("请输入%d个整数：\n", n);
    for (int i = 0; i < n; i++) {
        Node *p = (Node *)malloc(sizeof(Node));
        scanf("%d", &p->data);
        p->next = NULL;
        tail->next = p;
        tail = p;
    }
    printf("链表创建成功！\n");
}

// 3. 指定位置插入元素
void InsertList(LinkList L, int pos, int e) {
    if (pos < 1) {
        printf("插入位置非法！\n");
        return;
    }
    Node *p = L;
    int i = 0;
    while (p && i < pos - 1) {
        p = p->next;
        i++;
    }
    if (!p) {
        printf("插入位置超出范围！\n");
        return;
    }
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = e;
    newNode->next = p->next;
    p->next = newNode;
    printf("元素%d插入成功！\n", e);
}

// 4. 指定位置删除元素
void DeleteList(LinkList L, int pos, int *del_e) {
    if (pos < 1) {
        printf("删除位置非法！\n");
        *del_e = -1;
        return;
    }
    Node *p = L;
    int i = 0;
    while (p->next && i < pos - 1) {
        p = p->next;
        i++;
    }
    if (!p->next) {
        printf("删除位置超出范围！\n");
        *del_e = -1;
        return;
    }
    Node *q = p->next;
    *del_e = q->data;
    p->next = q->next;
    free(q);
    printf("元素%d删除成功！\n", *del_e);
}

// 5. 按元素值查找位置
int LocateElem(LinkList L, int e) {
    Node *p = L->next;
    int pos = 1;
    while (p) {
        if (p->data == e)
            return pos;
        p = p->next;
        pos++;
    }
    return 0; // 未找到返回0
}

// 6. 遍历输出链表
void TraverseList(LinkList L) {
    Node *p = L->next;
    if (!p) {
        printf("链表为空！\n");
        return;
    }
    printf("链表元素：");
    while (p) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// 7. 清空链表
void ClearList(LinkList L) {
    Node *p, *q;
    p = L->next;
    while (p) {
        q = p;
        p = p->next;
        free(q);
    }
    L->next = NULL;
    printf("链表已清空！\n");
}

// 主函数：菜单操作
int main() {
    system("chcp 65001 > nul"); // 解决中文乱码

    LinkList L;
    InitList(&L);
    int choice, n, pos, e, del_e;

    do {
        printf("\n===== 链表操作菜单 =====\n");
        printf("1. 建立链表\n");
        printf("2. 指定位置插入\n");
        printf("3. 指定位置删除\n");
        printf("4. 查找元素位置\n");
        printf("5. 遍历链表\n");
        printf("6. 清空链表\n");
        printf("0. 退出\n");
        printf("========================\n");
        printf("请输入选择：");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("请输入元素个数：");
                scanf("%d", &n);
                CreateList(L, n);
                break;
            case 2:
                printf("输入插入位置：");
                scanf("%d", &pos);
                printf("输入插入值：");
                scanf("%d", &e);
                InsertList(L, pos, e);
                break;
            case 3:
                printf("输入删除位置：");
                scanf("%d", &pos);
                DeleteList(L, pos, &del_e);
                break;
            case 4:
                printf("输入要查找的元素：");
                scanf("%d", &e);
                pos = LocateElem(L, e);
                if (pos == 0)
                    printf("未找到该元素！\n");
                else
                    printf("元素位置：%d\n", pos);
                break;
            case 5:
                TraverseList(L);
                break;
            case 6:
                ClearList(L);
                break;
            case 0:
                printf("程序已退出！\n");
                break;
            default:
                printf("输入错误，请重试！\n");
        }
    } while (choice != 0);

    return 0;
}