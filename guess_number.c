/*
 * 猜数字游戏 (0 ~ 100)
 * 编译: gcc guess_number.c -o guess_number
 * 运行: ./guess_number   (Windows: guess_number.exe)
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int target;   /* 电脑生成的答案 */
    int guess;    /* 玩家猜的数字 */
    int count;    /* 本局猜的次数 */
    int ch;       /* 用于清空输入缓冲区 */
    char again;   /* 是否再来一局 */

    /* 用当前时间做随机种子, 保证每局答案不同 */
    srand((unsigned)time(NULL));

    printf("=================================\n");
    printf("      猜数字游戏 (0 ~ 100)\n");
    printf("=================================\n");

    do {
        target = rand() % 101;   /* 生成 0 ~ 100 的随机整数 */
        count = 0;

        printf("\n我已经想好了一个 0 到 100 之间的整数, 来猜猜看吧!\n");

        for (;;) {
            printf("请输入你的猜测: ");

            if (scanf("%d", &guess) != 1) {
                printf("输入无效, 请输入一个整数。\n");
                while ((ch = getchar()) != '\n' && ch != EOF) {
                    /* 丢弃这一行的剩余字符 */
                }
                continue;
            }

            /* 丢掉数字后面多余的字符, 避免影响后面的输入 */
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* 空循环 */
            }

            if (guess < 0 || guess > 100) {
                printf("提示: 请输入 0 到 100 之间的整数。\n");
                continue;
            }

            count++;

            if (guess > target) {
                printf("太大了! 再试试。\n");
            } else if (guess < target) {
                printf("太小了! 再试试。\n");
            } else {
                printf("恭喜你, 猜对了! 答案就是 %d, 你一共猜了 %d 次。\n",
                       target, count);
                break;
            }
        }

        printf("\n再玩一局吗? (y/n): ");
        if (scanf(" %c", &again) != 1) {
            break;
        }
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* 清空这一行 */
        }

    } while (again == 'y' || again == 'Y');

    printf("游戏结束, 再见!\n");
    return 0;
}
