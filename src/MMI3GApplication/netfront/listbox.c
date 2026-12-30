/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "box.h"
#include "listbox.h"

void DropDownOpen() __asm__("FUN_08a239bc");
int ListSet(int w, int *request) __asm__("FUN_08a25b68");
int ListKeyDown(int w, int *event) __asm__("FUN_08a25db4");
int ListPointerMove(int w, int event) __asm__("FUN_08a25fd8");
int ListPointerUp(int w, int event) __asm__("FUN_08a26028");
int ListItemAt(int w, int index) __asm__("FUN_08a265e0");
int ListItemGetLines(int w, int id) __asm__("FUN_08a26640");
int ListIndexAtLine(int w, int line) __asm__("FUN_08a266e8");
int ListLineOfItem(int w, int item) __asm__("FUN_08a26768");
int ListItemSetFlags(int w, int flags, int id) __asm__("FUN_08a267dc");
int ListItemGetFlags(int w, int id) __asm__("FUN_08a2683c");
void ListItemSetWidth(int w, int width, int id) __asm__("FUN_08a268c4");
int ListItemGetWidth(int w, int id) __asm__("FUN_08a26918");
void ListItemSetHeight(int w, int height, int id) __asm__("FUN_08a2696c");
int ListItemGetHeight(int w, int id) __asm__("FUN_08a269c0");
int ListItemGetTotalHeight(int w, int id) __asm__("FUN_08a26a1c");
int ListItemIsSelectable(int w, int id) __asm__("FUN_08a26b6c");
int ListIndexOfItem() __asm__("FUN_08a26b9c");
int ListItemGetIndent(ListItem *item) __asm__("FUN_08a26c08");
void ListUpdateWidth(int w) __asm__("FUN_08a26c64");
int ListTextAt(int w, int index) __asm__("FUN_08a26ce0");
int ListMeasureItem(Window *w, int *item) __asm__("FUN_08a26d74");
int ListLayoutItems(int w, int width) __asm__("FUN_08a2716c");
int ListCountLines(int w) __asm__("FUN_08a27200");
void ListGetPreferredSize() __asm__("FUN_08a27404");
int ListNextSelectable() __asm__("FUN_08a2749c");
int ListPreviousSelectable() __asm__("FUN_08a27564");
int ListIsMultiple(int w) __asm__("FUN_08a2797c");
int ListIsPopup(int w) __asm__("FUN_08a27a60");
int ListIsPicked(int w) __asm__("FUN_08a27ae0");
int ListValueAt(int w, int index) __asm__("FUN_08a27db8");
int ListMeasureItemHeight(Window *w, int *item) __asm__("FUN_08a27e28");
void ListSetTopIndex(int w, int index) __asm__("FUN_08a27f14");
int ListHasMoreBelow(int w) __asm__("FUN_08a28110");
void ListFindSelected(int w, int *index, int *item) __asm__("FUN_08a285d0");
int ListGetSelectedIndex(int w) __asm__("FUN_08a286a8");
int ListIndexAfterRemove(int w, int removed, int index) __asm__("FUN_08a28a7c");
void ListLayoutScrollBar(Window *w) __asm__("FUN_08a28ab8");
void ListLayoutClient(Window *w) __asm__("FUN_08a28b64");
void ListSetDisabled(Window *w, int disabled) __asm__("FUN_08a28c50");
int ListVisibleLines(int w) __asm__("FUN_08a28d50");
void ListResize(int w, int width, int height) __asm__("FUN_08a29080");
int ListScrollBy(int bar, int kind, int w, int delta) __asm__("FUN_08a29454");
int ListSelectSingle(int w, int id, int on, int notify) __asm__("FUN_08a2992c");
int ListToggle(int w, int index, int notify) __asm__("FUN_08a29a88");
int ListKeyEnter() __asm__("FUN_08a2a254");
int ListKeyHome() __asm__("FUN_08a2a5e4");
int ListKeyEnd() __asm__("FUN_08a2a654");
int ListPointerRelease(int w, int event) __asm__("FUN_08a2a898");
int ListGetScrollKeys(int w) __asm__("FUN_08a2a914");
int ListEnableByName(int w, int *request) __asm__("FUN_08a2ac00");
int ListEnableByValue(int w, int *request) __asm__("FUN_08a2ac90");
int ListSetFont() __asm__("FUN_08a2ad20");
int ListSetup(int w, int *init) __asm__("FUN_08a2ae24");
int ListGetTextByName(int w, int *request) __asm__("FUN_08a2afe4");
int ListGetTextByValue(int w, int *request) __asm__("FUN_08a2b064");
int ListGetPreferredSizeRequest(int w, int *request) __asm__("FUN_08a2b114");
int ListSetColors(int w, int *request) __asm__("FUN_08a2bbd4");
char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
void WindowSetSize() __asm__("FUN_08a37488");
void WindowInvalidate() __asm__("FUN_08a374c4");
int WindowIsRightToLeft() __asm__("FUN_08a376e8");
void WindowMirrorChild() __asm__("FUN_08a3828c");
void WindowGetFontMetrics() __asm__("FUN_08a39440");
int WindowTextWidth() __asm__("FUN_08a39564");
int RectSet() __asm__("FUN_08aeeb24");
void RectCopy() __asm__("FUN_08aeeb60");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
char * StrHandleLock() __asm__("FUN_08b03f08");
void StrHandleUnlock() __asm__("FUN_08b03f30");
char * StoreLock() __asm__("FUN_08b04cc8");
char * StoreDeref() __asm__("FUN_08b04d18");
int StrHandleDup() __asm__("FUN_08b8f718");
int StrHandleLength() __asm__("FUN_08b8f848");
int FUN_08a265ac();
int FUN_08a26694();
int FUN_08a266c8();
void FUN_08a26ab8();
void FUN_08a26af4();
int FUN_08a26d4c();
int FUN_08a26e3c();
int FUN_08a272c8();
int FUN_08a2739c();
int FUN_08a27638();
int FUN_08a277dc();
int FUN_08a27a2c();
void FUN_08a27a9c();
int FUN_08a27b50();
void FUN_08a27e7c();
int FUN_08a27eac();
int FUN_08a27ee0();
int FUN_08a27f8c();
int FUN_08a280c0();
int FUN_08a28370();
int FUN_08a2870c();
void FUN_08a28e34();
void FUN_08a29338();
void FUN_08a297a0();
int FUN_08a297ec();
void FUN_08a298b0();
int FUN_08a299e0();
int FUN_08a2a2fc();
int FUN_08a2a334();
int FUN_08a2a458();
int FUN_08a2a584();
int FUN_08a2a59c();
int FUN_08a2a5b4();
int FUN_08a2a5cc();
int FUN_08a2a884();
int FUN_08a2a9dc();
int FUN_08a2aa4c();
int FUN_08a2aa70();
int FUN_08a2ab28();
int FUN_08a2abe0();
int FUN_08a2af40();
int FUN_08a2af58();
int FUN_08a2c1b4();
void FUN_08a36d7c();
void FUN_08a36d9c();
void FUN_08a36db8();
void FUN_08a36dd8();
int FUN_08a36e3c();
int FUN_08a36e7a();
void FUN_08a36eb8();
void FUN_08a36ef0();
void FUN_08a36f44();
int FUN_08a36fe8();
int FUN_08a37348();
void FUN_08a37624();
void FUN_08a3766c();
int FUN_08a376a0();
void FUN_08a376ba();
int FUN_08a6bd54();
int FUN_08a6bef8();
int FUN_08aef036();

int ListSet(int w, int *request)
{
	int r = 0;

	switch (*request) {
	case 2:
		r = FUN_08a2a9dc(w, request);
		break;
	case 17:
		r = FUN_08a2aa4c(w, request);
		break;
	case 3:
		r = FUN_08a2aa70(w, request);
		break;
	case 4:
		r = FUN_08a2ab28(w, request);
		break;
	case 8:
		r = FUN_08a2abe0(w, request);
		break;
	case 9:
		r = ListEnableByName(w, request);
		break;
	case 10:
		r = ListEnableByValue(w, request);
		break;
	case 15:
		r = FUN_08a2af40(w, request);
		break;
	case 18:
		r = FUN_08a2af58(w, request);
		break;
	case 14:
		r = ListSetColors(w, request);
		break;
	default:
		return r;
	}
	if (r)
		WindowInvalidate(w);
	return r;
}

int ListKeyDown(int w, int *event)
{
	int r = 0;

	FUN_08a297a0(w, event);
	switch (event[2]) {
	case 0x1000a:
		r = ListKeyEnter(w, event);
		break;
	case 0x1001b:
		r = FUN_08a2a2fc(w, event);
		break;
	case 0x10021:
		r = FUN_08a2a334(w, event);
		break;
	case 0x10022:
		r = FUN_08a2a458(w, event);
		break;
	case 0x10025:
		r = FUN_08a2a584(w, event);
		break;
	case 0x10026:
		r = FUN_08a2a59c(w, event);
		break;
	case 0x10027:
		r = FUN_08a2a5b4(w, event);
		break;
	case 0x10028:
		r = FUN_08a2a5cc(w, event);
		break;
	case 0x10024:
		r = ListKeyHome(w, event);
		break;
	case 0x10023:
		r = ListKeyEnd(w, event);
		break;
	default:
		return r;
	}
	if (r)
		WindowInvalidate(w);
	return r;
}

int ListPointerMove(int w, int event)
{
	int r;

	if (FUN_08a297ec(w, event))
		return 1;
	r = FUN_08a2a884(w, event);
	if (r)
		WindowInvalidate(w);
	return r;
}

int ListPointerUp(int w, int event)
{
	int r;

	if (FUN_08a297ec(w, event))
		return 1;
	r = ListPointerRelease(w, event);
	if (r)
		WindowInvalidate(w);
	return r;
}

int ListItemAt(int w, int index)
{
	List *l;
	int id;

	if (index < 0 || FUN_08a265ac(w) < 1)
		return 0;
	l = (List *)WindowLockData(w);
	id = FUN_08a6bef8(&l->items, index);
	WindowUnlockData(w);
	return id;
}

int ListItemGetLines(int w, int id)
{
	List *l = (List *)WindowLock(w);
	int n = LIST_ITEM(l, id)->lines;

	WindowUnlock(w);
	return n;
}

int ListIndexAtLine(int w, int line)
{
	int n = 0;
	int lines = 0;
	ListStore *items = &((List *)WindowLock(w))->items;
	int id;

	for (id = items->first; id; id = FUN_08a6bd54(items, id)) {
		int next = lines + ListItemGetLines(w, id);

		if (line < next)
			break;
		lines = next;
		n++;
	}
	WindowUnlock(w);
	return n;
}

int ListLineOfItem(int w, int item)
{
	int lines = 0;
	ListStore *items = &((List *)WindowLockData(w))->items;
	int id;

	for (id = items->first; id; id = FUN_08a6bd54(items, id)) {
		if (id == item)
			break;
		lines += ListItemGetLines(w, id);
	}
	WindowUnlockData(w);
	return lines;
}

int ListItemSetFlags(int w, int flags, int id)
{
	if (id) {
		List *l = (List *)WindowLock(w);

		LIST_ITEM(l, id)->flags = flags;
		WindowUnlock(w);
		return 1;
	}
	return 0;
}

int ListItemGetFlags(int w, int id)
{
	int flags = 0;

	if (id) {
		List *l = (List *)WindowLock(w);

		flags = LIST_ITEM(l, id)->flags;
		WindowUnlock(w);
	}
	return flags;
}

void ListItemSetWidth(int w, int width, int id)
{
	List *l = (List *)WindowLock(w);

	LIST_ITEM(l, id)->width = width;
	WindowUnlock(w);
}

int ListItemGetWidth(int w, int id)
{
	List *l = (List *)WindowLock(w);
	int n = LIST_ITEM(l, id)->width;

	WindowUnlock(w);
	return n;
}

void ListItemSetHeight(int w, int height, int id)
{
	List *l = (List *)WindowLock(w);

	LIST_ITEM(l, id)->height = height;
	WindowUnlock(w);
}

int ListItemGetHeight(int w, int id)
{
	int n = 0;

	if (id) {
		List *l = (List *)WindowLock(w);

		n = LIST_ITEM(l, id)->height;
		WindowUnlock(w);
	}
	return n;
}

int ListItemGetTotalHeight(int w, int id)
{
	int n = 0;

	if (id) {
		int h = ListItemGetHeight(w, id);
		List *l = (List *)WindowLock(w);

		n = h * LIST_ITEM(l, id)->lines;
		WindowUnlock(w);
	}
	return n;
}

int ListItemIsSelectable(int w, int id)
{
	int flags = ListItemGetFlags(w, id);
	int r = 0;

	if (!(flags & 2)) {
		if (!(flags & 0x20))
			r = 1;
	}
	return r;
}

int ListItemGetIndent(ListItem *item)
{
	if (item->flags & 2)
		return 0;
	if (item->flags & 4)
		return 10;
	return 0;
}

void ListUpdateWidth(int w)
{
	List *l = (List *)WindowLock(w);

	if (!l->wide)
		l->width = 30;
	else {
		ListStore *items;
		int id;

		l->width = 0;
		items = &l->items;
		for (id = items->first; id; id = FUN_08a6bd54(items, id)) {
			int n = ListItemGetWidth(w, id);

			if (n > l->width)
				l->width = n;
		}
	}
	WindowUnlock(w);
}

int ListTextAt(int w, int index)
{
	int text = 0;
	List *l = (List *)WindowLock(w);
	int id = ListItemAt(w, index);

	if (id)
		text = LIST_ITEM(l, id)->text;
	WindowUnlock(w);
	return text;
}

int ListMeasureItem(Window *w, int *item)
{
	int n = 0;

	if (item[0]) {
		List *l = (List *)WindowLockData(w);

		n = WindowTextWidth(FUN_08a36fe8(w), item[2], StrHandleLock(item[0]), StrHandleLength(item[0]), l->encoding);
		StrHandleUnlock(item[0]);
		WindowUnlockData(w);
	}
	n += ListItemGetIndent(item);
	n += ((int *)w->d)[25] + ((int *)w->d)[23];
	if (item[1] & 2)
		n++;
	return n;
}

int ListLayoutItems(int w, int width)
{
	int r = 1;

	if (FUN_08a265ac(w) > 0 && FUN_08a26d4c(w)) {
		ListStore *items = &((List *)WindowLockData(w))->items;
		int id;

		for (id = items->first; id; id = FUN_08a6bd54(items, id))
			r = FUN_08a26e3c(w, id, width);
		WindowUnlockData(w);
	}
	return r;
}

int ListCountLines(int w)
{
	int n = 0;
	List *l = (List *)WindowLock(w);

	if (FUN_08a26d4c(w)) {
		if (FUN_08a265ac(w) > 0) {
			ListStore *items = &l->items;
			int id;

			for (id = items->first; id; id = FUN_08a6bd54(items, id))
				n += LIST_ITEM(l, id)->lines;
		}
	} else
		n = FUN_08a265ac(w);
	WindowUnlock(w);
	return n;
}

int ListIsMultiple(int w)
{
	int r = ((unsigned)((List *)WindowLock(w))->flags >> 1) & 1;

	WindowUnlock(w);
	return r;
}

int ListIsPopup(int w)
{
	int r = (((List *)WindowLock(w))->flags >> 2) & 1;

	WindowUnlock(w);
	return r;
}

int ListIsPicked(int w)
{
	int r = (((List *)WindowLock(w))->flags >> 3) & 1;

	WindowUnlock(w);
	return r;
}

int ListValueAt(int w, int index)
{
	int value = 0;
	List *l = (List *)WindowLock(w);

	if (index >= 0) {
		int id = ListItemAt(w, index);

		if (id)
			value = LIST_ITEM(l, id)->value;
	}
	WindowUnlock(w);
	return value;
}

int ListMeasureItemHeight(Window *w, int *item)
{
	FontMetrics m;

	WindowGetFontMetrics(FUN_08a36fe8(w), item[2], &m);
	return FontHeight(&m) + ((Box *)w->d)->padding.top + ((Box *)w->d)->padding.bottom;
}

void ListSetTopIndex(int w, int index)
{
	List *l = (List *)WindowLock(w);

	l->f2c = index;
	l->f28 = ListItemAt(w, index);
	WindowUnlock(w);
}

int ListHasMoreBelow(int w)
{
	int line = FUN_08a280c0(w);
	int last;

	if (line == -1)
		return 0;
	last = FUN_08a26694(w);
	if (last < ListIndexAtLine(w, line))
		return 1;
	else
		return 0;
}

void ListFindSelected(int w, int *index, int *item)
{
	int n = 0;
	List *l = (List *)WindowLockData(w);
	ListStore *items = &l->items;
	int id = items->first;
	int found = -1;
	int which = 0;

	for (; id; id = FUN_08a6bd54(items, id)) {
		if (LIST_LOCK_ITEM(l, id)->flags & 0x10) {
			LIST_UNLOCK_ITEM(l, id);
			which = id;
			found = n;
			break;
		}
		n++;
		LIST_UNLOCK_ITEM(l, id);
	}
	if (index)
		*index = found;
	if (item)
		*item = which;
	WindowUnlockData(w);
}

int ListGetSelectedIndex(int w)
{
	int index;

	if (ListIsMultiple(w))
		ListFindSelected(w, &index, 0);
	else {
		index = ListIndexOfItem(w, ((List *)WindowLock(w))->f1c);
		WindowUnlock(w);
	}
	return index;
}

int ListIndexAfterRemove(int w, int removed, int index)
{
	if (removed <= index) {
		if (FUN_08a265ac(w) == 0)
			index = -1;
		else {
			index--;
			if (index < 0)
				index = 0;
		}
	}
	return index;
}

void ListLayoutScrollBar(Window *w)
{
	int area[4];
	int bar[4];
	int scrollbar;
	int width;
	Box *b;

	FUN_08a36d7c(w, area);
	scrollbar = FUN_08a2739c(w);
	width = FUN_08a2c1b4(scrollbar);
	b = (Box *)w->d;
	RectSet(bar, area[0] + area[2] - width - b->margin.left, area[1] + b->margin.top, width, area[3] - (b->margin.top + b->margin.bottom));
	FUN_08a36d9c(scrollbar, bar);
	if (WindowIsRightToLeft(w))
		WindowMirrorChild(w, scrollbar);
}

void ListLayoutClient(Window *w)
{
	Box *b = (Box *)w->d;
	int area[4];
	int scrollbar;

	RectCopy(area, &b->x);
	FUN_08aef036(area, b->margin.left, b->margin.bottom, b->margin.right, b->margin.top);
	FUN_08aef036(area, b->border.left, b->border.bottom, b->border.right, b->border.top);
	scrollbar = FUN_08a2739c(w);
	if (FUN_08a37348(scrollbar)) {
		area[2] -= FUN_08a2c1b4(scrollbar);
		if (WindowIsRightToLeft(w))
			area[0] += FUN_08a2c1b4(scrollbar);
	}
	FUN_08a36dd8(w, area);
}

void ListSetDisabled(Window *w, int disabled)
{
	char *d = (char *)w->d;

	if (disabled)
		*(int *)(d + 12) |= 16;
	else
		*(int *)(d + 12) &= ~16;
	FUN_08a3766c(FUN_08a2739c(w), disabled);
}

int ListVisibleLines(int w)
{
	int n = 0;
	int height = 0;
	int top;
	List *l;
	int id;
	int area[4];

	l = (List *)WindowLockData(w);
	top = FUN_08a27eac(w);
	id = FUN_08a27ee0(w);
	FUN_08a36db8(w, area);
	if (id) {
		int line = ListLineOfItem(w, id);

		int isFull = 0;

		do {
			int lines = ListItemGetLines(w, id);
			int h = ListItemGetHeight(w, id);
			int i;

			for (i = 0; i < lines; i++) {
				if (line >= top) {
					height += h;
					if (height > area[3]) {
						isFull = 1;
						break;
					}
					n++;
				}
				line++;
			}
			if (isFull)
				break;
			id = FUN_08a6bd54(&l->items, id);
		} while (id);
	}
	WindowUnlockData(w);
	if (n == 0)
		n = 1;
	return n;
}

void ListResize(int w, int width, int height)
{
	int *d = (int *)HeapLock(w);

	d[8] = width;
	d[9] = height;
	ListLayoutClient(w);
	ListLayoutScrollBar(w);
	ListLayoutItems(w, d[12]);
	FUN_08a27e7c(w, 0);
	ListSetTopIndex(w, 0);
	FUN_08a28370(w, FUN_08a27a2c(w), 1, 0, 0, 1);
	FUN_08a28e34(w);
	HeapUnlock(w);
}

int ListScrollBy(int bar, int kind, int w, int delta)
{
	int top = FUN_08a27eac(w) + delta;
	int count = ListCountLines(w);
	int visible = ListVisibleLines(w);

	if (top + visible > count)
		top = count - visible;
	if (top < 0)
		top = 0;
	FUN_08a27e7c(w, top);
	ListSetTopIndex(w, ListIndexAtLine(w, top));
	if (delta) {
		FUN_08a28e34(w);
		WindowInvalidate(w);
	}
	return 1;
}

int ListSelectSingle(int w, int id, int on, int notify)
{
	int r = 1;
	List *l = (List *)WindowLockData(w);
	int old = FUN_08a2870c(w);

	if (on) {
		if (old)
			FUN_08a26af4(w, old, 0x10);
		FUN_08a26ab8(w, id, 0x10);
		l->f1c = id;
		if (notify)
			FUN_08a298b0(w, id);
	} else {
		FUN_08a26af4(w, id, 0x10);
		if (old == id)
			l->f1c = 0;
		r = 0;
	}
	WindowUnlockData(w);
	return r;
}

int ListToggle(int w, int index, int notify)
{
	if (index != -1) {
		int id = ListItemAt(w, index);

		if (id && ListItemIsSelectable(w, id)) {
			FUN_08a299e0(w, id, !(ListItemGetFlags(w, id) & 0x10), notify);
			return 1;
		}
	}
	return 0;
}

int ListPointerRelease(int w, int event)
{
	int r = 0;

	if (ListIsPicked(w)) {
		int owner;

		FUN_08a29338(w, 0);
		owner = FUN_08a27b50(w);
		if (owner && ListIsPopup(w))
			DropDownOpen(owner, 0);
		FUN_08a27a9c(w, 0);
		r = 1;
	}
	return r;
}

int ListGetScrollKeys(int w)
{
	int keys;
	int distance;
	int next;
	int index;
	int id;

	if (FUN_08a376a0(w))
		return 0;
	keys = 0x10;
	if (!FUN_08a272c8(w))
		return 0x10;
	index = FUN_08a27a2c(w);
	id = FUN_08a27f8c(w);
	if (FUN_08a266c8(w) || (index >= 0 && ListPreviousSelectable(w, id, &distance, &next)))
		keys = 0x15;
	if (ListHasMoreBelow(w) || (index >= 0 && ListNextSelectable(w, id, &distance, &next)))
		keys |= 10;
	return keys;
}

int ListEnableByName(int w, int *request)
{
	int r = 0;
	int index;

	WindowLockData(w);
	if (FUN_08a27638(w, request[2], &index, 0)) {
		int id = ListItemAt(w, index);

		if (id) {
			if (request[1])
				FUN_08a26ab8(w, id, 0x20);
			else
				FUN_08a26af4(w, id, 0x20);
			r = 1;
		}
	}
	WindowUnlockData(w);
	return r;
}

int ListEnableByValue(int w, int *request)
{
	int r = 0;
	int index;

	WindowLockData(w);
	if (FUN_08a277dc(w, request[2], &index, 0)) {
		int id = ListItemAt(w, index);

		if (id) {
			if (request[1])
				FUN_08a26ab8(w, id, 0x20);
			else
				FUN_08a26af4(w, id, 0x20);
			r = 1;
		}
	}
	WindowUnlockData(w);
	return r;
}

int ListSetup(int w, int *init)
{
	List *l = (List *)WindowLock(w);
	int font;
	int width;
	int height;

	l->encoding = init[2];
	font = init[5];
	ListSetFont(w, font);
	ListGetPreferredSize(w, 0, font, &width, &height);
	WindowSetSize(w, width, height);
	l->f8 = init[6];
	if (WindowIsRightToLeft(w))
		l->fa4 = 0x74;
	FUN_08a376ba(l->scrollbar, init[29]);
	if (init[11])
		l->flags |= 2;
	else
		l->flags &= ~2;
	WindowUnlock(w);
	FUN_08a36eb8(w, init[26]);
	FUN_08a36ef0(w, init[27]);
	if (FUN_08a36e7a(w, init[27])) {
		FUN_08a37624(w, 1);
		FUN_08a37624(l->scrollbar, 1);
	}
	FUN_08a36e3c(w, init[26]);
	return 1;
}

int ListGetTextByName(int w, int *request)
{
	int r = 0;
	List *l = (List *)WindowLockData(w);
	int index;

	if (FUN_08a27638(w, request[3], &index, 0)) {
		request[1] = StrHandleDup(ListTextAt(w, index));
		request[2] = l->encoding;
		r = request[1] != 0;
	}
	WindowUnlockData(w);
	return r;
}

int ListGetTextByValue(int w, int *request)
{
	int r = 0;
	List *l = (List *)WindowLockData(w);
	int index;

	if (FUN_08a277dc(w, request[3], &index, 0)) {
		request[1] = StrHandleDup(ListTextAt(w, index));
		request[2] = l->encoding;
		r = request[1] != 0;
	}
	WindowUnlockData(w);
	return r;
}

int ListGetPreferredSizeRequest(int w, int *request)
{
	int *init = (int *)request[1];

	ListGetPreferredSize(w, init[3], init[5], request + 2, request + 3);
	return 1;
}

int ListSetColors(int w, int *request)
{
	int plain = 1;

	if (!FUN_08a36e7a(w, request[2])) {
		FUN_08a36f44(w);
		plain = 0;
	}
	FUN_08a37624(w, plain);
	FUN_08a37624(FUN_08a2739c(w), plain);
	return 1;
}
