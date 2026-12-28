/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct item { int a; int id; unsigned fl; int data; int next; int p[2]; int img; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int FUN_08aee820();
extern int FUN_08aee8a0();
extern int FUN_08aeea40();
int anchorSetBase() __asm__("FUN_08a88ae8");
int anchorSetHref() __asm__("FUN_08a88b70");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

int anchorSetBase(struct pool *p, int h, int s, int n)
{
	int u;
	struct item *i;
	if (s) { u = FUN_08aee8a0(s, n, 0); if (!u) return 0; }
	else {
		u = p->doc->w->url;
		if (u) { u = FUN_08aeea40(u); if (!u) return 0; }
	}
	i = ITEM(p, h);
	if (i->data) FUN_08aee820(i->data, -1);
	i->data = u;
	return 1;
}

int anchorSetHref(struct pool *p, int h, int s, int n)
{
	struct item *i;
	int u = FUN_08aee8a0(s, n, 0);
	if (!u) return 0;
	i = ITEM(p, h);
	if (i->a) FUN_08aee820(i->a, -1);
	i->a = u;
	return 1;
}
