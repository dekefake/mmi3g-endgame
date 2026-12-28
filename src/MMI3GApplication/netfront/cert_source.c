/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct f { unsigned x:2; unsigned own:1; int b; int c; };

extern int FUN_08b04ad4();
int certSetSource() __asm__("FUN_08a75858");

int certSetSource(struct f *p, int s)
{
	int r = FUN_08b04ad4(s);
	if (r) { p->own = 1; p->c = s; } else { p->own = 0; p->c = r; }
	p->b = r;
	return r;
}
