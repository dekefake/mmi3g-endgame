/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct netCallback {
	int f0;
	int (*fn)();
};

struct netSocket {
	int f0;
	int f4;
	unsigned flags;
	char p[2684];
	int arg;
};

int netSocketState(struct netSocket *s) __asm__("FUN_08b09140");
int netSocketOpen(struct netSocket *s, void *addr, int flags) __asm__("FUN_08b093b8");

int netCallbackRun(struct netCallback *cb) __asm__("FUN_08b05fa4");
int netCallbackRun(struct netCallback *cb)
{
	return cb->fn ? cb->fn(cb) : -8;
}

int netSocketBind(struct netSocket *s, void *addr, int arg) __asm__("FUN_08b09484");
int netSocketBind(struct netSocket *s, void *addr, int arg)
{
	int r;
	if (!(s->flags & 0x8000))
		return -10;
	if (netSocketState(s) >= 0)
		return 0;
	r = netSocketOpen(s, addr, 0);
	if (r)
		return r;
	s->arg = arg;
	return 0;
}
