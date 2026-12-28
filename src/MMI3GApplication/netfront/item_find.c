/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct item { short type, flags; int id; unsigned fl; int data; int next; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern void itemDrop() __asm__("FUN_08a83a28");
extern int FUN_08a6c694();
int itemFindVisible() __asm__("FUN_08a83c90");
void itemDropChildren() __asm__("FUN_08a83d0c");
int itemFind() __asm__("FUN_08a85564");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

int itemFindVisible(struct pool *p, int h, int n, int type)
{
	struct item *i;
	if (!n) n = FIRST(p, h);
	while (n) {
		i = ITEM(p, n);
		if (i->type == type && !(i->flags & 2)) break;
		n = NEXT(p, n);
	}
	return n;
}

void itemDropChildren(struct pool *p, int h)
{
	int n;
	if (!(ITEM(p, h)->fl & 0x40)) return;
again:
	n = FUN_08a6c694(p, h);
	if (n && (ITEM(p, n)->fl & 0x80)) { itemDrop(p, n); goto again; }
}

int itemFind(struct pool *p, int h, int type, int id)
{
	struct item *i;
	int n = FIRST(p, h);
	while (n) {
		i = ITEM(p, n);
		if (i->type == type && id == i->id && !(i->flags & 2)) break;
		n = NEXT(p, n);
	}
	return n;
}
