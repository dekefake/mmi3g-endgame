/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct item { short type, flags; int id; unsigned fl; int data; int next; };
struct nav { int p[12]; int link[4]; };
struct range { int first, last; };

extern char *poolLock() __asm__("FUN_08b04d18");
void focusLink() __asm__("FUN_08a83d88");
int focusInsert() __asm__("FUN_08a83ef4");
int focusJoin() __asm__("FUN_08a84094");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void focusLink(struct pool *p, int prev, int next, int h, struct nav *v, int tab)
{
	int a, b;
	struct nav *o;
	if (tab) { a = 0; b = 1; } else { a = 2; b = 3; }
	v->link[a] = prev;
	if (prev) { o = (struct nav *)ITEM(p, prev); o->link[b] = h; }
	v->link[b] = next;
	if (next) { o = (struct nav *)ITEM(p, next); o->link[a] = h; }
}

int focusInsert(struct pool *p, struct range *r, int h, struct nav *v, int end, int tab)
{
	int a, b;
	if (!r->first) {
		if (r->last) return 0;
		r->last = h;
		r->first = h;
		focusLink(p, 0, 0, h, v, tab);
		return 1;
	}
	if (end) { a = 0; b = r->first; r->first = h; }
	else { a = r->last; b = 0; r->last = h; }
	focusLink(p, a, b, h, v, tab);
	return 1;
}

int focusJoin(struct pool *p, struct range *d, struct range *s, int tab)
{
	struct nav *v;
	int n;
	if (!s->first) return s->last == 0;
	if (!d->first) {
		if (d->last) return 0;
		*d = *s;
	} else {
		v = (struct nav *)ITEM(p, s->first);
		n = v->link[tab ? 1 : 3];
		focusLink(p, d->last, n, s->first, v, tab);
		d->last = s->last;
	}
	s->last = 0;
	s->first = 0;
	return 1;
}
