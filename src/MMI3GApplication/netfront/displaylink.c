/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "linklist.h"

void DisplayLinkFlush(int link, int a, int b) __asm__("FUN_08a33178");
void DisplayLinkResize(int link, int a, int b) __asm__("FUN_08a33274");
void UiCopyArea(int *ui, int g, int *from, int x, int y) __asm__("FUN_08a33340");
void UiSetCursor(int *ui, int cursor) __asm__("FUN_08a33508");
int RectSet() __asm__("FUN_08aeeb24");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
int FUN_08a6b840();
int FUN_08a6bd54();

void DisplayLinkFlush(int link, int a, int b)
{
	DisplayLink *l = (DisplayLink *)HeapLock(link);

	l->ops->flush(l->context, a, b);
	HeapUnlock(link);
}

void DisplayLinkResize(int link, int a, int b)
{
	DisplayLink *l = (DisplayLink *)HeapLock(link);

	l->ops->resize(l->context, a, b);
	HeapUnlock(link);
}

void UiCopyArea(int *ui, int g, int *from, int x, int y)
{
	int sx = from[0];
	int sy = from[1];
	int to[4];
	LinkList *links;
	int id;

	RectSet(to, x, y, from[2], from[3]);
	links = (LinkList *)(ui + 24);
	for (id = links->first; id; id = FUN_08a6bd54(links, id)) {
		int link = FUN_08a6b840(links, id);
		DisplayLink *l = (DisplayLink *)HeapLock(link);

		if (l->open)
			l->ops->copy(l->context, sx, sy, g, to);
		HeapUnlock(link);
	}
}

void UiSetCursor(int *ui, int cursor)
{
	LinkList *links = (LinkList *)(ui + 24);
	int id;

	for (id = links->first; id; id = FUN_08a6bd54(links, id)) {
		int link = FUN_08a6b840(links, id);
		DisplayLink *l = (DisplayLink *)HeapLock(link);

		if (l->open)
			l->ops->cursor(l->context, cursor);
		HeapUnlock(link);
	}
}
