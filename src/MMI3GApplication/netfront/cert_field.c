/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct reader { struct { char p[0x30]; struct { int p[2]; int c, a, b; } *info; } *src; struct pool *pool; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };

extern char *FUN_08b04cc8();
extern int mimeActionRun() __asm__("FUN_08a74848");
extern void handleUnlock() __asm__("FUN_08b03ea8");
int certFindField() __asm__("FUN_08a74964");

int certFindField(struct reader *r, int h, int a, int b)
{
	int n;
	if (!h) return -1;
	n = mimeActionRun(FUN_08b04cc8(r->pool, h, 0) + r->pool->off, a, b);
	handleUnlock(r->pool->pages[h >> 12 & 0xfffff]);
	return n;
}
