/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct node { char p[16]; short off; };
struct fl { int p[2]; int s; int q[3]; unsigned a:1, b:1, c:1; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int streamIsComplete() __asm__("FUN_08a70cd4");
int boxIsBroken() __asm__("FUN_08a8fc10");

int boxIsBroken(struct node *p, int h)
{
	struct fl *b = (struct fl *)(poolLock(p, h) + p->off);
	int f;
	if (!b->s || streamIsComplete(b->s)) return 1;
	f = *(int *)((int *)b + 6);
	if (f & 4) return 1;
	return f & 1;
}
