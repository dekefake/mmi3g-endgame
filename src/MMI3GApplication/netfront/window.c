/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "linklist.h"

int DropDownIsOpen() __asm__("FUN_08a22ffc");
void DropDownOpen() __asm__("FUN_08a239bc");
int IconGetSize() __asm__("FUN_08a2553c");
int ListIsPopup() __asm__("FUN_08a27a60");
int WindowGetUi() __asm__("FUN_08a36cf0");
char *WindowLockData(int w) __asm__("FUN_08a36d04");
int WindowLayer(Window *w) __asm__("FUN_08a36fb4");
void WindowToScreen(int w, int x, int y, int *outX, int *outY) __asm__("FUN_08a36ffc");
int WindowHasMargin(Window *w) __asm__("FUN_08a370bc");
void WindowSetSize() __asm__("FUN_08a37488");
void WindowInvalidate(Window *w) __asm__("FUN_08a374c4");
int WindowIsRightToLeft(int w) __asm__("FUN_08a376e8");
int WindowHasFocus(Window *w) __asm__("FUN_08a37714");
int WindowSetFocus(int w) __asm__("FUN_08a3785c");
int WindowSetup(Window *w, int *init) __asm__("FUN_08a379c4");
int WindowRequest(Window *w, int *request) __asm__("FUN_08a37a90");
int WindowQuery(int w, int *request) __asm__("FUN_08a37b34");
int WindowChildContains(int w, int child, int x, int y) __asm__("FUN_08a37bf8");
void WindowMirrorChild(int w, int child) __asm__("FUN_08a3828c");
int WindowIsActive(Window *w) __asm__("FUN_08a38478");
void WindowSetActive(Window *w, int active) __asm__("FUN_08a384d8");
void WindowNotifyBrowser(int w) __asm__("FUN_08a3891c");
void WindowActivateOnly(int **w, int modal) __asm__("FUN_08a38a58");
void WindowGetSize() __asm__("FUN_08a38c80");
int WindowOpenMain(int theme, char *browser, int page) __asm__("FUN_08a38cf8");
int WindowClipForPaint(int w, int g, int saved) __asm__("FUN_08a3919c");
void UiSetCursorKind(int *ui, int kind) __asm__("FUN_08a3a210");
int RectSet() __asm__("FUN_08aeeb24");
void RectCopy() __asm__("FUN_08aeeb60");
int RectIsEmpty() __asm__("FUN_08aeebc0");
int RectIntersect() __asm__("FUN_08aeec80");
char * HeapLock() __asm__("FUN_08b03e80");
void FUN_08a254d8();
int FUN_08a25508();
int FUN_08a25a1c();
void FUN_08a25a34();
int FUN_08a272c8();
int FUN_08a2ed60();
void FUN_08a2ed98();
int FUN_08a31208();
int FUN_08a3121a();
void FUN_08a3122c();
void FUN_08a31250();
int FUN_08a31262();
void FUN_08a33858();
void FUN_08a33888();
int FUN_08a338ec();
int FUN_08a34394();
int FUN_08a34bf4();
void FUN_08a34c68();
void FUN_08a34c9c();
void FUN_08a34cdc();
void FUN_08a35004();
void FUN_08a35058();
int FUN_08a35598();
int FUN_08a36bd0();
int FUN_08a36cdc();
void FUN_08a36d7c();
void FUN_08a36d9c();
void FUN_08a36db8();
int FUN_08a36fe8();
void FUN_08a37200();
int FUN_08a37218();
int FUN_08a37330();
void FUN_08a37364();
void FUN_08a37610();
void FUN_08a3766c();
void FUN_08a376ba();
int FUN_08a376d0();
int FUN_08a37784();
void FUN_08a3900c();
void FUN_08a390d4();
void FUN_08a3a0e8();
void FUN_08a3a184();
int FUN_08a6b840();
int FUN_08a6bd54();
int FUN_08aeebe0();
int FUN_08aeec14();
int FUN_08be9f20();
void FUN_08be9f58();

char *WindowLockData(int w)
{
	return HeapLock(w) + 0xc4;
}

int WindowLayer(Window *w)
{
	int r = 2;

	switch (w->d->cls->type) {
	case 0:
	case 1:
		r = 0;
		break;
	case 2:
	case 3:
		r = 1;
		break;
	}
	return r;
}

void WindowToScreen(int w, int x, int y, int *outX, int *outY)
{
	if (WindowLayer(w) == 2) {
		int area[4];

		FUN_08a34c9c(FUN_08a36fe8(w), x, y, outX, outY);
		FUN_08a36d7c(w, area);
		*outX -= area[0];
		*outY -= area[1];
	} else
		FUN_08a34c9c(w, x, y, outX, outY);
}

int WindowHasMargin(Window *w)
{
	WindowData *d = w->d;

	if (d->f44 || d->f3c || d->f38 || d->f40)
		return 1;
	return 0;
}

void WindowInvalidate(Window *w)
{
	Window *parent;
	int area[4];
	int client[4];
	int layer;

	if (!FUN_08a37330(w))
		return;
	parent = w;
	layer = WindowLayer(w);
	if (layer != 1) {
		if (layer != 2)
			return;
		parent = (Window *)FUN_08a36fe8(w);
	}
	if (!parent)
		return;
	FUN_08a36d7c(w, area);
	if (WindowLayer(w) == 2 && FUN_08a34394(parent) && !(w->d->cls->type == 10 && ListIsPopup(w) && FUN_08a272c8(w))) {
		FUN_08a36db8(parent, client);
		RectIntersect(client, area, area);
	}
	FUN_08a3a0e8(parent, area);
}

int WindowIsRightToLeft(int w)
{
	int r = 0;

	if (FUN_08a376d0(w) & 1)
		r = 1;
	return r;
}

int WindowHasFocus(Window *w)
{
	int focus;
	int layer = WindowLayer(w);

	if (layer == 1) {
		if (WINDOW_EXTRA(w)[0] == 5)
			focus = FUN_08a3121a(WindowGetUi(w));
		else
			focus = FUN_08a31262(WindowGetUi(w));
	} else if (layer == 2)
		focus = FUN_08a3121a(WindowGetUi(w));
	else
		return 0;
	return focus == (int)w;
}

int WindowSetFocus(int w)
{
	int r = 0;

	if (!WindowHasFocus(w)) {
		if (WindowLayer(w) == 2) {
			int old = FUN_08a3121a(WindowGetUi(w));

			if (old && FUN_08a37784(old))
				WindowInvalidate(old);
			FUN_08a3122c(WindowGetUi(w), w);
		}
		r = (*(int (**)())(FUN_08a36cdc(w) + 0x2c))(w);
	}
	return r;
}

int WindowSetup(Window *w, int *init)
{
	FUN_08a3766c(w, init[13]);
	FUN_08a376ba(w, init[29]);
	WindowSetFlag40(w, init[27] != 0xff000000);
	return (*(int (**)())(FUN_08a36cdc(w) + 0x50))(w, init);
}

int WindowRequest(Window *w, int *request)
{
	int r;

	if (request[0] == 14)
		WindowSetFlag80(w, request[2] != 0xff000000);
	r = (*(int (**)())(FUN_08a36cdc(w) + 0x58))(w, request);
	if (!r) {
		switch (request[0]) {
		case 17:
			WindowSetSize(w, request[1], request[2]);
			WindowInvalidate(w);
			r = 1;
			break;
		case 8:
			FUN_08a3766c(w, request[1]);
			r = 1;
			break;
		}
	}
	return r;
}

int WindowQuery(int w, int *request)
{
	int r = (*(int (**)())(FUN_08a36cdc(w) + 0x5c))(w, request);

	if (!r && request[0] == 16) {
		int area[4];

		FUN_08a36d7c(w, area);
		request[2] = area[2];
		request[3] = area[3];
		r = 1;
	}
	return r;
}

int WindowChildContains(int w, int child, int x, int y)
{
	int area[4];
	int inner[4];

	if (!FUN_08a37330(child))
		return 0;
	FUN_08a36d7c(w, area);
	FUN_08a36d7c(child, inner);
	if (FUN_08aeec14(inner, x + area[0], y + area[1]))
		return 1;
	else
		return 0;
}

void WindowMirrorChild(int w, int child)
{
	int area[4];
	int mirrored[4];
	int outer[4];

	FUN_08a36d7c(w, outer);
	FUN_08a36d7c(child, area);
	RectCopy(mirrored, area);
	mirrored[0] = outer[0] + (outer[0] + outer[2] - (area[0] + area[2]));
	FUN_08a36d9c(child, mirrored);
}

int WindowIsActive(Window *w)
{
	switch (w->d->cls->type) {
	case 9:
		return FUN_08a2ed60(w);
	case 10:
		return FUN_08a25a1c(w);
	case 11:
		return DropDownIsOpen(w);
	case 12:
		return FUN_08be9f20(w);
	}
	return 0;
}

void WindowSetActive(Window *w, int active)
{
	switch (w->d->cls->type) {
	case 9:
		FUN_08a2ed98(w, active);
		break;
	case 10:
		FUN_08a25a34(w, active);
		break;
	case 11:
		DropDownOpen(w, active);
		break;
	case 12:
		FUN_08be9f58(w, active);
		break;
	}
}

void WindowNotifyBrowser(int w)
{
	int *top = (int *)FUN_08a31208(WindowGetUi(w));
	int *browser = (int *)FUN_08a338ec(FUN_08a36fe8(w));
	int *theme = (int *)FUN_08a37218(w);

	int device;

	if (theme[0x49c / 4] && (device = *(int *)(**(int **)((char *)browser + 0x1738) + 0xbc)))
		(*(void (**)())(theme + 0x49c / 4))(top[34], device, w, theme[0x4b8 / 4]);
}

void WindowActivateOnly(int **w, int modal)
{
	if (w) {
		int *l = *w;
		int *ui = (int *)l[0];
		LinkList *links;
		int id;

		ui[14] = modal;
		links = (LinkList *)(ui + 24);
		for (id = links->first; id; id = FUN_08a6bd54(links, id)) {
			int **link = (int **)FUN_08a6b840(links, id);

			l = *link;
			if (modal == 0 || link == w)
				l[1] = 1;
			else
				l[1] = 0;
		}
	}
}

int WindowOpenMain(int theme, char *browser, int page)
{
	int area[4];
	int width;
	int height;
	int w = FUN_08a36bd0(*(int *)(browser + 0x148), 2);

	if (!w)
		return 0;
	FUN_08a37200(w, theme);
	FUN_08a34c68(w, w);
	FUN_08a33858(w, 1);
	FUN_08a33888(w, page);
	FUN_08a31250(*(int *)(browser + 0x148), w);
	WindowGetSize(w, &width, &height);
	RectSet(area, 0, 0, width, height);
	FUN_08a35004(w, area);
	FUN_08a35058(w, area);
	FUN_08a37364(w, 1);
	FUN_08a37610(*(int *)(*(int *)(browser + 0x148) + 0x28), w);
	return w;
}

int WindowClipForPaint(int w, int g, int saved)
{
	int common[4];
	int visible[4];
	int clip[4];
	int client[4];
	int area[4];

	RectSet(saved, 0, 0, 0, 0);
	if (*(int *)(WindowGetUi(w) + 0x44))
		return 1;
	if (FUN_08a34bf4(w))
		return 1;
	FUN_08a3900c(w, g, clip);
	FUN_08a36db8(w, client);
	FUN_08a35598(w, 0, visible);
	FUN_08a34cdc(w, visible, visible);
	RectIntersect(visible, client, area);
	RectIntersect(clip, area, common);
	if (RectIsEmpty(common))
		return 0;
	if (!FUN_08aeebe0(clip, common))
		FUN_08a390d4(w, g, common);
	RectCopy(saved, clip);
	return 1;
}

void UiSetCursorKind(int *ui, int kind)
{
	int cursor = ui[10];

	if (kind >= 0 && FUN_08a25508(cursor) != kind) {
		int x;
		int y;

		FUN_08a254d8(cursor, kind);
		if (IconGetSize(cursor, &x, &y)) {
			ui[15] = x;
			ui[16] = y;
		}
		if (FUN_08a37330(cursor)) {
			WindowInvalidate(cursor);
			FUN_08a3a184(FUN_08a36fe8(cursor));
		}
	}
}
