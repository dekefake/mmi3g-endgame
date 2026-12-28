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
extern int FUN_08a6cd88();
extern int *FUN_08a6cefc();
extern int *FUN_08a6ce78();
extern int FUN_08aeeac8();
extern void FUN_08a6c740();
extern void FUN_08a6cde0();
void areaDropUrls() __asm__("FUN_08a876b8");
int areaFindById() __asm__("FUN_08a87724");
int areaFindByName() __asm__("FUN_08a877b0");
void poolDropChildren() __asm__("FUN_08a886e4");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void areaDropUrls(struct pool *p)
{
	int it[3], *n;
	if (FUN_08a6cd88(p, p->list, it))
		for (n = FUN_08a6cefc(p, it); n; n = FUN_08a6ce78(p, it))
			if (*n) FUN_08aee820(*n, -1);
	FUN_08a6cde0(p, it);
}

int areaFindById(struct pool *p, int id)
{
	int n = FIRST(p, p->list), next;
	while (n) {
		next = NEXT(p, n);
		if (ITEM(p, n)->id == id) break;
		n = next;
	}
	return n;
}

int areaFindByName(struct pool *p, int a, int b)
{
	int n, u;
	for (n = FIRST(p, p->list); n; n = NEXT(p, n)) {
		u = ITEM(p, n)->a;
		if (u && FUN_08aeeac8(u, a, b)) break;
	}
	return n;
}

void poolDropChildren(struct pool *p, int h)
{
	int n = FIRST(p, h), next;
	while (n) {
		next = NEXT(p, n);
		FUN_08a6c740(p, n);
		n = next;
	}
}
