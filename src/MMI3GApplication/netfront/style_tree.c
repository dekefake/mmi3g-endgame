/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int x[3]; short off; short y; };
struct app { int p; unsigned *lang; int force; int p3[12]; int (*pick)(); };
struct det { struct app *d; int user; int lang; int ***res; int state; int fl; int p6[8]; int rc; int x15; int p16[2]; int out; };
struct hr { int owner; int a, b, c, d, e, f; };
struct tok { int p[16]; int one; };
struct tree { int cs; struct pool *pool; int x; int a, b; int root; int def; };
struct item { int id; int kind; int k1, k2, k3; };
struct vw { int x; int fl; int p[37]; int fl2; int res; };
struct cb { char *app; int kind; int (*f)(); };

extern int FUN_08a6f900();
extern int FUN_08b058c4();
extern int FUN_08b80728();
extern int FUN_08b80524();
extern int FUN_08aefcf0();
extern int FUN_08aeff60();
extern int FUN_08a52cfc();
extern int FUN_08a52108();
extern char *poolLock() __asm__("FUN_08b04d18");
extern void FUN_08af3d22();
extern void FUN_08af3d54();
extern void FUN_08b98188();
extern void FUN_08b808a0();
extern void FUN_08b80414();
extern void FUN_08b808b6();
extern void FUN_08b8055c();
extern void FUN_08b981b8();
extern void FUN_08a70b8c();
extern void FUN_08a4fe50();
extern void FUN_08a71f9c();
extern const int d_0978ff78[];
extern const int d_0978ff38[];
void sniffResult() __asm__("FUN_08a73394");
int htmlHeadScan() __asm__("FUN_08a739c8");
int styleTreeFind() __asm__("FUN_08a7435c");
int mimeActionRun() __asm__("FUN_08a74848");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

#define LANGDEF(l) (*((unsigned)(l) > 15 ? d_0978ff78 : &d_0978ff38[(l)]))

void sniffResult(struct det *d, int *o)
{
	int r = FUN_08a6f900(**d->res), c;
	FUN_08af3d22(d->d->lang, o);
	o[1] = d->rc;
	c = d->out;
	if (c == -1) c = d->rc;
	if (c == -1) c = r;
	if (c == -1) {
		c = d->lang;
		if (c == -1) c = *d->d->lang;
		c = LANGDEF(c);
	}
	FUN_08af3d54(o, c);
}

int htmlHeadScan(int a, int b, int c, int d, int e, struct hr *o)
{
	struct tok t;
	char m[28];
	char l[12];
	char s[32];
	int r;
	FUN_08b98188(m);
	FUN_08b80524(&t, m);
	t.one = 1;
	o->a = -2; o->b = -2; o->c = -2; o->d = -2; o->e = 0; o->f = 0;
	o->owner = a;
	FUN_08b808a0(l, &t, e, o);
	FUN_08b80414(s, b, c, -1, d);
	r = FUN_08b80728(l, s, -1);
	FUN_08b808b6(l);
	FUN_08b8055c(&t);
	FUN_08b981b8(m);
	return r;
}

int styleTreeFind(struct tree *t, int id)
{
	int n, f;
	if (id == -1) return t->def;
	if (FUN_08b058c4(t->cs, id, 1)) f = t->a; else f = t->b;
	if (!f) return 0;
	n = FIRST(t->pool, f);
	f = 0;
	for (; n; n = NEXT(t->pool, n)) {
		struct item *i = (struct item *)(poolLock(t->pool, n) + t->pool->off);
		if (i->id == id && (f = n)) break;
	}
	return f;
}

int mimeActionRun(struct cb *c, int res, struct vw *v)
{
	int r;
	switch (c->kind) {
	case 0:
		if (!v || res != v->res) {
			if (res) { FUN_08a71f9c(res); FUN_08a70b8c(res); }
			r = -8;
		} else r = FUN_08a52108(v, &c->f);
		break;
	case 1: {
		int q = *(int *)(c->app + 8) + 0x1275c;
		if (FUN_08aefcf0(q)) { r = -5; break; }
		FUN_08aeff60(q);
		if (v && res == v->res) {
			FUN_08a4fe50(v, 6);
			if (v->fl & 0x40) {
				if (!FUN_08a52cfc(v, 0, 0x200000)) { r = -6; break; }
				v->fl2 |= 0x1000;
			}
		} else FUN_08a70b8c(res);
		r = 0;
		break;
	}
	case 2:
		r = c->f ? c->f(c, res, v) : -5;
		break;
	default:
		r = -5;
	}
	return r;
}
