/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pair { int a, b; };
struct rng { int x; struct pair v; int pad[3]; int max; };

extern void sniffReset() __asm__("FUN_08a738a4");
int rangeInit() __asm__("FUN_08a73920");

int rangeInit(struct rng *p, int a, int b, struct pair *r)
{
	p->max = 0x7fffffff;
	sniffReset(p, a, b);
	if (r) p->v = *r; else { p->v.a = -1; p->v.b = -1; }
	return 1;
}
