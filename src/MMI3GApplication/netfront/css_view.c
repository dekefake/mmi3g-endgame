/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct g { char pad[0x3fc]; int v; char p2[24]; unsigned a:2; unsigned b:1; };

extern int FUN_08c05fb0();
extern int cssScan() __asm__("FUN_08a76014");
int cssSkipImportant() __asm__("FUN_08a76c84");
void cssUseViewport() __asm__("FUN_08a788e4");

int cssSkipImportant(int p)
{
	if (!FUN_08c05fb0(p, 0)) return 0;
	cssScan(p, 5, 0, 0, 32);
	return 1;
}

void cssUseViewport(struct g *p, int on)
{
	int *q = *(int **)p;
	if (on) { p->b = 1; p->v = q[8]; } else { p->b = 0; p->v = q[7]; }
}
