/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct js { int fl; char p[0x1738]; int f173c; };
struct script { int a; int ctx[2]; char p[0x56c]; struct { char p[0x4e78]; struct js js; } *app; };

extern int FUN_08a98834();
extern void FUN_08bcc418();
extern void FUN_08bd0970();
int scriptPoll() __asm__("FUN_08a936f0");

int scriptPoll(struct script *s)
{
	struct js *j = &s->app->js;
	int r = FUN_08a98834(s->ctx), f = j->fl;
	if (f & 0x40) {
		j->fl = f & ~0x44;
		if (j->f173c) FUN_08bd0970(j, 0xfe);
		else FUN_08bcc418(j);
	} else if (f & 4) FUN_08bd0970(j, 0xfd);
	return r;
}
