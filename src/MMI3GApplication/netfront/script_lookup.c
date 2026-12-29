/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct scriptHost {
	int f0;
	int f4;
	unsigned flags;
	char p[1004];
	int opt;
};

struct scriptCtx {
	int f0[4];
	struct scriptHost *host;
};

struct scriptSym {
	int f0[3];
	int val;
	unsigned flags;
};

void scriptApplyOption(struct scriptCtx *ctx, int opt) __asm__("FUN_08b32e78");
struct scriptSym *scriptFindSym(const char *name, int len, int flags) __asm__("FUN_08b94208");

void scriptSyncOption(struct scriptCtx *ctx) __asm__("FUN_08b33314");
void scriptSyncOption(struct scriptCtx *ctx)
{
	if (ctx->host->flags & 0x800)
		scriptApplyOption(ctx, ctx->host->opt);
}

int scriptLookupSym(void *ctx, const char *name, int len, int all, int *out) __asm__("FUN_08b33cc8");
int scriptLookupSym(void *ctx, const char *name, int len, int all, int *out)
{
	struct scriptSym *sym;
	if (name[0] == '#')
		return 0;
	sym = scriptFindSym(name, len, 1);
	if (!sym)
		return 0;
	if (!all && !(sym->flags & 1))
		return 0;
	*out = sym->val;
	return 1;
}
