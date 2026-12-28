#ifndef NETFRONT_LINKLIST_H
#define NETFRONT_LINKLIST_H

typedef struct LinkList LinkList;
typedef struct DisplayOps DisplayOps;
typedef struct DisplayLink DisplayLink;

struct LinkList {
	int **pages;
	int f4;
	int f8;
	int fc;
	int f10;
	int f14;
	int f18;
	int first;
	int count;
};

struct DisplayOps {
	char pad_0[0x94];
	void (*resize)();
	char pad_98[0x4];
	void (*flush)();
	void (*fill)();
	char pad_a4[0x4];
	void (*copy)();
	char pad_ac[0x10];
	void (*cursor)();
};

struct DisplayLink {
	DisplayOps *ops;
	int open;
	int context;
};

#endif
