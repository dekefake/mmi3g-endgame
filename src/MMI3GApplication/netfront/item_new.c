/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct item { short type, flags; int id; unsigned fl; int data; int next; };
struct pd { char p[0xb98]; struct { int p[6]; int url; } *w; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern void itemAppend() __asm__("FUN_08a83be4");
extern int FUN_08aeea40();
extern int FUN_08aee8a0();
extern int FUN_08aee820();
extern int poolNodeNew() __asm__("FUN_08a6c3e4");
extern int itemNewArea() __asm__("FUN_08a85b5c");
extern int itemFindVisible() __asm__("FUN_08a83c90");
int itemSetBase() __asm__("FUN_08a857a8");
int itemNewText() __asm__("FUN_08a85890");
int itemNewLabel() __asm__("FUN_08a85ad0");
int itemSetArea() __asm__("FUN_08a85be0");
int itemNewControl() __asm__("FUN_08a8603c");
int itemNewObject() __asm__("FUN_08a860b0");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

int itemSetBase(struct pool *p, int h, int s, int n)
{
	int u;
	struct item *i;
	if (s) { u = FUN_08aee8a0(s, n, 0); if (!u) return 0; }
	else {
		u = ((struct pd *)p->doc)->w->url;
		if (u) { u = FUN_08aeea40(u); if (!u) return 0; }
	}
	i = ITEM(p, h);
	if (i->next) FUN_08aee820(i->next, -1);
	i->next = u;
	return 1;
}

int itemNewText(struct pool *p, int s, int n)
{
	int h = poolNodeNew(p, 20), u;
	struct item *i;
	if (!h) return 0;
	u = FUN_08aee8a0(s, n, 0);
	if (!u) return 0;
	i = ITEM(p, h);
	i->type = 2;
	i->id = -1;
	i->data = u;
	i->flags = 0;
	i->next = 0;
	return h;
}

int itemNewLabel(struct pool *p, int s, int n)
{
	int h = poolNodeNew(p, 20), u;
	struct item *i;
	if (!h) return 0;
	if (n > 0) { u = FUN_08aee8a0(s, n, 0); if (!u) return 0; } else u = 0;
	i = ITEM(p, h);
	i->type = 5;
	i->id = -1;
	i->data = u;
	i->flags = 0;
	i->next = 0;
	return h;
}

int itemSetArea(struct pool *p, int h, int id, int data)
{
	struct item *i;
	int n = itemFindVisible(p, h, 0, 6);
	if (!n) {
		n = itemNewArea(p, id, data);
		if (!n) return 0;
		itemAppend(p, h, n);
	} else { i = ITEM(p, n); i->id = id; i->data = data; }
	return n;
}

int itemNewControl(struct pool *p, int id, int fl, int data, int next, unsigned size)
{
	int h; struct item *i;
	h = poolNodeNew(p, size >= 20 ? size : 20);
	if (!h) return 0;
	i = ITEM(p, h);
	i->type = 9;
	i->id = id;
	i->flags = fl;
	i->data = data;
	i->next = next;
	return h;
}

int itemNewObject(struct pool *p, int data)
{
	int h = poolNodeNew(p, 16); struct item *i;
	if (!h) return 0;
	i = ITEM(p, h);
	i->type = 10;
	i->id = 5;
	i->flags = 0x200;
	i->data = data;
	return h;
}
