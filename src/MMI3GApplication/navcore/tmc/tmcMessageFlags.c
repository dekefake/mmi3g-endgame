/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */

extern char tmcLogTarget[] __asm__("d_09c90930");
extern const char s_tmcDeleteFmt[] __asm__("s_0942d21c");

int *tmcLookupRef(void *storage, int id) __asm__("FUN_080dcebc");
int tmcQueryFlags(short a, short b, int mode, void *out) __asm__("FUN_08277748");
unsigned *tmcFindStorageEntry(void *storage, unsigned id) __asm__("FUN_08d659c8");
int tmcTableState(short b, short a) __asm__("FUN_08eaae50");
void tmcLogPrint(char *target, const char *fmt, unsigned id, unsigned flags) __asm__("FUN_08e832b0");

struct TmcTableEntry {
	int f0;
	short f4;
	short f6;
};

struct TmcStateFlags {
	unsigned b0 : 1;
	unsigned b1 : 1;
};

struct TmcRefStore {
	int f0[3];
	int active;
};

static inline unsigned testMask(unsigned v, unsigned m)
{
	return v & m;
}

unsigned tmcUsedFlags(const struct TmcTableEntry *arr, int idx) __asm__("FUN_0825889c");
unsigned tmcUsedFlags(const struct TmcTableEntry *arr, int idx)
{
	struct TmcStateFlags flags;
	short a = arr[idx].f4;
	short b = arr[idx].f6;
	int st = tmcTableState(b, a);
	if ((st & 6) == 2) {
		if (tmcQueryFlags(a, b, 2, &flags) == 0 && flags.b1)
			st |= 4;
	}
	return st;
}

int tmcDeleteMessage(void *storage, unsigned id) __asm__("FUN_08259954");
int tmcDeleteMessage(void *storage, unsigned id)
{
	unsigned *p = tmcFindStorageEntry(storage, id);
	if (!p)
		return 0;
	if (!testMask(*p, 0x1000000u))
		tmcLogPrint(tmcLogTarget, s_tmcDeleteFmt, id, *p & 0xffffffu);
	*p |= 0x1000000u;
	return 1;
}

void tmcReleaseMessageRef(struct TmcRefStore *s, int id) __asm__("FUN_0825c42c");
void tmcReleaseMessageRef(struct TmcRefStore *s, int id)
{
	if (s->active && id) {
		int *p = tmcLookupRef(s, id);
		if (p)
			(*p)--;
	}
}

void tmcAddMessageRef(struct TmcRefStore *s, int id) __asm__("FUN_0825c460");
void tmcAddMessageRef(struct TmcRefStore *s, int id)
{
	if (s->active && id) {
		int *p = tmcLookupRef(s, id);
		if (p)
			(*p)++;
	}
}
