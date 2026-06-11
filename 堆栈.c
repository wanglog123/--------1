#include "Stack.h"

int main() {
    system("chcp 65001 > nul");

    SqStack S;
    InitStack(&S);
    int choice, e, ret;

    do {
        printf("\n===== 堆栈操作菜单 =====\n");
        printf("1. 压入数据（入栈）\n");
        printf("2. 弹出数据（出栈）\n");
        printf("3. 获取栈顶元素\n");
        printf("4. 获取栈中元素个数\n");
        printf("5. 清空栈\n");
        printf("0. 退出\n");
        printf("========================\n");
        printf("请输入选择：");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("请输入入栈元素：");
                scanf("%d", &e);
                Push(&S, e);
                break;
            case 2:
                Pop(&S, &e);
                break;
            case 3:
                ret = GetTop(S, &e);
                if (ret) {
                    printf("栈顶元素：%d\n", e);
                }
                break;
            case 4:
                printf("栈中元素个数：%d\n", StackLength(S));
                break;
            case 5:
                ClearStack(&S);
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