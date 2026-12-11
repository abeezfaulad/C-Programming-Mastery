#ifndef INVENTORY_H
#define INVENTORY_H

typedef struct {
    int id;
    char name[64];
    int quantity;
    double unit_price;
} InventoryItem;

int inventory_add(const InventoryItem *item);
void inventory_list(void);
int inventory_adjust(int id, int change);

#endif
