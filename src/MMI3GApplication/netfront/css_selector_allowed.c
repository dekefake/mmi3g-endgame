/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct sel { struct { char p[16]; short type; } *t; unsigned w; short fl, y; int z; int name; };

extern char *poolLock() __asm__("FUN_08b04d18");
int cssSelectorAllowed() __asm__("FUN_08a78628");

int cssSelectorAllowed(struct pool *p, struct sel *s)
{
	struct sheets *d = p->owner->s;
	struct conf *c = d->conf;
	unsigned k;
	int r;
	if (p != &d->pool) return 1;
	k = s->w >> 24 & 15;
	if (d->fl & 8) if (k > 1) return 0;
	if (!(c->fl & 16)) return 1;
	r = 1;
	if (k - 2 <= 1 && s->t->type == 30 && !(s->fl & 2)) {
		if ((poolLock(p, s->name) + p->off)[7] == '_') r = 0;
	}
	return r;
}
