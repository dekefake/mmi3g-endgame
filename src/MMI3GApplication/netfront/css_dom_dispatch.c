/* cflags: -gcc=3.4 -Os -fno-delayed-branch */

typedef struct CssParser {
    char pad_0[1048];
    int flags;
} CssParser;

typedef struct DomTagToken {
    int pad_0[2];
    short tagId;
} DomTagToken;

typedef struct XmlTreeRoot {
    char pad_0[56];
    struct XmlTreeNode *sentinel;
} XmlTreeRoot;

typedef struct XmlTreeNodeData {
    XmlTreeRoot *root;
    struct XmlTreeNode *parent;
} XmlTreeNodeData;

typedef struct XmlTreeNode {
    XmlTreeNodeData *data;
} XmlTreeNode;

typedef struct JsBlockPair {
    char pad_0[48];
    char first[84];
    char second[84];
} JsBlockPair;

typedef struct JsBlockHolder {
    char pad_0[24];
    JsBlockPair *blocks;
} JsBlockHolder;

typedef struct CoreResetKind {
    int mode;
} CoreResetKind;

typedef struct CoreResetContext {
    CoreResetKind *kind;
    int pad_4;
    int stateA;
    int pad_c[3];
    int stateB;
    int stateC;
    int pad_20;
    int stateD;
} CoreResetContext;

int cssScan(CssParser *parser, int mode, int arg, int ch, int opt) __asm__("FUN_08a76014");
int cssParseDeclaration(CssParser *parser, void *target) __asm__("FUN_08a77368");
int domApplyTagSpec(void *doc, void *node, const void *spec, int arg1, int arg2) __asm__("FUN_08aad944");
int xmlNodeSkipped(XmlTreeNode *node) __asm__("FUN_08bb9d50");
void *nfMemcpy(void *dst, const void *src, int len) __asm__("FUN_08a6812a");

extern const char tagSpec45[] __asm__("d_0978bcb0");
extern const char tagSpec56[] __asm__("d_0978bcec");
extern const char tagSpec60[] __asm__("d_0978bcf8");
extern const char tagSpec96[] __asm__("d_0978bdb8");
extern const char tagSpec114[] __asm__("d_0978be54");
extern const char tagSpec118[] __asm__("d_0978be6c");
extern const char tagSpec119[] __asm__("d_0978be78");
extern const char tagSpec120[] __asm__("d_0978be84");
extern const char tagSpec121[] __asm__("d_0978be90");
extern const char tagSpec169[] __asm__("d_0978bfc8");

void cssParseBlock(CssParser *parser, void *target) __asm__("FUN_08a774a0");
int domDispatchTagSpec(void *doc, int unused, void *node, int unused2, DomTagToken *token, int arg1, int arg2) __asm__("FUN_08aa3ad8");
XmlTreeNode *xmlFindActiveAncestor(XmlTreeNode *node) __asm__("FUN_08bb9d6c");
int jsCopyBlockRegion(int unused, JsBlockHolder *holder, int region, JsBlockPair *src) __asm__("FUN_08bc19f0");
int coreResetContext(int unused1, int unused2, CoreResetContext *ctx) __asm__("FUN_08c20600");

void cssParseBlock(CssParser *parser, void *target)
{
    if (!cssScan(parser, 4, 0, '{', 0)) {
        parser->flags |= 1;
        return;
    }
    while (cssScan(parser, 1, 0, 0, 0)) {
        if (cssScan(parser, 3, 0, '}', 0))
            break;
        if (!cssScan(parser, 4, 0, ';', 0))
            cssParseDeclaration(parser, target);
    }
    if (!cssScan(parser, 4, 0, '}', 0))
        parser->flags |= 1;
}

int domDispatchTagSpec(void *doc, int unused, void *node, int unused2, DomTagToken *token, int arg1, int arg2)
{
    const void *spec = 0;
    switch (token->tagId) {
    case 169:
        spec = tagSpec169;
        break;
    case 120:
        spec = tagSpec120;
        break;
    case 118:
        spec = tagSpec118;
        break;
    case 45:
        spec = tagSpec45;
        break;
    case 119:
        spec = tagSpec119;
        break;
    case 96:
        spec = tagSpec96;
        break;
    case 56:
        spec = tagSpec56;
        break;
    case 60:
        spec = tagSpec60;
        break;
    case 114:
        spec = tagSpec114;
        break;
    case 121:
        spec = tagSpec121;
        break;
    }
    if (spec)
        domApplyTagSpec(doc, node, spec, arg1, arg2);
    return 1;
}

XmlTreeNode *xmlFindActiveAncestor(XmlTreeNode *node)
{
    if (node == node->data->root->sentinel)
        return 0;
    while (xmlNodeSkipped(node)) {
        node = node->data->parent;
        if (!node)
            return 0;
    }
    return node;
}

int jsCopyBlockRegion(int unused, JsBlockHolder *holder, int region, JsBlockPair *src)
{
    switch (region) {
    case 1:
        nfMemcpy(holder->blocks->first, src->first, sizeof(src->first));
        return 1;
    case 2:
        nfMemcpy(holder->blocks->second, src->second, sizeof(src->second));
        return 1;
    }
    return 0;
}

int coreResetContext(int unused1, int unused2, CoreResetContext *ctx)
{
    switch (ctx->kind->mode) {
    case 0:
        ctx->stateA = 0;
        break;
    case 2:
        ctx->stateB = 0;
        ctx->stateD = 0;
        break;
    case 3:
        ctx->stateC = 0;
        break;
    }
    return 0;
}
