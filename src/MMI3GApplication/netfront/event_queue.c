/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct e40 { int z; unsigned lo:14; unsigned f:1; };
struct e57 { char p[0x578]; int x; int c; };
struct i93 { struct e57 *v; int h; int q[10]; struct e40 *e; };

extern int FUN_08a99634();
extern int FUN_08be1010();
extern int FUN_08be3878();
extern void FUN_08be2f54();
extern void FUN_08be2fac();
int eventImageTime() __asm__("FUN_08a938f4");
int eventItemTime() __asm__("FUN_08a93940");
void eventAnswer() __asm__("FUN_08a939ac");
int eventItemReady() __asm__("FUN_08a942a8");

int eventImageTime(struct i93 *p)
{
	int *q = p->q;
	if (p->h && !(q[10] && ((struct e40 *)q[10])->f)) return FUN_08a99634(q, p->v->c);
	return 0x7fffffff;
}

void eventAnswer(struct i93 *p, int h)
{
	unsigned *q = (unsigned *)(p->v->x + 0x4e78);
	if (h) { FUN_08be2f54(h); FUN_08be2fac(h); *q |= 4; }
}

int eventItemTime(struct i93 *p, int **a)
{
	if (p->e && p->e->f) return 0x7fffffff;
	if (FUN_08be1010(a) && (*a)[49] != 7 && FUN_08be3878(a, p->v->c) == -2)
		return 0;
	return 0x7fffffff;
}

int eventItemReady(struct i93 *p, int **a)
{
	if (p->e && p->e->f) return 0;
	return FUN_08be1010(a) && (*a)[49] != 7;
}
