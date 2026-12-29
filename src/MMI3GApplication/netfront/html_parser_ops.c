/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ParserDoc {
    int pad0[4];
    short entryOffset;
    short pad1;
    int pad1b;
    int rootNode;
    int pad2[2];
    int flags;
    int pad3[12];
    int tailNode;
    int depth;
};

struct ParserHost {
    int pad0[2];
    int encoding;
};

struct ParserState {
    struct ParserHost *host;
    int pad0[3];
    int mode;
    struct ParserDoc *doc;
    int pad1[2];
    void *fn32;
    void *fn36;
    int pad2;
    void *fn44;
    int pad3[5];
    void *fn68;
    int pad4[16];
    void *fn136;
    int pad5[6];
    void *fn164;
    int pad6;
    int limitA;
    int limitB;
    char inner[44];
    char stream[60];
    int flags;
    int result;
    int pad7[35];
    int currentNode;
};

struct ParserToken {
    int pad0[2];
    void *ptr;
    void *len;
};

struct TokenPair {
    void *key;
    void *val;
};

struct TokenMap {
    int pad0;
    char store[4];
};

int parserRunCore(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3577c");
void parserCleanup(struct ParserState *p) __asm__("FUN_08b34648");
int parserInitXml(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b395f8");
void streamSetCallback(char *stream, void *cb, struct ParserState *p) __asm__("FUN_08a7232c");
void parserOnXmlData(void) __asm__("FUN_08b35d10");
int parserStartStream(struct ParserState *p) __asm__("FUN_08b32cb8");
void parserAbort(struct ParserState *p) __asm__("FUN_08b34ce0");
int domAppendText(struct ParserDoc *doc, int parent, void *ptr, void *len, int mode, int flag) __asm__("FUN_08b15fc8");
void parserCloseElement(struct ParserState *p) __asm__("FUN_08b3a098");
int tokenHash(struct ParserState *p, void *ptr) __asm__("FUN_08c00b6c");
int parserHandleTagA(struct ParserState *p, void *p0, void *l0, void *p1, void *l1, int h) __asm__("FUN_08b3a188");
int parserHandleTagB(struct ParserState *p, void *p0, void *l0, void *p1, void *l1, int h) __asm__("FUN_08b3cdbc");
int tokenMapFindA(struct TokenMap *map, void *key) __asm__("FUN_08b3a5c8");
int tokenMapFindB(struct TokenMap *map, void *key) __asm__("FUN_08b3d290");
int storeOffsetOf(char *store, int idx) __asm__("FUN_08a6afb8");
struct TokenPair *poolPeek(char *store, int offset) __asm__("FUN_08b04d18");
int storeAppendPair(char *store, struct TokenPair *pair) __asm__("FUN_08a6b088");
int parserFeedChunk(struct ParserState *p, void *a1, int len, void *a4, void *a5, int *outStatus) __asm__("FUN_08b3d36c");
int parserInitAlt(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3d54c");
int codecFromDoc(struct ParserDoc *doc) __asm__("FUN_08af3dac");
int parserResolveUrl(void *fn136, void *a1, void *a2, int codec, int encoding, int mode, void *a3, void *a4) __asm__("FUN_08ba07fc");
void parserInitBase(struct ParserState *p, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b398c8");
void parserInnerInit(char *inner, struct ParserState *p) __asm__("FUN_08b3e380");
int docGetKind(struct ParserDoc *doc) __asm__("FUN_08b16308");
char *poolPeekDoc(struct ParserDoc *doc, int id) __asm__("FUN_08b04d18");
int nodeGetTag(char *entry, int zero) __asm__("FUN_08b19d08");

void parserCb20(void) __asm__("FUN_08b3edd4");
void parserCb36(void) __asm__("FUN_08b3ef90");
void parserCb32(void) __asm__("FUN_08b3efd8");
void parserCb44(void) __asm__("FUN_08b3f010");
void parserCb68(void) __asm__("FUN_08b3e714");
void parserCb164(void) __asm__("FUN_08b3e754");
void parserCb136(void) __asm__("FUN_08b3e878");

int Parser_parseDoc(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b358ec");
int Parser_parseDoc(struct ParserState *p, void *a1, void *a2, void *a3, void *a4)
{
    if (!parserRunCore(p, a1, a2, a3, a4))
        return 0;
    parserCleanup(p);
    return 1;
}

int Parser_parseResult(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b35aac");
int Parser_parseResult(struct ParserState *p, void *a1, void *a2, void *a3, void *a4)
{
    int res;

    if (!parserRunCore(p, a1, a2, a3, a4))
        return 0;
    res = p->result;
    parserCleanup(p);
    return res;
}

int Parser_openXml(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b39828");
int Parser_openXml(struct ParserState *p, void *a1, void *a2, void *a3, void *a4)
{
    if (!parserInitXml(p, a1, a2, a3, a4))
        return 0;
    streamSetCallback(p->stream, (void *)parserOnXmlData, p);
    if (parserStartStream(p))
        return 1;
    parserAbort(p);
    return 0;
}

int Parser_emitText(struct ParserState *p, void *ptr, void *len) __asm__("FUN_08b3a0f4");
int Parser_emitText(struct ParserState *p, void *ptr, void *len)
{
    return domAppendText(p->doc, p->currentNode, ptr, len, 3, -1) != 0;
}

void Parser_flushToRoot(struct ParserState *p) __asm__("FUN_08b3a134");
void Parser_flushToRoot(struct ParserState *p)
{
    int root = p->doc->rootNode;

    while (p->currentNode != root)
        parserCloseElement(p);
    p->doc->flags &= ~0x80;
    p->doc->tailNode = root;
    p->doc->depth = 0;
}

int Parser_onTextToken(struct ParserState *p, struct ParserToken *tok) __asm__("FUN_08b3a290");
int Parser_onTextToken(struct ParserState *p, struct ParserToken *tok)
{
    if (!Parser_emitText(p, tok->ptr, tok->len))
        return 3;
    return 0;
}

int Parser_onTagTokenA(struct ParserState *p, struct ParserToken *tok) __asm__("FUN_08b3a2b8");
int Parser_onTagTokenA(struct ParserState *p, struct ParserToken *tok)
{
    int h = tokenHash(p, tok->ptr);

    if (!parserHandleTagA(p, tok->ptr, tok->len, tok->ptr, tok->len, h))
        return 3;
    return 0;
}

int TokenMap_putA(struct TokenMap *map, void *key, void *val) __asm__("FUN_08b3a6a4");
int TokenMap_putA(struct TokenMap *map, void *key, void *val)
{
    struct TokenPair pair;
    int idx = tokenMapFindA(map, key);

    if (idx >= 0) {
        struct TokenPair *entry = poolPeek(map->store, storeOffsetOf(map->store, idx));
        entry->val = val;
        return 1;
    }
    pair.key = key;
    pair.val = val;
    return storeAppendPair(map->store, &pair) >= 0;
}

int Parser_onTagTokenB(struct ParserState *p, struct ParserToken *tok) __asm__("FUN_08b3cf80");
int Parser_onTagTokenB(struct ParserState *p, struct ParserToken *tok)
{
    int h = tokenHash(p, tok->ptr);

    if (!parserHandleTagB(p, tok->ptr, tok->len, tok->ptr, tok->len, h))
        return 3;
    return 0;
}

int TokenMap_putB(struct TokenMap *map, void *key, void *val) __asm__("FUN_08b3d2f8");
int TokenMap_putB(struct TokenMap *map, void *key, void *val)
{
    struct TokenPair pair;
    int idx = tokenMapFindB(map, key);

    if (idx >= 0) {
        struct TokenPair *entry = poolPeek(map->store, storeOffsetOf(map->store, idx));
        entry->val = val;
        return 1;
    }
    pair.key = key;
    pair.val = val;
    return storeAppendPair(map->store, &pair) >= 0;
}

int Parser_onStreamChunk(void *a0, void *a1, int *lenPtr, void *a3, void *a4, void *a5, struct ParserState *p) __asm__("FUN_08b3d46c");
int Parser_onStreamChunk(void *a0, void *a1, int *lenPtr, void *a3, void *a4, void *a5, struct ParserState *p)
{
    int status;
    int len = *lenPtr;

    *lenPtr = 0;
    parserFeedChunk(p, a1, len, a4, a5, &status);
    if (status < 0)
        return 3;
    return p->flags & 1;
}

int Parser_openAlt(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3d618");
int Parser_openAlt(struct ParserState *p, void *a1, void *a2, void *a3, void *a4)
{
    if (!parserInitAlt(p, a1, a2, a3, a4))
        return 0;
    streamSetCallback(p->stream, (void *)Parser_onStreamChunk, p);
    return 1;
}

int Parser_resolveBaseUrl(struct ParserState *p, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b3da90");
int Parser_resolveBaseUrl(struct ParserState *p, void *a1, void *a2, void *a3, void *a4)
{
    int codec = codecFromDoc(p->doc);

    return parserResolveUrl(p->fn136, a1, a2, codec, p->host->encoding, p->mode, a3, a4);
}

void Parser_initVtable(struct ParserState *p, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) __asm__("FUN_08b3f048");
void Parser_initVtable(struct ParserState *p, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6)
{
    parserInitBase(p, a1, a2, a3, a4, a5, a6);
    p->limitA = 26;
    p->limitB = 26;
    parserInnerInit(p->inner, p);
    p->doc = (struct ParserDoc *)parserCb20;
    p->fn36 = (void *)parserCb36;
    p->fn32 = (void *)parserCb32;
    p->fn44 = (void *)parserCb44;
    p->fn68 = (void *)parserCb68;
    p->fn164 = (void *)parserCb164;
    p->fn136 = (void *)parserCb136;
}

int Parser_getNodeTag(struct ParserState *p, int nodeId) __asm__("FUN_08b3f818");
int Parser_getNodeTag(struct ParserState *p, int nodeId)
{
    if (docGetKind(p->doc) == 2) {
        char *entry = poolPeekDoc(p->doc, nodeId) + p->doc->entryOffset;
        return nodeGetTag(entry, 0);
    }
    return 0;
}
