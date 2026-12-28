/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern int nodeRect() __asm__("FUN_08a8d1cc");
extern int FUN_08aeec80();
int nodeVisible() __asm__("FUN_08a8ddec");

int nodeVisible(struct pool *p, int node, int x, int url)
{
	int rect[4];
	struct tree *t = &p->doc->tree;
	if (!url) return 1;
	if (node == t->view->node) return 0;
	if (!nodeRect(p, node, rect)) return 1;
	return FUN_08aeec80(rect, url, 0) == 0;
}
