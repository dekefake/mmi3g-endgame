/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"

int IconGetSize(int w, int *width, int *height) __asm__("FUN_08a2553c");
void IconDraw(int w, int state, int g) __asm__("FUN_08a255e4");
char * WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
void RectCopy() __asm__("FUN_08aeeb60");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
int FUN_08a1fcb4();
void FUN_08a322c0();
int FUN_08a36cdc();
int FUN_08a37218();
int FUN_08a37330();
int FUN_08a3763c();
int FUN_08a3e49a();

int IconGetSize(int w, int *width, int *height)
{
	int type = FUN_08a36cdc(w);
	int theme = FUN_08a37218(w);
	int kind = *(int *)WindowLock(w);
	int s;
	int **p;

	WindowUnlock(w);
	s = FUN_08a1fcb4(theme, type, 0, kind, 0);
	if (s && (p = (int **)FUN_08a3e49a(s))) {
		int *size = *p;

		*width = size[0];
		*height = size[1];
		return 1;
	}
	*width = -1;
	*height = -1;
	return 0;
}

void IconDraw(int w, int state, int g)
{
	int area[4];
	int kind;

	if (!FUN_08a37330(w))
		return;
	kind = FUN_08a3763c(w);
	if (kind == 1)
		return;
	if (kind == 2) {
		int d = HeapLock(w);
		int *l = (int *)WindowLockData(w);
		int type = FUN_08a36cdc(w);
		int theme = FUN_08a37218(w);

		RectCopy(area, d + 0x18);
		if (*l != 16) {
			int s = FUN_08a1fcb4(theme, type, 0, *l, area[3]);

			if (s)
				FUN_08a322c0(g, state, s, area);
		}
		WindowUnlockData(w);
		HeapUnlock(w);
	}
}
