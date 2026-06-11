#include "Queue.h"

int main() {
    // 解决中文乱码
    system("chcp 65001 > nul");

    SqQueue Q;
    InitQueue(&Q);
    int choice, e, ret;

    do {
        printf("\n===== 队列操作菜单 =====\n");
        printf("1. 元素入队\n");
        printf("2. 元素出队\n");
        printf("3. 获取队头元素\n");
        printf("4. 获取队尾元素\n");
        printf("5. 获取队列元素个数\n");
        printf("6. 清空队列\n");
        printf("0. 退出程序\n");
        printf("========================\n");
        printf("请输入选择：");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("请输入入队元素：");
                scanf("%d", &e);
                EnQueue(&Q, e);
                break;
            case 2:
                DeQueue(&Q, &e);
                break;
            case 3:
                ret = GetFront(Q, &e);
                if (ret) {
                    printf("队头元素：%d\n", e);
                }
                break;
            case 4:
                ret = GetRear(Q, &e);
                if (ret) {
                    printf("队尾元素：%d\n", e);
                }
                break;
            case 5:
                printf("队列中元素个数：%d\n", QueueLength(Q));
                break;
            case 6:
                ClearQueue(&Q);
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