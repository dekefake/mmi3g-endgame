/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "linklist.h"
#include "grid.h"

void DamageSet(Damage *d, int kind, int window, int area) __asm__("FUN_08a33924");
void ContainerAddDamage(int w, int kind, int owner, int *area) __asm__("FUN_08a33944");
int ContainerCreateScrollBar(int w, int vertical) __asm__("FUN_08a33ab4");
void ContainerSetBarColors(int w, int bar, int a, int b, int c, int d) __asm__("FUN_08a33b50");
void ContainerSetScroll(int w, int vertical, int minimum, int range, int position) __asm__("FUN_08a33d7c");
int ContainerAddCell(int w, int cell) __asm__("FUN_08a34488");
int ContainerRemovePopup(int w, int popup) __asm__("FUN_08a348f8");
void ContainerShowPopup(int w, int popup, int visible) __asm__("FUN_08a34978");
void ContainerDestroyGrid(int w) __asm__("FUN_08a349e0");
int ContainerRemoveChild(int w, int child) __asm__("FUN_08a34aac");
void ContainerDestroy(int w) __asm__("FUN_08a34b2c");
void ContainerMoveTree(Window *w, int x, int y) __asm__("FUN_08a35158");
void ContainerMoveChildren(int w, int area, int dx, int dy) __asm__("FUN_08a35d80");
int ContainerControlAt(int w, int x, int y) __asm__("FUN_08a36054");
int WindowOpenGraphics(Window *w, int area) __asm__("FUN_08a36118");
void ContainerClear(int w) __asm__("FUN_08a366d0");
int WindowGetUi() __asm__("FUN_08a36cf0");
char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
int WindowLayer() __asm__("FUN_08a36fb4");
int WindowSetup() __asm__("FUN_08a379c4");
int WindowRequest() __asm__("FUN_08a37a90");
void WindowSetClip() __asm__("FUN_08a38f10");
int WindowBeginPaint() __asm__("FUN_08a39600");
int SlimMemset() __asm__("FUN_08a68268");
void RectCopy() __asm__("FUN_08aeeb60");
int RectContains() __asm__("FUN_08aeec44");
int RectIntersect() __asm__("FUN_08aeec80");
int RectUnion() __asm__("FUN_08aeed38");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
void FUN_08a33a44();
int FUN_08a33a80();
int FUN_08a33c64();
void FUN_08a33cf4();
void FUN_08a33d38();
void FUN_08a33f88();
int FUN_08a341e0();
void FUN_08a34410();
int FUN_08a3462c();
void FUN_08a35058();
void FUN_08a35118();
void FUN_08a36148();
int FUN_08a36bd0();
void FUN_08a36d64();
void FUN_08a36d7c();
void FUN_08a36db8();
int FUN_08a36fe8();
int FUN_08a37330();
void FUN_08a37364();
void FUN_08a373d2();
void FUN_08a37450();
void FUN_08a37610();
void FUN_08a377f0();
void FUN_08a3900c();
void FUN_08a390d4();
void FUN_08a39c28();
void FUN_08a6afa0();
int FUN_08a6b0d4();
int FUN_08a6b190();
void FUN_08a6b640();
int FUN_08a6b840();
int FUN_08a6bd54();
void FUN_08a6be5c();
int FUN_08aeec14();
void FUN_08b03e3c();
void FUN_08be9524();

void DamageSet(Damage *d, int kind, int window, int area)
{
	d->kind = kind;
	d->window = window;
	RectCopy(d->area, area);
}

void ContainerAddDamage(int w, int kind, int owner, int *area)
{
	int common[4];
	Container *c = (Container *)WindowLock(w);
	int i;

	if (c->damageCount == 4) {
		for (i = 1; i < c->damageCount; i++) {
			RectUnion(c->damage[0].area, c->damage[i].area, common);
			DamageSet(&c->damage[0], 0, 0, common);
		}
		c->damageCount = 1;
	}
	for (i = 0; i < c->damageCount; i++) {
		if (RectContains(c->damage[i].area, area) && c->damage[i].kind == 0)
			goto done;
	}
	DamageSet(&c->damage[c->damageCount], kind, owner, area);
	c->damageCount++;
done:
	WindowUnlock(w);
}

int ContainerCreateScrollBar(int w, int vertical)
{
	int init[30];
	int bar = FUN_08a36bd0(WindowGetUi(w), 4);

	if (!bar)
		return 0;
	SlimMemset(init, 0, sizeof init);
	init[28] = vertical;
	if (!WindowSetup(bar, init)) {
		FUN_08a377f0(bar);
		return 0;
	}
	FUN_08a37610(bar, w);
	FUN_08a36d64(bar, 0);
	return bar;
}

void ContainerSetBarColors(int w, int bar, int a, int b, int c, int d)
{
	int request[12];

	request[0] = 14;
	request[1] = a;
	WindowRequest(bar, request);
	request[0] = 25;
	request[1] = b;
	WindowRequest(bar, request);
	request[0] = 26;
	request[1] = c;
	WindowRequest(bar, request);
	FUN_08be9524(bar, d);
}

void ContainerSetScroll(int w, int vertical, int minimum, int range, int position)
{
	int bar = FUN_08a33c64(w, vertical);
	int request[12];
	int area[4];
	int inner[4];
	int common[4];

	request[0] = 7;
	request[1] = minimum;
	request[2] = range;
	request[3] = position;
	WindowRequest(bar, request);
	if (FUN_08a37330(bar)) {
		FUN_08a33cf4(w, inner);
		FUN_08a33d38(w, inner, inner);
		FUN_08a36d7c(bar, area);
		if (RectIntersect(inner, area, common)) {
			FUN_08a373d2(bar, 1);
			FUN_08a33a44(w, common);
		}
	}
}

int ContainerAddCell(int w, int cell)
{
	Container *c = (Container *)WindowLockData(w);

	FUN_08a6b0d4(&c->cells, cell);
	WindowUnlockData(w);
	return 1;
}

int ContainerRemovePopup(int w, int popup)
{
	LinkList *popups = &((Container *)WindowLockData(w))->popups;
	int id;

	for (id = popups->first; id; id = FUN_08a6bd54(popups, id)) {
		if (FUN_08a6b840(popups, id) == popup) {
			FUN_08a6be5c(popups, id);
			break;
		}
	}
	WindowUnlockData(w);
	return id;
}

void ContainerShowPopup(int w, int popup, int visible)
{
	if (visible) {
		if (!FUN_08a37330(popup))
			FUN_08a3462c(w, popup);
	} else {
		if (FUN_08a37330(popup))
			ContainerRemovePopup(w, popup);
	}
	FUN_08a37364(popup, visible);
}

void ContainerDestroyGrid(int w)
{
	Container *c = (Container *)WindowLockData(w);
	GridSize *g = (GridSize *)HeapLock(c->grid);
	int i = g->columns * g->rows;
	int end = g->columns + i + g->rows - 2;

	for (; i < end; i++) {
		int bar = FUN_08a6b190(&c->cells, i);

		ContainerShowPopup(w, bar, 0);
		FUN_08a377f0(bar);
	}
	HeapUnlock(c->grid);
	FUN_08b03e3c(c->grid);
	CellListClear(&c->cells);
	c->grid = 0;
	WindowUnlockData(w);
	FUN_08a37364(w, 1);
}

int ContainerRemoveChild(int w, int child)
{
	LinkList *children = &((Container *)WindowLockData(w))->children;
	int id;

	for (id = children->first; id; id = FUN_08a6bd54(children, id)) {
		if (FUN_08a6b840(children, id) == child) {
			FUN_08a6be5c(children, id);
			break;
		}
	}
	WindowUnlockData(w);
	return id;
}

void ContainerDestroy(int w)
{
	Container *c = (Container *)WindowLockData(w);

	LinkListClear(&c->popups);
	FUN_08a6b640(&c->popups);
	LinkListClear(&c->children);
	FUN_08a6b640(&c->children);
	CellListClear(&c->cells);
	FUN_08a6afa0(&c->cells);
	ContainerRemoveChild(w, &c->verticalBar);
	ContainerRemoveChild(w, &c->horizontalBar);
	if (c->verticalBar)
		FUN_08a377f0(c->verticalBar);
	if (c->horizontalBar)
		FUN_08a377f0(c->horizontalBar);
	WindowUnlockData(w);
}

void ContainerMoveTree(Window *w, int x, int y)
{
	int area[4];
	int parentArea[4];
	int parent;
	int childX;
	int childY;

	FUN_08a34410(w);
	FUN_08a36d7c(w, area);
	area[0] = x;
	area[1] = y;
	parent = FUN_08a36fe8(w);
	if (parent) {
		FUN_08a36db8(parent, parentArea);
		area[0] += parentArea[0];
		area[1] += parentArea[1];
	}
	FUN_08a35058(w, area);
	if (WINDOW_EXTRA(w)[0] == 4 || FUN_08a341e0(w)) {
		Container *c = (Container *)WindowLockData(w);
		LinkList *children = &c->children;
		int id;

		for (id = children->first; id; id = FUN_08a6bd54(children, id)) {
			Window *child = (Window *)FUN_08a6b840(children, id);

			if (child->d->cls->type == 2) {
				FUN_08a35118(child, &childX, &childY);
				ContainerMoveTree(child, childX, childY);
			}
		}
		if (c->grid) {
			GridSize *g = (GridSize *)HeapLock(c->grid);
			int n = 0;
			int i;
			int j;

			for (i = 0; i < g->rows; i++) {
				for (j = 0; j < g->columns; j++) {
					Window *cell = (Window *)FUN_08a6b190(&c->cells, n);

					FUN_08a35118(cell, &childX, &childY);
					ContainerMoveTree(cell, childX, childY);
					n++;
				}
			}
			HeapUnlock(c->grid);
		}
		WindowUnlockData(w);
	}
	FUN_08a33f88(w);
}

void ContainerMoveChildren(int w, int area, int dx, int dy)
{
	LinkList *children = &((Container *)WindowLockData(w))->children;
	int id;

	for (id = children->first; id; id = FUN_08a6bd54(children, id)) {
		Window *child = (Window *)FUN_08a6b840(children, id);

		if (child->d->cls->type != 5) {
			int area[4];

			FUN_08a36d7c(child, area);
			FUN_08a37450(child, area[0] + dx, area[1] + dy);
		}
	}
	WindowUnlockData(w);
}

int ContainerControlAt(int w, int x, int y)
{
	LinkList *children = &((Container *)WindowLockData(w))->children;
	int found = 0;
	int id;

	for (id = children->first; id; id = FUN_08a6bd54(children, id)) {
		int child = FUN_08a6b840(children, id);

		if (WindowLayer(child) != 1 && FUN_08a37330(child)) {
			int area[4];

			FUN_08a36d7c(child, area);
			if (FUN_08aeec14(area, x, y)) {
				found = child;
				break;
			}
		}
	}
	WindowUnlockData(w);
	return found;
}

int WindowOpenGraphics(Window *w, int area)
{
	if (WINDOW_EXTRA(w)[1] == 0)
		return WindowBeginPaint(w, area);
	return 0;
}

void ContainerClear(int w)
{
	int area[4];
	int inner[4];
	int clip[4];
	int g;

	FUN_08a33cf4(w, area);
	FUN_08a33d38(w, area, inner);
	g = WindowOpenGraphics(w, inner);
	if (g) {
		FUN_08a33a80(w, w);
		FUN_08a3900c(w, g, clip);
		WindowSetClip(w, g, inner);
		FUN_08a39c28(w, g, inner, 0xffffff);
		FUN_08a390d4(w, g, clip);
		FUN_08a33a80(w, 0);
		FUN_08a36148(w, g);
	}
}
