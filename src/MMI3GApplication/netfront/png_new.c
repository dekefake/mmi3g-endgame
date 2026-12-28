/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct handle { void *p; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct paint { int src; int z[11]; char p30[0x54]; int a, b; int p8c[2]; int c94; char p98[0x14]; int ac, b0, b4, b8, bc; };

extern struct handle *FUN_08b04ab8();
extern int *handleLock() __asm__("FUN_08b03e80");
extern int pngInit() __asm__("FUN_08a7fd08");
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void FUN_08b03e3c();
int pngNew() __asm__("FUN_08a80058");

int pngNew(int src)
{
	int h = (int)FUN_08b04ab8(sizeof(struct paint)), ok;
	struct paint *p;
	if (!h) return 0;
	p = (struct paint *)handleLock(h);
	p->src = src;
	p->z[0] = 0; p->z[1] = 0; p->z[2] = 0; p->z[3] = 0; p->z[4] = 0; p->z[5] = 0; p->z[6] = 0; p->z[7] = 0; p->z[8] = 0; p->z[9] = 0; p->z[10] = 0;
	p->a = -2; p->b = -2; p->ac = 0; p->c94 = -1; p->b0 = 0; p->b4 = 0; p->b8 = 0; p->bc = 0;
	ok = pngInit(p);
	handleUnlock(h);
	if (!ok) { FUN_08b03e3c(h); return 0; }
	return h;
}
