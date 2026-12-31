#include "linked_list.h"
#include <stdlib.h>
#include <limits.h>

/* 链表。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 01 封面选章，建立双向循环链表 */
int init_cover(ChapterMenu *menu, const int order[], int n) {
    if (!menu || n < 0 || n > CHAPTERS || (n > 0 && !order)) return -1;
    menu->current = NULL;
    for (int i = 0; i < n; ++i) {
        Chapter *node = &menu->nodes[order[i]];
        node->id = order[i];
        node->prev = &menu->nodes[order[(i + n - 1) % n]];
        node->next = &menu->nodes[order[(i + 1) % n]];
    }
    if (n == 0) return -1;
    menu->current = &menu->nodes[order[0]];
    return order[0];
}

/* 01 封面选章，响应左右方向键 */
int move_cover(ChapterMenu *menu, RingOp direction) {
    if (!menu || !menu->current) return -1;
    menu->current = direction == LEFT ? menu->current->prev : menu->current->next;
    return menu->current->id;
}

/* 02 初得宝物。带头结点的单链表，先查找，再决定合并还是尾插。 */
int bag_add(BagNode *head, int itemId, int quantity) {
    if (head ==NULL || itemId < 0 || quantity <= 0) {
        return 0;
    }
    
    BagNode *current = head;
    while (current->next != NULL) {
        current = current->next;  // cureent此时只想第一个元素
        if (current->itemId == itemId) {
            current->quantity += quantity;
            return 1;
        }
    } 
    
    // 这个物品第一次插入链表
    BagNode * newNode = malloc(sizeof(BagNode));
    if (newNode == NULL) {
        return 0;
    }
    
    newNode->itemId = itemId;
    newNode->quantity = quantity;
    newNode->next =  NULL;
    
    current->next = newNode;    
    
    return 1;
}

/* 03 行囊用药。消耗指定数量，用完时删除并释放结点。 */
int bag_consume(BagNode *head, int itemId, int quantity) {
    return -2;
}

/* 10 保存游戏进度。复制人物状态和整条行囊链表，失败时保留原存档。 */
int save_game(SaveSlot *slot, const GameState *current) {
    /* TODO 在这里实现独立存档。 */
    return -2;
}

/* 14 并肩作战 */
int merge_cues(Cue pool[], int action, int sound) {
    return -2;
}
