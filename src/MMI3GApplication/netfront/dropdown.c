/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"

int DropDownGetList() __asm__("FUN_08a22fc4");
int DropDownIsOpen() __asm__("FUN_08a22ffc");
void DropDownInvalidateOwner(int w) __asm__("FUN_08a238d0");
void DropDownOpen() __asm__("FUN_08a239bc");
void DropDownTranslateEvent() __asm__("FUN_08a23c54");
void DropDownSetDisabled(Window *w, int disabled) __asm__("FUN_08a23d88");
int DropDownGetCursor(int w) __asm__("FUN_08a23fd0");
int DropDownKeyDown(int w, int *event) __asm__("FUN_08a24c34");
int DropDownPointerDown(int w, int event) __asm__("FUN_08a24e90");
int DropDownCancel(int w, int event) __asm__("FUN_08a24fd0");
int DropDownPointerUp(int w, int event) __asm__("FUN_08a25040");
int ListIsPicked() __asm__("FUN_08a27ae0");
int ListKeyEnter() __asm__("FUN_08a2a254");
int ListKeyHome() __asm__("FUN_08a2a5e4");
int ListKeyEnd() __asm__("FUN_08a2a654");
int ListPointerRelease() __asm__("FUN_08a2a898");
int ListGetScrollKeys() __asm__("FUN_08a2a914");
int WindowOpenGraphics() __asm__("FUN_08a36118");
int WindowGetUi() __asm__("FUN_08a36cf0");
void WindowInvalidate() __asm__("FUN_08a374c4");
void WindowSetClip() __asm__("FUN_08a38f10");
void FUN_08a24e2c();
void FUN_08a27a9c();
void FUN_08a297a0();
int FUN_08a2a2fc();
int FUN_08a2a334();
int FUN_08a2a458();
int FUN_08a2a584();
int FUN_08a2a59c();
int FUN_08a2a5b4();
int FUN_08a2a5cc();
int FUN_08a2a748();
int FUN_08a31298();
int FUN_08a338ec();
int FUN_08a33ec4();
void FUN_08a34cdc();
void FUN_08a36148();
void FUN_08a36d7c();
int FUN_08a36fe8();
int FUN_08a37230();
void FUN_08a3766c();
int FUN_08a376a0();
void FUN_08a3900c();
void FUN_08a390d4();
void FUN_08a43258();

void DropDownInvalidateOwner(int w)
{
	int area[4];
	int clip[4];
	int popup = DropDownGetList(w);
	int parent;
	int top;
	int g;

	FUN_08a36d7c(popup, area);
	parent = FUN_08a36fe8(popup);
	top = FUN_08a33ec4(parent);
	FUN_08a34cdc(parent, area, area);
	g = WindowOpenGraphics(top, area);
	if (g) {
		FUN_08a3900c(top, g, clip);
		WindowSetClip(top, g, area);
		FUN_08a43258(FUN_08a37230(top), FUN_08a338ec(top), g, area);
		FUN_08a390d4(top, g, clip);
		FUN_08a36148(top, g);
	}
}

void DropDownSetDisabled(Window *w, int disabled)
{
	char *d;
	int list;

	if (DropDownIsOpen(w))
		DropDownOpen(w, 0);
	d = (char *)w->d;
	if (disabled)
		*(int *)(d + 12) |= 16;
	else
		*(int *)(d + 12) &= ~16;
	list = DropDownGetList(w);
	FUN_08a3766c(list, disabled);
}

int DropDownGetCursor(int w)
{
	int keys = 0;

	if (!FUN_08a376a0(w)) {
		keys = 16;
		if (DropDownIsOpen(w))
			keys = ListGetScrollKeys(DropDownGetList(w));
	}
	return keys;
}

int DropDownKeyDown(int w, int *event)
{
	int r = 0;
	int list = DropDownGetList(w);

	FUN_08a36fe8(list);
	FUN_08a297a0(list, event);
	switch (event[2]) {
	case 0x1000a:
		r = ListKeyEnter(list, event);
		break;
	case 0x1001b:
		r = FUN_08a2a2fc(list, event);
		break;
	case 0x10021:
		r = FUN_08a2a334(list, event);
		break;
	case 0x10022:
		r = FUN_08a2a458(list, event);
		break;
	case 0x10025:
		r = FUN_08a2a584(list, event);
		break;
	case 0x10026:
		r = FUN_08a2a59c(list, event);
		break;
	case 0x10027:
		r = FUN_08a2a5b4(list, event);
		break;
	case 0x10028:
		r = FUN_08a2a5cc(list, event);
		break;
	case 0x10024:
		r = ListKeyHome(list, event);
		break;
	case 0x10023:
		r = ListKeyEnd(list, event);
		break;
	default:
		return r;
	}
	if (r) {
		WindowInvalidate(w);
		if (DropDownIsOpen(w))
			WindowInvalidate(list);
	}
	return r;
}

int DropDownPointerDown(int w, int event)
{
	int r = 0;
	int list = DropDownGetList(w);

	FUN_08a24e2c(w, event);
	ListIsPicked(list);
	if (DropDownIsOpen(w) && FUN_08a31298(WindowGetUi(w)) == w) {
		DropDownTranslateEvent(w, list, event);
		r = FUN_08a2a748(list, event);
		if (r)
			WindowInvalidate(w);
	}
	return r;
}

int DropDownCancel(int w, int event)
{
	int r = 0;

	FUN_08a24e2c(w, event);
	if (DropDownIsOpen(w)) {
		r = 1;
		DropDownOpen(w, 0);
		FUN_08a27a9c(DropDownGetList(w), 0);
		WindowInvalidate(w);
	}
	return r;
}

int DropDownPointerUp(int w, int event)
{
	int list;
	int picked;
	int r;

	FUN_08a24e2c(w, event);
	list = DropDownGetList(w);
	picked = ListIsPicked(list);
	DropDownTranslateEvent(w, list, event);
	r = ListPointerRelease(list, event);
	if (r && DropDownIsOpen(w) && picked) {
		DropDownOpen(w, 0);
		FUN_08a27a9c(list, 0);
	}
	if (r)
		WindowInvalidate(w);
	return 1;
}
