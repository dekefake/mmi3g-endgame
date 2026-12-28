/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct evclass { int a; int cb; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int poolNodeNew() __asm__("FUN_08a6c3e4");
extern int stringNew() __asm__("FUN_08b8f658");
extern void bufferFree() __asm__("FUN_08b03ec4");
extern void FUN_08a6c5a8();
extern void FUN_08a45b48();
extern struct evclass d_0977acdc;
int scriptNodeNew() __asm__("FUN_08a94714");
int scriptQueueText() __asm__("FUN_08a94860");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

int scriptNodeNew(struct pool *p, int url)
{
	struct item *i;
	int h = poolNodeNew(p, 0x68);
	if (!h) return 0;
	FUN_08a6c5a8(p, p->f5c, 0, h);
	i = ITEM(p, h);
	i->f64 |= 1;
	i->a = (int)&d_0977acdc;
	i->data = d_0977acdc.cb;
	if (url) i->data |= 0x200;
	FUN_08a45b48(&i->f20, url);
	return h;
}

int scriptQueueText(struct pool *p, int s, int n, int x)
{
	int u, h;
	struct item *i;
	if (!(p->fl & 1)) return 0;
	u = stringNew(s, n, 0);
	if (!u) return 0;
	h = poolNodeNew(p, 12);
	if (!h) { bufferFree(u); return 0; }
	i = ITEM(p, h);
	i->a = 3; i->fl = u;
	i->f8 = x;
	FUN_08a6c5a8(p, p->f60, 0, h);
	return 1;
}
