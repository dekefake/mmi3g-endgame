/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimhandle.h"

typedef struct HeaderSpan {
    const char *rest;
    int restLength;
    const char *token;
    int tokenLength;
    int unknown16[2];
} HeaderSpan;

int firstToken(HeaderSpan *span, int kind, int stop) __asm__("FUN_08affb0c");
int lookupType(void *types, const char *name, int length, int *type, int *subtype) __asm__("FUN_08b05d6c");

typedef struct HeaderText {
    const char *text;
} HeaderText;

typedef struct Response {
    char unknown0[20];
    HeaderText *type;
} Response;

typedef struct LoaderBrowser {
    char unknown0[1192];
    void *types;
} LoaderBrowser;

typedef struct Loader {
    struct LoaderBrowser *browser;
    char unknown4[60];
    int unknown64[6];
    Response **response;
} Loader;

int responseType(Loader **handle) __asm__("FUN_08a6f888");
int responseSubtype(Loader **handle) __asm__("FUN_08a6f900");
int responseSubtype(Loader **handle)
{
    Loader *loader = *handle;
    int type = -1;
    HeaderSpan span;
    HeaderText *header = (*loader->response)->type;

    if (!header)
        return -1;
    span.rest = header->text;
    span.restLength = stringHandleLength(header);
    if (firstToken(&span, 0, 51))
        lookupType(loader->browser->types, span.token, span.tokenLength, 0, &type);
    return type;
}

typedef struct RequestOptions {
    int flags;
    char unknown4[16];
    void *referer;
    void *agent;
} RequestOptions;

void *makeString(const char *text, int length, int flags) __asm__("FUN_08b8f658");
int setReferer(RequestOptions **handle, const char *text, int length, int on) __asm__("FUN_08a6d794");
int setReferer(RequestOptions **handle, const char *text, int length, int on)
{
    void *string = 0;
    RequestOptions *options;

    if (text && length >= 0) {
        string = makeString(text, length, 0);
        if (!string)
            return 0;
    }
    options = *handle;
    if (options->referer)
        freeMemory(options->referer);
    options->referer = string;
    if (on)
        options->flags |= 2;
    else
        options->flags &= ~2;
    return 1;
}

typedef struct Fetch Fetch;

typedef struct FetchBrowser {
    char unknown0[16180];
    int (*check)(Fetch *fetch, int a, int b);
} FetchBrowser;

struct Fetch {
    FetchBrowser *browser;
    char unknown4[36];
    void *transfer;
};

void failTransfer(void *transfer, int error) __asm__("FUN_08a6eee8");
int checkFetch(Fetch *fetch) __asm__("FUN_08a64c68");
int checkFetch(Fetch *fetch)
{
    void *transfer = fetch->transfer;

    if (fetch->browser->check(fetch, 0, 1)) {
        failTransfer(transfer, -186);
        return 0;
    }
    return 1;
}

typedef struct Dialog {
    char unknown0[64];
    int (*open)(void *context, void *a, void *b);
} Dialog;

typedef struct DialogUser {
    Dialog *dialog;
    int unknown4;
    void *context;
} DialogUser;

int dialogTexts(DialogUser *user, void *request, void **a, void **b) __asm__("FUN_08a645e4");
int dialogDone(DialogUser *user, void *request, int result) __asm__("FUN_08a64654");
void openDialog(DialogUser *user, void *request) __asm__("FUN_08a646bc");
void openDialog(DialogUser *user, void *request)
{
    Dialog *dialog = user->dialog;
    void *a;
    void *b;

    if (dialogTexts(user, request, &a, &b) == 1)
        dialogDone(user, request, dialog->open(user->context, a, b));
}

typedef struct Address {
    int unknown0;
    int length;
    char unknown8[8];
    char text[1];
} Address;

extern const char textAbout[] __asm__("s_097922a7");
extern const char textBlank[] __asm__("s_097783cc");

int addressStartsWith(Address **address, const char *prefix, int length) __asm__("FUN_08b9b1fc");
int equalNoCase(const char *a, int aLength, const char *b, int bLength) __asm__("FUN_08a68cf8");
int isBlankPage(Address **address) __asm__("FUN_08a63b74");
int isBlankPage(Address **address)
{
    int blank = 0;

    if (addressStartsWith(address, textAbout, 6))
        blank = equalNoCase((*address)->text + 6, (*address)->length - 6, textBlank, 5);
    return blank;
}

extern const char textEmptyPage[] __asm__("s_097783bc");
char *reserveBody(void *task, int length, int *room) __asm__("FUN_08a6fc48");
void commitBody(void *task, int length) __asm__("FUN_08a6fdac");
int copyBytesTo(void *to, const void *from, int length) __asm__("FUN_08a6812a");
int writeEmptyPage(void *loader, void *task, int unused, int unused2, int *type) __asm__("FUN_08a6397c");
