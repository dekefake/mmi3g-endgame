/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern int bufferResize() __asm__("FUN_08b04b8c");
extern int stringLength() __asm__("FUN_08b8f848");
extern int stringNew() __asm__("FUN_08b8f658");
extern int FUN_08b9b12c();
int *cacheEntryUrl() __asm__("FUN_08a71588");

int *cacheEntryUrl(int **h)
{
	int *s = (int *)(*h)[5];
	int *d;
	int n;
	if (!s) return 0;
	n = stringLength(s);
	d = (int *)stringNew(0, n + 1, 0);
	if (!d) return 0;
	n = FUN_08b9b12c(*d, *s, n);
	bufferResize(d, n + 1);
	return d;
}
