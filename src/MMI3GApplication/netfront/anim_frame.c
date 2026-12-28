/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct cell { char c[64]; };
struct arr { int n0, n1; int one; int pad[6]; struct cell first; struct cell **tab; };

extern struct arr *handleLock() __asm__("FUN_08b03e80");
extern struct cell *bufferLock() __asm__("FUN_08b03f08");
struct cell *frameAt() __asm__("FUN_08a7bf30");

struct cell *frameAt(int h, int i)
{
	struct arr *a = handleLock(h);
	if (i <= 0 || a->one == 1) return &a->first;
	return (struct cell *)bufferLock(a->tab) + i - 1;
}
