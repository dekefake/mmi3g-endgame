/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[3]; short off, y; int q[9]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { struct top *top; int f4; int f8; unsigned fc; int zoom; char p10[0xb84]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };

extern int focusChanged() __asm__("FUN_08a82f50");
extern void focusDrawShape() __asm__("FUN_08a83124");
extern void FUN_08aeefb8();
extern void FUN_08a3f920();
extern void FUN_08a3f98c();
void focusRedraw() __asm__("FUN_08a83654");

void focusRedraw(struct pool *p, int a, int b, int c, int **q)
{
	int rect[4], n, draw;
	struct tree *t = &p->doc->tree;
	draw = 0;
	if (focusChanged(p, a, b, c, rect, &n, &draw, **q)) {
		focusDrawShape(p, a, c, n, **q);
		if (draw) {
			FUN_08aeefb8(rect, -t->view->x, -t->view->y);
			FUN_08a3f920(p->doc, rect);
			FUN_08a3f98c(p->doc);
		}
	}
}
