/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-optimize-sibling-calls */

struct DomElement {
    int type;
    int pad0[6];
    int attrName;
    int pad1[6];
    int fallbackName;
};

struct SelectorTarget {
    int pad0;
    int expectedName;
    int expectedIndex;
};

struct SelectorCtx {
    int host;
    const char *kindTag;
    int lastResult;
    struct SelectorTarget *target;
    int index;
    int matchedOnce;
};

struct SelectorEvent {
    int type;
    int matched;
    int index;
    int pad[9];
};

struct TokenSlice {
    const char *ptr;
    int len;
};

struct TokenScan {
    struct TokenSlice subject;
    struct TokenSlice suffix;
    struct TokenSlice list;
    struct TokenSlice word;
};

struct LoaderState {
    int pad0[5];
    int active;
    int pad1[10];
    int offset;
    int source;
};

extern char d_097874e8[];

int domStrEqual(int a, int b) __asm__("FUN_08b8f908");
int domSendSelect(int host, int node, struct SelectorEvent *ev, int code) __asm__("FUN_08a8bb5c");
int slimStrlen(const char *s) __asm__("FUN_08a69288");
int tokenSplitDot(struct TokenScan *scan, int ch, int mode) __asm__("FUN_08a68358");
int tokenSkipDelim(struct TokenSlice *slice, int mask, int mode) __asm__("FUN_08a6862c");
int tokenReadWord(struct TokenSlice *slice, int mask, int mode) __asm__("FUN_08a68550");
int tokenCompare(const char *a, int alen, const char *b, int blen) __asm__("FUN_08a68d70");
int loaderStart(struct LoaderState *loader) __asm__("FUN_08b27844");

int Dom_matchSelectorItem(int node, int unused, struct DomElement *elem, struct SelectorCtx *ctx) __asm__("FUN_08aaa420");
int Dom_matchSelectorItem(int node, int unused, struct DomElement *elem, struct SelectorCtx *ctx)
{
    struct SelectorEvent ev;
    int idx;
    int rc;

    if (elem->type != 12)
        return 0;
    ev.type = 2;
    idx = ctx->index;
    ev.matched = 0;
    ev.index = idx;
    ctx->index = idx + 1;
    if (ctx->kindTag == d_097874e8) {
        if (ctx->target->expectedIndex == idx)
            ev.matched = 1;
    } else if (elem->attrName && domStrEqual(ctx->target->expectedName, elem->attrName)) {
        ev.matched = 1;
    } else if (!elem->attrName && domStrEqual(ctx->target->expectedName, elem->fallbackName)) {
        ev.matched = 1;
    }
    if (ctx->matchedOnce)
        ev.matched = 0;
    else if (ev.matched)
        ctx->matchedOnce = 1;
    rc = domSendSelect(ctx->host, node, &ev, 5);
    ctx->lastResult = rc;
    return rc == 0;
}

int Token_matchExtension(const char *name, int nameLen, const char *extList) __asm__("FUN_08b01064");
int Token_matchExtension(const char *name, int nameLen, const char *extList)
{
    struct TokenScan scan;

    if (!extList)
        return 0;
    scan.subject.ptr = name;
    scan.subject.len = nameLen;
    scan.list.ptr = extList;
    scan.list.len = slimStrlen(extList);
    if (!scan.list.len)
        return 1;
    if (!tokenSplitDot(&scan, '.', 1))
        return 0;
    while (scan.list.len > 0) {
        tokenSkipDelim(&scan.list, 0x4204, 3);
        if (scan.list.len <= 0)
            break;
        tokenReadWord(&scan.list, 0x4204, 3);
        if (tokenCompare(scan.suffix.ptr, scan.suffix.len, scan.word.ptr, scan.word.len))
            return 1;
    }
    return 0;
}

int Loader_setSource(struct LoaderState *loader, int source, int mode) __asm__("FUN_08b2a964");
int Loader_setSource(struct LoaderState *loader, int source, int mode)
{
    loader->source = source;
    if (!source)
        return 1;
    loader->active = 1;
    switch ((unsigned short)mode) {
    case 0:
        if (!loaderStart(loader))
            return 0;
        break;
    case 1:
        loader->offset = 0;
        break;
    default:
        return 0;
    }
    return 1;
}
