/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "devicecall.h"

int WindowGetUi() __asm__("FUN_08a36cf0");
void WindowGetSize(Window *w, int *width, int *height) __asm__("FUN_08a38c80");
void WindowGetFontMetrics(Window *w, int font, int metrics) __asm__("FUN_08a39440");
int WindowFontOp30(Window *w, int font, int a, int b) __asm__("FUN_08a394c8");
int WindowBeginPaint(Window *w, int area) __asm__("FUN_08a39600");
void WindowEndPaint(Window *w, int g) __asm__("FUN_08a3969c");
void WindowOp74(Window *w, int a, int b) __asm__("FUN_08a3a3bc");
int FUN_08a33ec4();
void FUN_08a34d20();
void FUN_08a36db8();

void WindowGetSize(Window *w, int *width, int *height)
{
	int area[4];

	if (WINDOW_DEVICE(w)->device)
		WINDOW_OPS(w)->getSize(WINDOW_DEVICE(w)->device, width, height);
	else {
		FUN_08a36db8(w, area);
		*width = area[2];
		*height = area[3];
	}
}

void WindowGetFontMetrics(Window *w, int font, int metrics)
{
	DeviceOps *ops;
	Window *top;

	if (WINDOW_DEVICE(w)->device) {
		WINDOW_OPS(w)->fontMetrics(WINDOW_DEVICE(w)->device, font, metrics);
	} else {
		ops = WINDOW_OPS(w);
		top = (Window *)FUN_08a33ec4(w);
		ops->fontMetrics(WINDOW_DEVICE(top)->device, font, metrics);
	}
}

int WindowFontOp30(Window *w, int font, int a, int b)
{
	DeviceOps *ops;
	Window *top;

	if (WINDOW_DEVICE(w)->device) {
		return WINDOW_OPS(w)->fontOp30(WINDOW_DEVICE(w)->device, font, a, b);
	}
	ops = WINDOW_OPS(w);
	top = (Window *)FUN_08a33ec4(w);
	return ops->fontOp30(WINDOW_DEVICE(top)->device, font, a, b);
}

int WindowBeginPaint(Window *w, int area)
{
	int device[4];
	DeviceOps *ops;
	Window *top;

	if (WINDOW_DEVICE(w)->device) {
		return WINDOW_OPS(w)->beginPaint(WINDOW_DEVICE(w)->device, area);
	}
	FUN_08a34d20(w, area, device);
	ops = WINDOW_OPS(w);
	top = (Window *)FUN_08a33ec4(w);
	return ops->beginPaint(WINDOW_DEVICE(top)->device, device);
}

void WindowEndPaint(Window *w, int g)
{
	DeviceOps *ops;
	Window *top;

	if (WINDOW_DEVICE(w)->device) {
		WINDOW_OPS(w)->endPaint(WINDOW_DEVICE(w)->device, g);
	} else {
		ops = WINDOW_OPS(w);
		top = (Window *)FUN_08a33ec4(w);
		ops->endPaint(WINDOW_DEVICE(top)->device, g);
	}
}

void WindowOp74(Window *w, int a, int b)
{
	if (WINDOW_DEVICE(w)->device)
		WINDOW_OPS(w)->op74(WINDOW_DEVICE(w)->device, a, b);
}
