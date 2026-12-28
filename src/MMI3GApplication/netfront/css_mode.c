/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

int modeFlagsOverlap() __asm__("FUN_08a76b94");

int modeFlagsOverlap(int *p, int m)
{
	int r = 0;
	int f = *(int *)(*(int *)(p[1] + 40) + 28);
	if ((f & m) || (f & 1) || (m & 1)) r = 1;
	return r;
}
