#include "sort.h"
#include <stdlib.h>

/* 排序与稳定分组。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 08 听天由命。请自行实现 Fisher–Yates 洗牌。 */
void shuffle(int arr[], int n) {
    if (!arr || n <= 1) return;
    for (int count = n; count >= 2; --count) {
        int idx = rand() % count;
        int last = count - 1;
        int tmp = arr[idx];
        arr[idx] = arr[last];
        arr[last] = tmp;
    }
}

/* 13 谁在前面 */
int draw_order(const int y[], int n, int order[]) {
    return -2;
}
