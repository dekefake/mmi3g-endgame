/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pair { int a, b; };
struct bg { char pad[0x3fc]; int a, b; int c; struct pair d; int e; int f; };

extern int stringNew() __asm__("FUN_08b8f658");
extern int cssParseSheet() __asm__("FUN_08a784ec");
extern int cssParseLength() __asm__("FUN_08a76cc8");
extern void bufferFree() __asm__("FUN_08b03ec4");
int cssSetTitle() __asm__("FUN_08a78aa8");
int cssSetHref() __asm__("FUN_08a78af4");
int cssParseDeclarations() __asm__("FUN_08a78c10");
int cssParseUnitless() __asm__("FUN_08a7b6c8");

int cssSetTitle(int *p, int s, int n)
{
	int h = 0;
	if (s) { h = stringNew(s, n, 0); if (!h) return 0; }
	if (p[0]) bufferFree(p[0]);
	p[0] = h;
	return 1;
}

int cssSetHref(int *p, int s, int n)
{
	int h = 0;
	if (s) { h = stringNew(s, n, 0); if (!h) return 0; }
	if (p[1]) bufferFree(p[1]);
	p[1] = h;
	return 1;
}

int cssParseDeclarations(struct bg *p, int *q)
{
	p->c = q[1];
	p->d = *(struct pair *)(q + 2);
	p->e = q[4];
	p->f = 2;
	return cssParseSheet(p);
}

int cssParseUnitless(int a, int **p, int c)
{
	if (!cssParseLength(a, c, *(short *)(*p + 2), 1)) return 0;
	*(short *)(p + 2) &= ~2;
	return 1;
}
