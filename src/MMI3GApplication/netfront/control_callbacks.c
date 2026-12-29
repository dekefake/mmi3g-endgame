/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct proxyCallback {
	char pad[188];
	int x0[4];
	int fn;
	int arg;
};

struct staticTextReq {
	int type;
	int text;
	int width;
	int height;
};

struct controlCallbacks {
	char pad[1148];
	int x0[2];
	int fn[7];
	int arg[7];
};

void staticTextMeasure(void *obj, int text, int *width, int *height) __asm__("FUN_08a20aa4");
void windowGetBounds(void *win, int *rect) __asm__("FUN_08a36db8");
void windowGetClientRect(void *win, int *rect) __asm__("FUN_08a36d7c");

void proxySetCallback(struct proxyCallback *p, int fn, int arg) __asm__("FUN_08a1be00");
void proxySetCallback(struct proxyCallback *p, int fn, int arg)
{
	p->fn = fn;
	p->arg = arg;
}

int staticTextQuery(void *obj, struct staticTextReq *req) __asm__("FUN_08a20f90");
int staticTextQuery(void *obj, struct staticTextReq *req)
{
	int ok = 0;
	if (req->type == 16) {
		staticTextMeasure(obj, req->text, &req->width, &req->height);
		ok = 1;
	}
	return ok;
}

void controlSetCallback0(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a31024");
void controlSetCallback0(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[0] = fn;
	c->arg[0] = arg;
}

void controlSetCallback1(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a3103e");
void controlSetCallback1(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[1] = fn;
	c->arg[1] = arg;
}

void controlSetCallback2(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a31058");
void controlSetCallback2(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[2] = fn;
	c->arg[2] = arg;
}

void controlSetCallback3(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a31072");
void controlSetCallback3(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[3] = fn;
	c->arg[3] = arg;
}

void controlSetCallback4(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a3108c");
void controlSetCallback4(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[4] = fn;
	c->arg[4] = arg;
}

void controlSetCallback5(struct controlCallbacks *c, int fn, int arg) __asm__("FUN_08a310a6");
void controlSetCallback5(struct controlCallbacks *c, int fn, int arg)
{
	c->fn[5] = fn;
	c->arg[5] = arg;
}

void windowGetPos(void *win, int *x, int *y) __asm__("FUN_08a3842c");
void windowGetPos(void *win, int *x, int *y)
{
	int r[4];
	windowGetBounds(win, r);
	*x = r[0];
	*y = r[1];
}

void windowGetSize(void *win, int *w, int *h) __asm__("FUN_08a385a4");
void windowGetSize(void *win, int *w, int *h)
{
	int r[4];
	windowGetClientRect(win, r);
	*w = r[2];
	*h = r[3];
}
