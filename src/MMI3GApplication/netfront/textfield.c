/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "box.h"
#include "textfield.h"

void TextFieldDestroy(int w) __asm__("FUN_08a2e238");
int TextFieldGetScrollBar() __asm__("FUN_08a2e2c8");
int TextFieldIsLaidOut(int w) __asm__("FUN_08a2e560");
void TextFieldSetFont(int w, int font) __asm__("FUN_08a2e974");
int TextFieldSetup(Window *w, int *init) __asm__("FUN_08a2efb4");
int TextFieldGetState(int w) __asm__("FUN_08a2f31c");
void TextFieldSetDisabled(Window *w, int disabled) __asm__("FUN_08a30820");
int UiGetFont() __asm__("FUN_08a3123e");
int WindowGetUi() __asm__("FUN_08a36cf0");
char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
void WindowSetSize() __asm__("FUN_08a37488");
int WindowIsRightToLeft() __asm__("FUN_08a376e8");
int WindowHasFocus() __asm__("FUN_08a37714");
int WindowRequest() __asm__("FUN_08a37a90");
void WindowGetFontMetrics() __asm__("FUN_08a39440");
void MemHandleFree() __asm__("FUN_08b03ec4");
int StrHandleDup() __asm__("FUN_08b8f718");
void FUN_08a2e59c();
void FUN_08a2e8ac();
int FUN_08a2ea28();
void FUN_08a2ecd8();
int FUN_08a2ed60();
void FUN_08a2ed98();
void FUN_08a2ee6c();
void FUN_08a2ef24();
int FUN_08a36e3c();
int FUN_08a36e7a();
void FUN_08a36eb8();
void FUN_08a36ef0();
void FUN_08a37610();
void FUN_08a37624();
void FUN_08a3766c();
int FUN_08a376a0();
void FUN_08a376ba();
void FUN_08a377f0();

void TextFieldDestroy(int w)
{
	TextField *t = (TextField *)WindowLockData(w);

	if (t->lines) {
		MemHandleFree(t->lines);
		t->lines = 0;
		t->lineBlocks = 0;
	}
	WindowUnlockData(w);
	t = (TextField *)WindowLockData(w);
	if (t->text) {
		MemHandleFree(t->text);
		t->text = 0;
	}
	if (t->f18)
		MemHandleFree(t->f18);
	FUN_08a377f0(t->horizontal);
	FUN_08a377f0(t->vertical);
	WindowUnlockData(w);
}

int TextFieldIsLaidOut(int w)
{
	int r = (((TextField *)WindowLock(w))->flags >> 5) & 1;

	WindowUnlock(w);
	return r;
}

void TextFieldSetFont(int w, int font)
{
	FontMetrics m;
	TextField *t;
	int n;

	((TextField *)WindowLock(w))->font = font;
	WindowUnlock(w);
	t = (TextField *)WindowLockData(w);
	WindowGetFontMetrics(UiGetFont(WindowGetUi(w)), t->font, &m);
	if (!(t->flags & 0x80))
		t->lineHeight = FontHeight(&m);
	t->step = (m.ascent + m.descent + 1) / 2;
	WindowUnlockData(w);
}

int TextFieldSetup(Window *w, int *init)
{
	int r = 0;
	TextField *t = (TextField *)WindowLockData(w);
	int disabled;
	int width;
	int height;

	FUN_08a376ba(t->vertical, init[29]);
	FUN_08a376ba(t->horizontal, init[29]);
	if (init[0] == 10)
		t->flags |= 0x40;
	else {
		if (init[0] == 1)
			t->flags |= 0x10;
		t->flags &= ~0x40;
	}
	disabled = (((unsigned *)w->d)[3] >> 4) & 1;
	FUN_08a3766c(t->vertical, disabled);
	FUN_08a3766c(t->horizontal, disabled);
	t->limit = init[9];
	t->rows = init[10];
	t->columns = init[6];
	t->type = init[0];
	if (init[14])
		t->flags |= 8;
	else
		t->flags &= ~8;
	t->f14 = init[23];
	if (init[24]) {
		t->f18 = StrHandleDup(init[24]);
		if (!t->f18)
			goto done;
	}
	if (init[25])
		t->flags |= 0x100;
	else
		t->flags &= ~0x100;
	if (WindowIsRightToLeft(w))
		t->f7c = 0x74;
	FUN_08a2ecd8(w, init[7]);
	t->encoding = init[2];
	TextFieldSetFont(w, init[5]);
	FUN_08a2e8ac(w, &width, &height);
	WindowSetSize(w, width, height);
	if (init[1] == 0 || FUN_08a2ea28(w, init[1])) {
		FUN_08a36eb8(w, init[26]);
		FUN_08a36ef0(w, init[27]);
		if (FUN_08a36e7a(w, init[27])) {
			FUN_08a2ef24(w);
			FUN_08a2ee6c(w);
			FUN_08a37624(w, 1);
			FUN_08a37624(t->vertical, 1);
			FUN_08a37624(t->horizontal, 1);
		}
		if (FUN_08a36e3c(w, init[26]))
			FUN_08a2ee6c(w);
		if (t->flags & 0x40) {
			FUN_08a37610(t->vertical, init[3]);
			FUN_08a37610(t->horizontal, init[3]);
			FUN_08a2e59c(w, 0);
		}
		r = 1;
	}
done:
	WindowUnlockData(w);
	return r;
}

int TextFieldGetState(int w)
{
	if (FUN_08a376a0(w))
		return 1;
	return WindowHasFocus(w) ? 2 : 0;
}

void TextFieldSetDisabled(Window *w, int disabled)
{
	char *d;
	int request[12];

	if (FUN_08a2ed60(w))
		FUN_08a2ed98(w, 0);
	d = (char *)w->d;
	if (disabled)
		*(int *)(d + 12) |= 16;
	else
		*(int *)(d + 12) &= ~16;
	request[0] = 8;
	request[1] = disabled;
	WindowRequest(TextFieldGetScrollBar(w, 1), request);
	WindowRequest(TextFieldGetScrollBar(w, 0), request);
}
