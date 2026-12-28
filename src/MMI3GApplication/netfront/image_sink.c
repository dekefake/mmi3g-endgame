/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct handle { void *p; };

extern void handleUnlock() __asm__("FUN_08b03ea8");
extern int *handleLock() __asm__("FUN_08b03e80");
extern struct handle *FUN_08b04ab8();
int imageSinkNew() __asm__("FUN_08a81fd4");

int imageSinkNew(int src)
{
	int h = (int)FUN_08b04ab8(32), *p;
	if (!h) return 0;
	p = handleLock(h);
	p[0] = src; p[1] = 0; p[2] = 0; p[3] = -2; p[4] = -2; p[6] = 0; p[5] = 0; p[7] = 0;
	handleUnlock(h);
	return h;
}
