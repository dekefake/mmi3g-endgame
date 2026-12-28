#ifndef NETFRONT_GRID_H
#define NETFRONT_GRID_H

void FUN_08a6b7a0();
void FUN_08b04de0();
typedef struct GridSize GridSize;
typedef struct CellList CellList;
typedef struct Damage Damage;
typedef struct Container Container;

struct GridSize {
	int f0;
	int columns;
	int rows;
};

struct CellList {
	int f0;
	char pad_4[0x10];
	int count;
};

struct Damage {
	int kind;
	int window;
	int area[4];
};

struct Container {
	int f0;
	int f4;
	int grid;
	CellList cells;
	LinkList children;
	LinkList popups;
	int f6c;
	int f70;
	int verticalBar;
	int horizontalBar;
	int f7c;
	char pad_80[0x20];
	unsigned flags;
	char pad_a4[0x14];
	int damageCount;
	Damage damage[4];
};

static inline void CellListClear(CellList *l)
{
	FUN_08b04de0(l);
	l->count = 0;
}

static inline void LinkListClear(LinkList *l)
{
	FUN_08a6b7a0(l);
	l->first = 0;
	l->count = 0;
}

#endif
