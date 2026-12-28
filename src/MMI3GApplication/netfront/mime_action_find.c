/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct ent { int a; int b; };

extern struct ent *styleTreeFind() __asm__("FUN_08a7435c");
extern char *poolLock() __asm__("FUN_08b04d18");
int mimeActionFor() __asm__("FUN_08a745e0");

int mimeActionFor(int *p)
{
	void *e = styleTreeFind(p);
	char *q;
	if (!e) return 0;
	q = poolLock(p[1], e);
	return *(int *)(q + *(short *)(p[1] + 16) + 4);
}
