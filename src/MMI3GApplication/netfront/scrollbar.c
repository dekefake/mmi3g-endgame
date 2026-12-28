/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */


int ScrollBarSetup(int **w, int *init) __asm__("FUN_08a2bff8");
int ScrollBarIsVertical(int w) __asm__("FUN_08a2c22c");
void * WindowLock() __asm__("FUN_08a36d3c");
void WindowUnlock() __asm__("FUN_08a36d54");
int RectSet() __asm__("FUN_08aeeb24");

int ScrollBarSetup(int **w, int *init)
{
	int *s = (int *)WindowLock(w);

	if (init[28])
		s[6] |= 1;
	else
		s[6] &= ~1;
	RectSet(*w + 6, 0, 0, s[0], s[0]);
	WindowUnlock(w);
	return 1;
}

int ScrollBarIsVertical(int w)
{
	int r = (((int *)WindowLock(w))[6] >> 3) & 1;

	WindowUnlock(w);
	return r;
}
