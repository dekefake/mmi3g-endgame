/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct engine { struct { char p[0x5c0]; int (*eval)(); } *vt; };
struct sobj { int p[3]; struct engine *e; };

extern int bufferLock() __asm__("FUN_08b03f08");
extern int stringLength() __asm__("FUN_08b8f848");
extern void bufferUnlock() __asm__("FUN_08b03f30");
int scriptEval() __asm__("FUN_08a94444");

int scriptEval(int x, struct sobj *o, int s, int arg)
{
	int buf = 0, len = 0, opt[3], r;
	if (s) { buf = bufferLock(s); len = stringLength(s); }
	opt[0] = 1; opt[1] = -1; opt[2] = 0;
	r = o->e->vt->eval(o->e, buf, len, opt, arg, o);
	if (s) bufferUnlock(s);
	return r;
}
