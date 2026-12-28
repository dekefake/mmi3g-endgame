/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct side { int *p; int x; short flags, y; int r[2]; };
struct len { char c[28]; };

extern int FUN_08049910();
extern int cssParseLength() __asm__("FUN_08a76cc8");
int cssSpreadLength() __asm__("FUN_08a7a134");

int cssSpreadLength(int c, int n, struct side *s, struct len *l)
{
	int i;
	if (!cssParseLength(c, l, ((short *)s->p)[4], 1)) return 0;
	s->flags &= ~2;
	for (i = 1; i < n; i++) { FUN_08049910(l + i, l, 28); s[i].flags &= ~2; }
	return 1;
}
