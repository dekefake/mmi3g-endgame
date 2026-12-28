/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "linklist.h"
#include "grid.h"
#include "devicecall.h"

int ContainerRemoveChild() __asm__("FUN_08a34aac");
int WindowOpenGraphics() __asm__("FUN_08a36118");
int WindowGetUi() __asm__("FUN_08a36cf0");
char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void WindowSetSize() __asm__("FUN_08a37488");
void WindowInvalidate() __asm__("FUN_08a374c4");
int WindowSetFocus() __asm__("FUN_08a3785c");
int WindowIsActive() __asm__("FUN_08a38478");
void WindowSetClip() __asm__("FUN_08a38f10");
int WindowOpenFrameSet(int a, int b, Window *owner, int c, int *set, int *page) __asm__("FUN_08a3a870");
int ListSetItem(Window *w, int a, int b, int c) __asm__("FUN_08a3b7fc");
int ListInsertItem(Window *w, int a, int b, int c) __asm__("FUN_08a3b824");
int ListRemoveItem(Window *w, int a, int b, int c) __asm__("FUN_08a3b84c");
int ListSelectItem(Window *w, int a, int b, int c) __asm__("FUN_08a3b874");
void WindowMoveFocus(int owner, int w) __asm__("FUN_08a3b914");
void PanelShow(int context, int g, int w, int visible) __asm__("FUN_08a3bb60");
void PanelDrawDamage(int w) __asm__("FUN_08a3bd34");
void WindowSetPage(Window *w, int page) __asm__("FUN_08a3c160");
int PanelCreate(int owner, int width, int height, int page, int panel, int *result) __asm__("FUN_08a3c22c");
void PanelDestroy(int owner, Window *w, unsigned reason) __asm__("FUN_08a3c3b8");
void InputKeyDown(int *owner, int key, int character, int modifiers, int repeat) __asm__("FUN_08a3c62c");
void InputKeyUp(int *owner, int key, int character, int modifiers, int repeat) __asm__("FUN_08a3c724");
void EventTargetPointerDown() __asm__("FUN_08a40224");
void EventTargetPointerUp() __asm__("FUN_08a40314");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
int FUN_08a237a0();
int FUN_08a2382c();
int FUN_08a23860();
int FUN_08a2389c();
int FUN_08a25a5c();
int FUN_08a25ac0();
int FUN_08a25ad8();
int FUN_08a25af0();
int FUN_08a3121a();
int FUN_08a312ee();
void FUN_08a31300();
int FUN_08a31312();
void FUN_08a31a2c();
void FUN_08a31a4e();
int FUN_08a31ba4();
int FUN_08a31c78();
void FUN_08a33858();
void FUN_08a33888();
void FUN_08a338b8();
int FUN_08a338ec();
void FUN_08a33ca8();
int FUN_08a33ec4();
int FUN_08a34674();
void FUN_08a34c68();
void FUN_08a352f4();
int FUN_08a35328();
int FUN_08a35598();
void FUN_08a36148();
int FUN_08a36bd0();
int FUN_08a37218();
int FUN_08a37230();
int FUN_08a37330();
void FUN_08a37364();
void FUN_08a37610();
int FUN_08a37784();
void FUN_08a377f0();
int FUN_08a37900();
void FUN_08a37928();
void FUN_08a3900c();
void FUN_08a390d4();
int FUN_08a3c148();
int FUN_08a3c214();
void FUN_08a3c340();
int FUN_08a3f268();
void FUN_08a3f2ac();
void FUN_08a441e0();

int WindowOpenFrameSet(int a, int b, Window *owner, int c, int *set, int *page)
{
	int s;
	int w;

	*page = 0;
	*set = 0;
	s = FUN_08a36bd0(WindowGetUi(owner), 3);
	if (!s)
		return 0;
	FUN_08a3f2ac(s, FUN_08a33ec4(owner));
	w = FUN_08a36bd0(WindowGetUi(owner), 2);
	if (!w) {
		FUN_08a377f0(s);
		return 0;
	}
	FUN_08a37610(w, owner);
	FUN_08a34674(owner, w);
	FUN_08a34c68(w, FUN_08a33ec4(owner));
	FUN_08a33858(w, 4);
	FUN_08a33888(w, WINDOW_EXTRA(owner)[1]);
	FUN_08a33ca8(w, *(int *)(FUN_08a37218(w) + 0x480));
	*set = s;
	*page = w;
	FUN_08a3f268(s, w);
	return 1;
}

int ListSetItem(Window *w, int a, int b, int c)
{
	if (w->d->cls->type == 10)
		return FUN_08a25a5c(w, a, b, c);
	return FUN_08a237a0(w, a, b, c);
}

int ListInsertItem(Window *w, int a, int b, int c)
{
	if (w->d->cls->type == 10)
		return FUN_08a25ac0(w, a, b, c);
	return FUN_08a2382c(w, a, b, c);
}

int ListRemoveItem(Window *w, int a, int b, int c)
{
	if (w->d->cls->type == 10)
		return FUN_08a25ad8(w, a, b, c);
	return FUN_08a23860(w, a, b, c);
}

int ListSelectItem(Window *w, int a, int b, int c)
{
	if (w->d->cls->type == 10)
		return FUN_08a25af0(w, a, b, c);
	return FUN_08a2389c(w, a, b, c);
}

void WindowMoveFocus(int owner, int w)
{
	if (w) {
		if (FUN_08a37330(w) && !WindowIsActive(w)) {
			WindowSetFocus(w);
			FUN_08a37900(w);
		}
	} else {
		w = FUN_08a3121a(WindowGetUi(owner));
		if (w && FUN_08a37784(w))
			WindowInvalidate(w);
	}
}

void PanelShow(int context, int g, int w, int visible)
{
	int area[4];
	int clip[4];

	FUN_08a37364(w, visible);
	if (visible && FUN_08a35598(w, 0, area)) {
		FUN_08a3900c(w, g, clip);
		WindowSetClip(w, g, area);
		FUN_08a441e0(FUN_08a37230(w), FUN_08a338ec(w), FUN_08a35328(w), area, g);
		FUN_08a390d4(w, g, clip);
	}
}

void PanelDrawDamage(int w)
{
	int browser = FUN_08a37230(w);
	int page = FUN_08a338ec(w);
	int panel = FUN_08a35328(w);
	Container *c = (Container *)WindowLockData(w);
	int i;

	for (i = 0; i < c->damageCount; i++) {
		int area[4];
		int clip[4];
		int g;

		if (FUN_08a35598(w, c->damage[i].area, area) && (g = WindowOpenGraphics(w, area))) {
			FUN_08a3900c(w, g, clip);
			WindowSetClip(w, g, area);
			FUN_08a441e0(browser, page, panel, area, g);
			FUN_08a390d4(w, g, clip);
			FUN_08a36148(w, g);
		}
	}
	c->damageCount = 0;
	WindowUnlockData(w);
}

void WindowSetPage(Window *w, int page)
{
	if (WINDOW_DEVICE(w)->device) {
		FUN_08a338b8(w, page);
		WINDOW_OPS(w)->setPage(WINDOW_DEVICE(w)->device, page);
	} else {
		FUN_08a338b8(w, page);
		FUN_08a3c148(HeapLock(w) + 0xa0, page);
		HeapUnlock(w);
	}
}

int PanelCreate(int owner, int width, int height, int page, int panel, int *result)
{
	int w = FUN_08a36bd0(WindowGetUi(owner), 2);

	if (!w)
		return 0;
	FUN_08a37610(w, owner);
	if (!FUN_08a3c214(HeapLock(w) + 0xa0, page, panel)) {
		HeapUnlock(w);
		FUN_08a377f0(w);
		return 0;
	}
	HeapUnlock(w);
	result[2] = w;
	FUN_08a34c68(w, FUN_08a33ec4(owner));
	FUN_08a338b8(w, page);
	FUN_08a352f4(w, panel);
	WindowSetSize(w, width, height);
	FUN_08a34674(owner, w);
	FUN_08a33858(w, 5);
	return w;
}

void PanelDestroy(int owner, Window *w, unsigned reason)
{
	int ui;
	Window *hover;

	ContainerRemoveChild(owner, w);
	FUN_08a3c340(HeapLock(w) + 0xa0);
	HeapUnlock(w);
	switch (reason) {
	case 7:
	case 8:
	case 12:
		return;
	}
	ui = WindowGetUi(owner);
	hover = (Window *)FUN_08a31312(ui);
	if (hover && (hover == w || (w->d->cls->type == 11 && hover == (Window *)FUN_08a312ee(ui))))
		FUN_08a31300(ui, 0);
	if (WindowIsActive(w))
		FUN_08a37928(w);
	FUN_08a377f0(w);
}

void InputKeyDown(int *owner, int key, int character, int modifiers, int repeat)
{
	int event[8];
	Window *w = (Window *)FUN_08a31c78(owner);

	if (w) {
		if (WindowIsActive(w) && (w->d->cls->type != 9 || key != 0x10009)) {
			FUN_08a31a2c(event, w, key, character, modifiers, repeat);
			FUN_08a31ba4(event);
			return;
		}
		if (WINDOW_EXTRA(w)[0] == 5) {
			char *d = HeapLock(w);

			EventTargetPointerDown(d + 0xa0, key, character, modifiers, repeat);
			HeapUnlock(w);
			return;
		}
	}
	EventTargetPointerDown(owner, key, character, modifiers, repeat);
}

void InputKeyUp(int *owner, int key, int character, int modifiers, int repeat)
{
	int event[8];
	Window *w = (Window *)FUN_08a31c78(owner);

	if (w) {
		if (WindowIsActive(w) && (w->d->cls->type != 9 || key != 0x10009)) {
			FUN_08a31a4e(event, w, key, character, modifiers, repeat);
			FUN_08a31ba4(event);
			return;
		}
		if (WINDOW_EXTRA(w)[0] == 5) {
			char *d = HeapLock(w);

			EventTargetPointerUp(d + 0xa0, key, character, modifiers, repeat);
			HeapUnlock(w);
			return;
		}
	}
	EventTargetPointerUp(owner, key, character, modifiers, repeat);
}
