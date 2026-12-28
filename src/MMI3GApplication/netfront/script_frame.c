/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct body { int p[7]; int f1c; };
struct sframe { int a; int cx; struct body b; };
struct hold { int p[2]; struct pool pool; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int FUN_08a6c8b6();
extern int FUN_08a6c8e4();
extern void FUN_08a6c898();
extern void FUN_08a98728();
extern void FUN_08a995b0();
extern void FUN_08a9c0e0();
extern void FUN_08a9a188();
extern void FUN_08bcc674();
void scriptFrameEnd() __asm__("FUN_08a939f8");
int scriptFindWindow() __asm__("FUN_08a93a64");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void scriptFrameEnd(struct sframe *f)
{
	struct body *b = &f->b;
	int cx = f->cx;
	FUN_08a98728(b->f1c, b);
	FUN_08a995b0(b, -1);
	FUN_08a9c0e0(b);
	FUN_08a9a188(b);
	if (cx) FUN_08bcc674(cx);
}

int scriptFindWindow(struct hold *w, int key)
{
	int it[2], cur, st;
	struct pool *p = &w->pool, *t;
	char *q;
	struct item *i;
	if (!key) return 0;
	q = p->doc->pages;
	t = q ? (struct pool *)(q + 0x398) : 0;
	FUN_08a6c898(it, t->head, 1);
	for (;;) { if (FUN_08a6c8b6(it, t->head, 0)) break;
		FUN_08a6c8e4(it, t, &cur, &st);
		if (st == 1) {
			i = ITEM(t, cur);
			if (*(int *)i->a == 2 && i->f18 == key) return cur;
		}
	}
	return 0;
}
