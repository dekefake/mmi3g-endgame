/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"

int FrameFocusIn(Window *w) __asm__("FUN_08a35360");
void FrameGetFocusAreas(int w, int inner, int outer) __asm__("FUN_08a35500");
void FrameDrawFocus(int w, int g) __asm__("FUN_08a35714");
void FrameFocusInvalidate(int w) __asm__("FUN_08a35818");
int FrameFocusOut(Window *w) __asm__("FUN_08a358ec");
int WindowGetUi() __asm__("FUN_08a36cf0");
void WindowInvalidate() __asm__("FUN_08a374c4");
int WindowHasFocus() __asm__("FUN_08a37714");
void WindowSetClip() __asm__("FUN_08a38f10");
int RectSet() __asm__("FUN_08aeeb24");
void RectCopy() __asm__("FUN_08aeeb60");
int RectIsEmpty() __asm__("FUN_08aeebc0");
int RectInflate() __asm__("FUN_08aef008");
int FUN_08a3121a();
void FUN_08a3122c();
int FUN_08a31262();
void FUN_08a31274();
void FUN_08a33cf4();
void FUN_08a33d38();
int FUN_08a34da8();
void FUN_08a36d7c();
int FUN_08a37218();
int FUN_08a37784();
void FUN_08a3900c();
void FUN_08a390d4();
void FUN_08a3a0e8();
void FUN_08a3ab78();

int FrameFocusIn(Window *w)
{
	int ui = WindowGetUi(w);

	if (WINDOW_EXTRA(w)[0] == 5) {
		int old = FUN_08a3121a(ui);

		if (old && FUN_08a37784(old))
			WindowInvalidate(old);
		FUN_08a3122c(ui, w);
	} else {
		int old = FUN_08a31262(ui);

		if (old)
			FUN_08a37784(old);
		FUN_08a31274(ui, w);
	}
	return 0;
}

void FrameGetFocusAreas(int w, int inner, int outer)
{
	int a[4];
	int b[4];
	int *theme;

	FUN_08a36d7c(w, b);
	FUN_08a33d38(w, b, b);
	theme = (int *)FUN_08a37218(w);
	RectCopy(a, b);
	RectInflate(a, theme[0x454 / 4], theme[0x454 / 4]);
	if (inner)
		RectCopy(inner, a);
	if (outer)
		RectCopy(outer, b);
}

void FrameDrawFocus(int w, int g)
{
	int outer[4];
	int inner[4];
	int styles[4];
	int colors[4];
	int clip[4];
	int area[4];
	int *theme;

	FrameGetFocusAreas(w, inner, outer);
	theme = (int *)FUN_08a37218(w);
	if (theme[0x450 / 4] == 0 && WindowHasFocus(w)) {
		styles[0] = styles[1] = styles[2] = styles[3] = theme[0x458 / 4];
		colors[0] = colors[1] = colors[2] = colors[3] = theme[0x460 / 4];
		FUN_08a33cf4(w, area);
		FUN_08a33d38(w, area, area);
		if (!RectIsEmpty(area)) {
			FUN_08a3900c(w, g, clip);
			WindowSetClip(w, g, area);
			FUN_08a3ab78(w, g, outer, inner, colors, styles);
			FUN_08a390d4(w, g, clip);
		}
	}
}

void FrameFocusInvalidate(int w)
{
	int area[4];
	int edge[4];
	int *theme;
	int border;

	FrameGetFocusAreas(w, 0, area);
	theme = (int *)FUN_08a37218(w);
	border = theme[0x454 / 4];
	if (theme[0x450 / 4] == 0) {
		RectSet(edge, 0, 0, border, area[3]);
		FUN_08a3a0e8(w, edge);
		RectSet(edge, 0, 0, area[2], border);
		FUN_08a3a0e8(w, edge);
		RectSet(edge, area[2] - border, 0, border, area[3]);
		FUN_08a3a0e8(w, edge);
		RectSet(edge, 0, area[3] - border, area[2], border);
		FUN_08a3a0e8(w, edge);
	}
}

int FrameFocusOut(Window *w)
{
	int ui = WindowGetUi(w);

	if (WINDOW_EXTRA(w)[0] == 5)
		FUN_08a3122c(ui, 0);
	else {
		if (!FUN_08a34da8(w))
			FrameFocusInvalidate(w);
		FUN_08a31274(WindowGetUi(w), 0);
	}
	return 0;
}
