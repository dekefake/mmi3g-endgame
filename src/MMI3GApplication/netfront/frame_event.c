/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct evclass { int a; int cb; };
struct event { struct evclass *cls; int x; int target; int cb; int p[21]; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *FUN_08b04cc8();
extern int FUN_08a68268();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void FUN_08ac561c();
extern struct evclass d_0977abf4[];
void frameFireEvent() __asm__("FUN_08a8d734");

#define LOCK(p, h) ((struct item *)(FUN_08b04cc8(p, h, 0) + (p)->off))

#define UNLOCK(p, h) handleUnlock((p)->pages[(h) >> 12 & 0xfffff])

void frameFireEvent(struct pool *p, int h, int kind)
{
	struct tree *t = &p->doc->tree;
	struct event e;
	struct item *i = LOCK(p, h);
	int target;
	if (i->a == 0) {
		target = i->next;
		FUN_08a68268(&e, 0, 100);
		e.cls = d_0977abf4 + kind;
		e.cb = e.cls->cb;
		FUN_08ac561c(t, target, &e);
	}
	UNLOCK(p, h);
}
