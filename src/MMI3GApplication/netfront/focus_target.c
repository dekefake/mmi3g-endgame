/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };

extern int FUN_08a58fd0();
void focusTarget() __asm__("FUN_08a84ce8");

void focusTarget(struct pool *p)
{
	int t = p->doc->target;
	struct doc *d;
	if (!t) return;
	p->doc->cur = -1;
	d = p->doc;
	if (d->frame->active == d) FUN_08a58fd0(d->frame, d, t, 0, 0, 0);
	else {
		if (d->h.shown && d->h.shown != t) d->h.prev = d->h.shown;
		p->doc->h.shown = t;
	}
}
