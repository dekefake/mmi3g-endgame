/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[3]; short off, y; int q[9]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { struct top *top; int f4; int f8; unsigned fc; int zoom; char p10[0xb84]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; };
struct reader { int src; struct pool *pool; };

extern char *FUN_08b04cc8();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void certFree() __asm__("FUN_08a74678");
extern void FUN_08a6c740();
void certChainDrop() __asm__("FUN_08a74740");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

#define LOCK(p, h) ((struct item *)(FUN_08b04cc8(p, h, 0) + (p)->off))

#define UNLOCK(p, h) handleUnlock((p)->pages[(h) >> 12 & 0xfffff])

void certChainDrop(struct reader *r, int h)
{
	int n = FIRST(r->pool, h), next;
	while (n) {
		next = NEXT(r->pool, n);
		certFree(LOCK(r->pool, n));
		UNLOCK(r->pool, n);
		FUN_08a6c740(r->pool, n);
		n = next;
	}
	FUN_08a6c740(r->pool, h);
}
