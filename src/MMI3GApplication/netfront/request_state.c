/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct RequestData;
struct TransferOps;
struct TransferData;
struct RequestTexts;

struct RequestData {
    int m_flags;
    char m_pad4[56];
    void *m_certificate;
    int m_certificateSize;
};

struct Request {
    struct RequestData *m_data;
};

struct TransferOps {
    char m_pad0[4];
    void (*m_close)();
    char m_pad8[8];
    void (*m_suspend)();
};

struct TransferData {
    char m_pad0[8];
    int m_flags;
    char m_padc[16];
    void *m_next;
    char m_pad20[12];
    void *m_previous;
    char m_pad30[4];
    struct TransferOps *m_ops;
    int m_handle;
    char m_pad3c[24];
    void *m_owner;
    int m_received;
    int m_expected;
    int m_state;
};

struct Transfer {
    struct TransferData *m_data;
};

struct LoginInfo {
    char m_pad0[20];
    void *m_user;
    void *m_password;
};

struct Reader {
    int m_first;
    int m_second;
    int m_third;
};

struct RequestTexts {
    char m_pad0[12];
    void *m_method;
    void *m_url;
    void *m_referrer;
    void *m_host;
    void *m_body;
    int m_bodyKind;
};

struct TextRequest {
    struct RequestTexts *m_data;
};

void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void *stringCopy(void *string) __asm__("FUN_08aeea40");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void requestReset(void *request, int mode) __asm__("FUN_08a6e364");
void certificateFree(void *certificate) __asm__("FUN_08a5ed08");
int certificateSize(void *certificate) __asm__("FUN_08a5f8e4");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int transferPeek(struct Transfer *transfer, int offset, int *value, int size) __asm__("FUN_08a6f978");
int hasPending(int received, int expected, int state) __asm__("FUN_08a6e49c");

void requestFree(struct TextRequest *request) __asm__("FUN_08a6d654");
void requestSetFlag(struct Request *request, int flag, int isSet) __asm__("FUN_08a6d6c0");
int requestSetBody(struct TextRequest *request, void *body, int kind) __asm__("FUN_08a6d87c");
void requestMove(void *target, void *source) __asm__("FUN_08a6da6c");
void **requestStateNew(void) __asm__("FUN_08a6e580");
void transferSetRequestFlag(struct Request *request, int flag, int isSet) __asm__("FUN_08a6e66c");
void requestSetCertificate(struct Request *request, void *certificate) __asm__("FUN_08a6e740");
void loginInfoClear(struct LoginInfo *login) __asm__("FUN_08a6e8d4");
void transferSuspend(void *transfer) __asm__("FUN_08a6eeb0");
void transferSetOwner(struct Transfer *transfer, void *owner) __asm__("FUN_08a6eee8");
void transferClose(void *transfer) __asm__("FUN_08a6ef0c");
void transferSetNext(struct Transfer *transfer, void *next) __asm__("FUN_08a6f314");
void transferResume(void *transfer) __asm__("FUN_08a6f360");
void transferSetFlag(struct Transfer *transfer, int flag, int isSet) __asm__("FUN_08a6f398");
int transferPeekStatus(struct Transfer *transfer) __asm__("FUN_08a6fb98");
void transferUpdate(void *transfer) __asm__("FUN_08a6fbf0");
int readerInit(struct Reader *reader, int first, int second, int third) __asm__("FUN_08a6fe1c");

void requestFree(struct TextRequest *request)
{
    struct RequestTexts *texts = request->m_data;

    if (request->m_data->m_method)
        freeMemory(request->m_data->m_method);
    if (texts->m_url)
        freeMemory(texts->m_url);
    if (texts->m_referrer)
        freeMemory(texts->m_referrer);
    if (texts->m_host)
        freeMemory(texts->m_host);
    if (texts->m_body)
        stringClose(texts->m_body, -1);
    nfFreeHandle(request);
}

void requestSetFlag(struct Request *request, int flag, int isSet)
{
    int result2;
    struct RequestData *data = request->m_data;
    int flags = request->m_data->m_flags;
    int result = request->m_data->m_flags | flag;

    if (isSet)
        result2 = result;
    else
        result2 = ~flag & flags;
    data->m_flags = result2;
}

int requestSetBody(struct TextRequest *request, void *body, int kind)
{
    struct RequestTexts *texts;
    void *copy = stringCopy(body);

    if (!copy)
        return 0;
    texts = request->m_data;
    if (request->m_data->m_body)
        stringClose(request->m_data->m_body, -1);
    texts->m_body = copy;
    texts->m_bodyKind = kind;
    return 1;
}

void requestMove(void *target, void *source)
{
    nfCopy(target, source, 132);
    nfFill(source, 0, 132);
}

void **requestStateNew(void)
{
    void * *handle = nfAllocHandle(68);

    if (!handle)
        return 0;
    requestReset(*handle, 1);
    return handle;
}

void transferSetRequestFlag(struct Request *request, int flag, int isSet)
{
    int result2;
    struct RequestData *data = request->m_data;
    int flags = request->m_data->m_flags;
    int result = request->m_data->m_flags | flag;

    if (isSet)
        result2 = result;
    else
        result2 = ~flag & flags;
    data->m_flags = result2;
}

void requestSetCertificate(struct Request *request, void *certificate)
{
    struct RequestData *data = request->m_data;

    if (request->m_data->m_certificate)
        certificateFree(request->m_data->m_certificate);
    data->m_certificate = certificate;
    if (certificate)
        data->m_certificateSize = certificateSize(certificate);
    else
        data->m_certificateSize = certificate;
}

void loginInfoClear(struct LoginInfo *login)
{
    if (login->m_user)
        freeMemory(login->m_user);
    if (login->m_password)
        freeMemory(login->m_password);
    nfFill(login, 0, 40);
}

void transferSuspend(void *transfer)
{
    struct TransferData *data = handleLock(transfer);

    if (data->m_handle)
        data->m_ops->m_suspend(data->m_handle, 1);
    handleUnlock(transfer);
}

void transferSetOwner(struct Transfer *transfer, void *owner)
{
    struct TransferData *data = transfer->m_data;

    transfer->m_data->m_owner = owner;
    if (owner)
        data->m_flags |= 2;
}

void transferClose(void *transfer)
{
    struct TransferData *data = handleLock(transfer);

    if (data->m_handle) {
        data->m_ops->m_close(data->m_handle, transfer);
        data->m_handle = 0;
    }
    handleUnlock(transfer);
}

void transferSetNext(struct Transfer *transfer, void *next)
{
    struct TransferData *data = transfer->m_data;

    if (!transfer->m_data->m_previous)
        data->m_previous = transfer->m_data->m_next;
    else
        stringClose(transfer->m_data->m_next, -1);
    data->m_next = next;
    if (next == data->m_previous) {
        stringClose(next, -1);
        data->m_previous = 0;
    }
}

void transferResume(void *transfer)
{
    struct TransferData *data = handleLock(transfer);

    if (data->m_handle)
        data->m_ops->m_suspend(data->m_handle, 0);
    handleUnlock(transfer);
}

void transferSetFlag(struct Transfer *transfer, int flag, int isSet)
{
    int result;
    struct TransferData *data = transfer->m_data;

    if (isSet)
        result = transfer->m_data->m_flags | flag;
    else
        result = ~flag & transfer->m_data->m_flags;
    data->m_flags = result;
}

int transferPeekStatus(struct Transfer *transfer)
{
    int status;
    int result;

    if (transferPeek(transfer, 0, &status, 13))
        result = -1;
    else
        result = status;
    return result;
}

void transferUpdate(void *transfer)
{
    struct TransferData *data = handleLock(transfer);

    if (hasPending(data->m_received, data->m_expected, data->m_state))
        data->m_flags |= 8;
    data->m_flags &= ~128;
    handleUnlock(transfer);
}

int readerInit(struct Reader *reader, int first, int second, int third)
{
    if (!first || !second)
        return 0;
    reader->m_first = first;
    reader->m_second = second;
    reader->m_third = third;
    return 1;
}
