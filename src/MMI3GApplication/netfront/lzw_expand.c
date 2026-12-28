/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct lzw { short next[0x1000]; short ch[0x1000]; int p[12]; int n; };

int lzwExpand() __asm__("FUN_08a8053c");

int lzwExpand(struct lzw *z, int code, unsigned char *out)
{
	out += z->n;
	while (((short *)z)[code] != -1) { *out = ((short *)z)[code + 0x1000]; out++; z->n++; code = ((short *)z)[code]; }
	*out = ((short *)z)[code + 0x1000];
	z->n++;
	return ((short *)z)[code + 0x1000];
}
