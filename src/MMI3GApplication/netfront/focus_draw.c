/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };

extern int FUN_08ac4808();
extern void FUN_08aeefb8();
extern void FUN_08a3f920();
extern void FUN_08a3f98c();
void focusDraw() __asm__("FUN_08a83088");

void focusDraw(struct pool *p, int a, int b, int c, int rect, int draw)
{
	struct tree *t = &p->doc->tree;
	if (b && c) FUN_08ac4808(t, a, b, c, 0);
	if (draw) {
		FUN_08aeefb8(rect, -t->view->x, -t->view->y);
		FUN_08a3f920(p->doc, rect);
		FUN_08a3f98c(p->doc);
	}
}
