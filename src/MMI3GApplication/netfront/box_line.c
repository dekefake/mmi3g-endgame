/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern int FUN_08a8f028();
extern int FUN_08a8f15c();
extern int boxIsBroken() __asm__("FUN_08a8fc10");
int lineSplitAt() __asm__("FUN_08a8f324");
int boxIsBrokenAt() __asm__("FUN_08a8fc64");

int lineSplitAt(int p, int *q, int c)
{
	int r = FUN_08a8f028(p, q[0], q[1], q[2], c);
	if (!r) return 0;
	return FUN_08a8f15c(p, r, 0, q[3], q[4]);
}

int boxIsBrokenAt(int **t, int h)
{
	h += 8;
	return boxIsBroken(t, *(int *)((char *)*(char **)(*t)[h >> 12 & 0xfffff] + (h & 0xfff)));
}
