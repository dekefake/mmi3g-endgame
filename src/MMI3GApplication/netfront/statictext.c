/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "box.h"

int LabelCreate(Window *w) __asm__("FUN_08a20698");
void LabelMeasure(Window *w) __asm__("FUN_08a20930");
void LabelSetFont(Window *w, int font) __asm__("FUN_08a20a0c");
void LabelUpdateColors(Window *w) __asm__("FUN_08a20bb0");
int LabelSetup(Window *w, int *init) __asm__("FUN_08a20d24");
int UiGetFont() __asm__("FUN_08a3123e");
int WindowGetUi() __asm__("FUN_08a36cf0");
char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
int WindowGetTheme() __asm__("FUN_08a37098");
void WindowSetSize() __asm__("FUN_08a37488");
void WindowGetFontMetrics() __asm__("FUN_08a39440");
int WindowTextWidth() __asm__("FUN_08a39564");
int SlimMemcpy() __asm__("FUN_08a6812a");
char * StrHandleLock() __asm__("FUN_08b03f08");
void StrHandleUnlock() __asm__("FUN_08b03f30");
int StrHandleLength() __asm__("FUN_08b8f848");
void FUN_08a20778();
int FUN_08a207fc();
void FUN_08a20c70();
int FUN_08a32d8c();
int FUN_08a32e74();
int FUN_08a32ec4();
int FUN_08a32ee4();
int FUN_08a32f10();
int FUN_08a36e3c();
int FUN_08a36e64();
int FUN_08a36e7a();
int FUN_08a36ea2();
void FUN_08a36eb8();
void FUN_08a36ef0();
void FUN_08a37624();

int LabelCreate(Window *w)
{
	char *theme = (char *)WindowGetTheme(w);
	int *l = (int *)WindowLock(w);
	char *d;

	l[0] = 0;
	l[1] = -1;
	l[2] = 0;
	l[3] = 0;
	l[13] = 0;
	l[14] = 0;
	l[15] = -1;
	l[16] = 25;
	SlimMemcpy(l + 4, theme + 0x30, 0x24);
	WindowUnlock(w);
	d = (char *)w->d;
	SlimMemcpy(d + 0x38, theme, 0x10);
	SlimMemcpy(d + 0x48, theme + 0x10, 0x10);
	SlimMemcpy(d + 0x58, theme + 0x20, 0x10);
	return 1;
}

void LabelMeasure(Window *w)
{
	int *l = (int *)WindowLockData(w);

	if (l[0]) {
		char *s = StrHandleLock(l[0]);

		l[14] = WindowTextWidth(UiGetFont(WindowGetUi(w)), l[2], s, StrHandleLength(l[0]), l[1]);
		StrHandleUnlock(l[0]);
	}
	WindowUnlockData(w);
}

void LabelSetFont(Window *w, int font)
{
	FontMetrics m;
	int *l;

	((int *)WindowLock(w))[2] = font;
	WindowUnlock(w);
	l = (int *)WindowLockData(w);
	WindowGetFontMetrics(UiGetFont(WindowGetUi(w)), l[2], &m);
	l[13] = FontHeight(&m);
	WindowUnlockData(w);
	LabelMeasure(w);
}

void LabelUpdateColors(Window *w)
{
	int back = FUN_08a36e64(w);
	int fore = FUN_08a36ea2(w);
	int light = FUN_08a32d8c(back, fore);
	int *l = (int *)WindowLock(w);

	l[10] = FUN_08a32ee4(back, fore, light);
	l[7] = FUN_08a32ec4(back, fore, light);
	l[6] = FUN_08a32e74(back, fore, light);
	l[8] = FUN_08a32e74(back, fore, l[7]);
	l[9] = FUN_08a32f10(back, fore, light);
	WindowUnlock(w);
}

int LabelSetup(Window *w, int *init)
{
	int *l = (int *)WindowLockData(w);
	int width;
	int height;

	l[15] = init[0];
	l[1] = init[2];
	if (init[1]) {
		if (!FUN_08a207fc(w, init[1])) {
			WindowUnlockData(w);
			return 0;
		}
	} else
		l[14] = 0;
	WindowUnlockData(w);
	LabelSetFont(w, init[5]);
	FUN_08a20778(w, &width, &height);
	WindowSetSize(w, width, height);
	FUN_08a36eb8(w, init[26]);
	FUN_08a36ef0(w, init[27]);
	if (FUN_08a36e7a(w, init[27])) {
		FUN_08a20c70(w);
		LabelUpdateColors(w);
		FUN_08a37624(w, 1);
	}
	if (FUN_08a36e3c(w, init[26]))
		LabelUpdateColors(w);
	return 1;
}
