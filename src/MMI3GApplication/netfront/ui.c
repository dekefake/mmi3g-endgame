/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"

void UiGetSizes(int *ui, int *a, int *b) __asm__("FUN_08a310c0");
int UiInit(int *ui, int a, int b) __asm__("FUN_08a310fc");
void UiMarkFocusDamaged(int *ui, int top, int area) __asm__("FUN_08a31370");
void UiDrawFocus(int *ui, int g) __asm__("FUN_08a313fc");
int UiInitTimers() __asm__("FUN_08a32f68");
void WindowSetClip() __asm__("FUN_08a38f10");
int RectSet() __asm__("FUN_08aeeb24");
int RectIntersect() __asm__("FUN_08aeec80");
void FUN_08a310e0();
void FUN_08a31d78();
void FUN_08a31d88();
int FUN_08a33a80();
void FUN_08a34cdc();
int FUN_08a36bd0();
void FUN_08a36d7c();
int FUN_08a36fe8();
void FUN_08a372d6();
void FUN_08a37364();
void FUN_08a373d2();
int FUN_08a373f8();
void FUN_08a37414();
void FUN_08a377f0();
void FUN_08a3900c();
void FUN_08a390d4();

void UiGetSizes(int *ui, int *a, int *b)
{
	*a = ui[0x498 / 4];
	*b = ui[0x4b4 / 4];
}

int UiInit(int *ui, int a, int b)
{
	FUN_08a310e0(ui, a, b);
	FUN_08a31d78(ui);
	ui[23] = 0;
	ui[17] = 0;
	ui[3] = 0;
	ui[2] = 0;
	ui[5] = 0;
	ui[6] = 0;
	ui[7] = 0;
	ui[8] = 0;
	ui[9] = 0;
	ui[14] = 0;
	ui[11] = 0;
	ui[12] = 0;
	ui[13] = 0;
	RectSet(ui + 18, 0, 0, 0, 0);
	ui[10] = FUN_08a36bd0(ui, 6);
	if (ui[10]) {
		FUN_08a372d6(ui[10], 3);
		ui[15] = -1;
		ui[16] = -1;
		FUN_08a37364(ui[10], 1);
		ui[22] = 0;
		if (UiInitTimers(ui))
			return 1;
		FUN_08a377f0(ui[10]);
	}
	FUN_08a31d88(ui);
	return 0;
}

void UiMarkFocusDamaged(int *ui, int top, int area)
{
	if (ui[11]) {
		int focus[4];
		int common[4];

		FUN_08a36d7c(ui[11], focus);
		FUN_08a34cdc(FUN_08a36fe8(ui[11]), focus, focus);
		if (RectIntersect(focus, area, common)) {
			if (FUN_08a36fe8(ui[11]) != top)
				ui[13] = 1;
			FUN_08a373d2(ui[11], 1);
		}
	}
}

void UiDrawFocus(int *ui, int g)
{
	if (ui[11] && ui[13] && FUN_08a373f8(ui[11])) {
		int area[4];
		int clip[4];
		int parent = FUN_08a36fe8(ui[11]);

		FUN_08a36d7c(ui[11], area);
		FUN_08a3900c(parent, g, clip);
		WindowSetClip(parent, g, area);
		FUN_08a33a80(parent, ui[11]);
		FUN_08a37414(parent, g, ui[11], 1);
		FUN_08a33a80(parent, 0);
		FUN_08a390d4(parent, g, clip);
		FUN_08a373d2(ui[11], 0);
		ui[13] = 0;
	}
}
