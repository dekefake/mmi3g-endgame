/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct elemPool {
	int f0[4];
	short headerOffset;
};

struct elemData {
	short kind;
	short pad;
	int f4;
	int f8;
};

int elemCopyPropValue(int val, int *out) __asm__("FUN_08b1d7b8");
char *elemPoolDeref(struct elemPool *pool, int item) __asm__("FUN_08b04d18");
int elemApplyProp(struct elemPool *pool, int item, int *desc) __asm__("FUN_08b1e604");

int elemGetPropA(void *a, void *b, int *kind, int *val, int *out) __asm__("FUN_08b1c53c");
int elemGetPropA(void *a, void *b, int *kind, int *val, int *out)
{
	if (*kind == 2)
		return elemCopyPropValue(*val, out);
	*out = 0;
	return 0;
}

int elemGetPropB(void *a, void *b, int *kind, int *val, int *out) __asm__("FUN_08b1c96c");
int elemGetPropB(void *a, void *b, int *kind, int *val, int *out)
{
	if (*kind == 2)
		return elemCopyPropValue(*val, out);
	*out = 0;
	return 0;
}

int elemGetPropC(void *a, void *b, int *kind, int *val, int *out) __asm__("FUN_08b1cc5c");
int elemGetPropC(void *a, void *b, int *kind, int *val, int *out)
{
	if (*kind == 2)
		return elemCopyPropValue(*val, out);
	*out = 0;
	return 0;
}

int elemGetPropD(void *a, void *b, int *kind, int *val, int *out) __asm__("FUN_08b1ced0");
int elemGetPropD(void *a, void *b, int *kind, int *val, int *out)
{
	if (*kind == 2)
		return elemCopyPropValue(*val, out);
	*out = 0;
	return 0;
}

int elemResetProp(struct elemPool *pool, int item) __asm__("FUN_08b1ec28");
int elemResetProp(struct elemPool *pool, int item)
{
	int desc[4];
	struct elemData *p;
	desc[0] = 3;
	p = (struct elemData *)(elemPoolDeref(pool, item) + pool->headerOffset);
	desc[1] = p->f4;
	desc[2] = p->kind;
	desc[3] = p->f8;
	if (elemApplyProp(pool, item, desc))
		return 0;
	return 1;
}
