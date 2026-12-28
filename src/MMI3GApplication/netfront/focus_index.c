/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };

int focusIndex() __asm__("FUN_08a84b30");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

int focusIndex(struct pool *p)
{
	int i = -1, n, cur = p->doc->h.shown;
	if (cur) {
		i = 0;
		for (n = FIRST(p, p->root); n; n = NEXT(p, n)) {
			if (n == cur) break;
			i++;
		}
		if (!n) i = -1;
	}
	return i;
}
