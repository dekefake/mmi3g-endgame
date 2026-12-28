/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct vw { char p[0x66c]; int (*f)(); };
struct x28 { int pad[7]; struct vw *v; };
struct v52 { int p[13]; void (*f)(); };
struct x28b { int pad[7]; char *v; };

extern void FUN_08a8b900();
extern void viewScroll() __asm__("FUN_08a8fc9c");
int viewCallHook() __asm__("FUN_08a8ab70");
void layoutBlock() __asm__("FUN_08a8ba58");
void viewScrollHook() __asm__("FUN_08a8fdb4");

#define DEREF(t, h) (*(int *)(*(char **)((t)[(h) >> 12 & 0xfffff]) + ((h) & 0xfff)))

int viewCallHook(struct x28 *p)
{
	if (!p->v->f) return 0;
	return p->v->f(p);
}

void layoutBlock(int **t, int h, int c)
{
	if (h) FUN_08a8b900(t, DEREF(*t, h + 8), h, 0, 0, 0, 0, c);
}

void viewScrollHook(struct x28b *p, int a, int b, int c, int d)
{
	struct v52 *q = (struct v52 *)(p->v + 0x5fc);
	if (q->f) q->f(p, a, b, c, d);
	else viewScroll(p, a, b, c, d);
}
