#ifndef NETFRONT_LISTBOX_H
#define NETFRONT_LISTBOX_H

typedef struct ListStore ListStore;
typedef struct ListItem ListItem;
typedef struct List List;

struct ListStore {
	int **pages;
	int f4;
	int f8;
	short header;
	char pad_e[0x2];
	int f10;
	int f14;
	int f18;
	int first;
	int count;
	int f24;
};

struct ListItem {
	int text;
	int flags;
	int value;
	int width;
	int height;
	int f14;
	int f18;
	int lines;
	int f20;
	int f24;
};

struct List {
	int encoding;
	int f4;
	int f8;
	int width;
	int height;
	int wide;
	int flags;
	int f1c;
	int f20;
	int f24;
	int f28;
	int f2c;
	int f30;
	int scrollbar;
	int f38;
	ListStore items;
	int colors[16];
	int fa4;
};

#define LIST_ITEM(l, id) ((ListItem *)(StoreDeref(&(l)->items, id) + (l)->items.header))
#define LIST_LOCK_ITEM(l, id) ((ListItem *)(StoreLock(&(l)->items, id, 0) + (l)->items.header))
#define LIST_UNLOCK_ITEM(l, id) HeapUnlock((l)->items.pages[((id) >> 12) & 0xfffff])

#endif
