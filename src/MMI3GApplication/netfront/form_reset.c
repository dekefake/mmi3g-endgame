/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct evclass { int a; int cb; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct event { struct evclass *cls; int x; int target; int cb; int p[21]; };

extern int FUN_08a68268();
extern int FUN_08b20c6c();
extern void FUN_08ac561c();
extern struct evclass d_0977ac54;
int formFireReset() __asm__("FUN_08a87280");

int formFireReset(struct pool *p)
{
	struct tree *t = &p->doc->tree;
	struct event e;
	if (!(p->fl & 1)) return 0;
	if ((p->fl & 0xc00000) != 0x400000) return 0;
	if (!FUN_08b20c6c(p)) return 0;
	p->fl |= 0x800000;
	FUN_08a68268(&e, 0, 100);
	e.target = t->root;
	e.cls = &d_0977ac54;
	e.cb = e.cls->cb;
	FUN_08ac561c(t, e.target, &e);
	return 1;
}
