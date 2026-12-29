/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDmsTypedVariantAC1Ev=0x083274e4 _ZN17CDmsTypedVariantAC1Eii=0x08327484 _ZN17CDmsTypedVariantBC1Ev=0x08327dec _ZN17CDmsTypedVariantBC1Eii=0x08327d68 _ZN13CDmsListItemAC1Ev=0x08328944 _ZN13CDmsListItemBC1Ev=0x08328cc4 _ZN14CDmsRecordItemC1Ev=0x0832b3a0 _ZN14CDmsRecordItemD1Ev=0x08328cac _ZN13CDmsGroupItemC1Ev=0x08328944 _ZN13CDmsGroupItemD1Ev=0x083288a0 _ZN13CDmsEntryItemC1Ev=0x08328cc4 _ZN13CDmsEntryItemD1Ev=0x08305d40 _ZN16CDmsRecordHandleC1EPv=0x08327a88 _ZN16CDmsRecordHandleD1Ev=0x08327a98 _ZN15CDmsGroupHandleC1EPv=0x08327244 _ZN15CDmsGroupHandleD1Ev=0x08327254 _ZN15CDmsEntryHandleC1EPv=0x083286bc _ZN15CDmsEntryHandleD1Ev=0x083275a2 _ZN13CDmsStringBufC1Ev=0x0832c774 _ZN13CDmsStringBufD1Ev=0x0832ca78 _ZN12CDmsRefLockAC1Ei=0x08327244 _ZN12CDmsRefLockAD1Ev=0x08327254 _ZN12CDmsRefLockBC1Ei=0x08327a88 _ZN12CDmsRefLockBD1Ev=0x08327a98 _ZN12CDmsRefLockCC1Ei=0x083286bc _ZN12CDmsRefLockCD1Ev=0x083275a2 _ZN12CDmsEventTagC1Ei=0x08323508 */

struct CDmsByteWriter {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int writeBytes(int n, const void *p);
    int m_reserved0;
    int m_capacity;
    int m_reserved1;
    int m_reserved2;
    int m_reserved3;
    int m_position;
    int writeUint16(int v) __asm__("FUN_0832b6fc");
    int writeUint32(int v) __asm__("FUN_0832b73a");
};

int CDmsByteWriter::writeUint16(int v)
{
    if (m_position + 2 > m_capacity)
        return 0;
    int tmp = v;
    return writeBytes(2, &tmp);
}

int CDmsByteWriter::writeUint32(int v)
{
    if (m_position + 4 > m_capacity)
        return 0;
    int tmp = v;
    return writeBytes(4, &tmp);
}

struct IDmsPropertySetter {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void setProperty20(const int &v);
    virtual void setProperty21(const int &v);
};

struct CDmsPropertyHost {
    char m_pad0[240];
    char m_setter[452];
    int m_pendingState;
    void resetAndNotify21() __asm__("FUN_083083d8");
    void resetAndNotify20() __asm__("FUN_08308418");
};

void CDmsPropertyHost::resetAndNotify21()
{
    m_pendingState = 0;
    ((IDmsPropertySetter *)m_setter)->setProperty21(1);
}

void CDmsPropertyHost::resetAndNotify20()
{
    m_pendingState = 0;
    ((IDmsPropertySetter *)m_setter)->setProperty20(2);
}

struct IDmsAsyncClient {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int isReady();
    int m_reserved[8];
    int m_handle;
    int dispatchAsyncOpA(int arg) __asm__("FUN_08324918");
    int dispatchAsyncOpB(int arg) __asm__("FUN_08324988");
};

extern char g_dmsAsyncCallbackA[] __asm__("FUN_083246b4");
extern char g_dmsAsyncCallbackB[] __asm__("FUN_083246c8");
int dmsInvokeAsyncA(int h, void *cb, int arg) __asm__("FUN_0804aaac");
int dmsInvokeAsyncB(int h, void *cb, int arg) __asm__("FUN_0804bd0c");

int IDmsAsyncClient::dispatchAsyncOpA(int arg)
{
    if (!isReady())
        return 0;
    dmsInvokeAsyncA(m_handle, g_dmsAsyncCallbackA, arg);
    return 1;
}

int IDmsAsyncClient::dispatchAsyncOpB(int arg)
{
    if (!isReady())
        return 0;
    dmsInvokeAsyncB(m_handle, g_dmsAsyncCallbackB, arg);
    return 1;
}

struct CDmsTypedVariantA {
    CDmsTypedVariantA();
    CDmsTypedVariantA(int value, int kind);
    CDmsTypedVariantA(const CDmsTypedVariantA &other);
    int m_data[2];
};

struct CDmsTypedVariantB {
    CDmsTypedVariantB();
    CDmsTypedVariantB(int value, int kind);
    CDmsTypedVariantB(const CDmsTypedVariantB &other);
    int m_data[2];
};

struct CDmsVariantValue {
    char m_tag;
    char m_pad[3];
    int m_value;
    CDmsTypedVariantA asTypedVariantA() const __asm__("FUN_083293d4");
    CDmsTypedVariantB asTypedVariantB() const __asm__("FUN_08329414");
    void initUnsigned64(unsigned long long v) __asm__("FUN_08329510");
    void initSigned64(long long v) __asm__("FUN_08329584");
};

CDmsTypedVariantA CDmsVariantValue::asTypedVariantA() const
{
    if (m_tag == 13)
        return CDmsTypedVariantA(m_value, 1);
    return CDmsTypedVariantA();
}

CDmsTypedVariantB CDmsVariantValue::asTypedVariantB() const
{
    if (m_tag == 14)
        return CDmsTypedVariantB(m_value, 1);
    return CDmsTypedVariantB();
}

struct CDmsListItemA {
    CDmsListItemA();
    CDmsListItemA(const CDmsListItemA &other);
    int m_value;
};

struct CDmsListItemB {
    CDmsListItemB();
    CDmsListItemB(const CDmsListItemB &other);
    int m_value;
};

struct CDmsContainerRef {
    int m_vtable;
    char m_impl[4];
    CDmsListItemA getListItemA(int index) __asm__("FUN_0831cf64");
    CDmsListItemB getListItemB(int index) __asm__("FUN_08327ae8");
};

void *dmsGetContainerA(char *p) __asm__("FUN_0831c4d0");
int dmsReadItemA(void *container, int index, CDmsListItemA &out) __asm__("FUN_0831cf24");
void *dmsGetContainerB(char *p) __asm__("FUN_08327aa6");
int dmsReadItemB(void *container, int index, CDmsListItemB &out) __asm__("FUN_08333a70");

CDmsListItemA CDmsContainerRef::getListItemA(int index)
{
    CDmsListItemA item;
    dmsReadItemA(dmsGetContainerA(m_impl), index, item);
    return item;
}

CDmsListItemB CDmsContainerRef::getListItemB(int index)
{
    CDmsListItemB item;
    dmsReadItemB(dmsGetContainerB(m_impl), index, item);
    return item;
}

struct IDmsArchiveStream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int writeCount(unsigned n);
    virtual int readCount(unsigned *n);
};

struct CDmsRecordItem {
    CDmsRecordItem();
    ~CDmsRecordItem();
    int m_words[3];
};

struct CDmsGroupItem {
    CDmsGroupItem();
    ~CDmsGroupItem();
    int m_words[2];
};

struct CDmsEntryItem {
    CDmsEntryItem();
    ~CDmsEntryItem();
    int m_words[2];
};

struct CDmsRecordHandle {
    CDmsRecordHandle(void *p);
    ~CDmsRecordHandle();
    int m_words[3];
};

struct CDmsGroupHandle {
    CDmsGroupHandle(void *p);
    ~CDmsGroupHandle();
    int m_words[2];
};

struct CDmsEntryHandle {
    CDmsEntryHandle(void *p);
    ~CDmsEntryHandle();
    int m_words[2];
};

unsigned dmsRecordListCount(void *p) __asm__("FUN_083337fc");
int dmsRecordListAt(void *p, unsigned i, CDmsRecordItem *item) __asm__("FUN_08333994");
int dmsRecordItemWrite(CDmsRecordItem *item, IDmsArchiveStream *stream) __asm__("FUN_0832b494");

unsigned dmsGroupListCount(void *p) __asm__("FUN_0831c4e0");
int dmsGroupListAt(void *p, unsigned i, CDmsGroupItem *item) __asm__("FUN_0831cf24");
int dmsGroupItemWrite(CDmsGroupItem *item, IDmsArchiveStream *stream) __asm__("FUN_08329e44");

void *dmsGetContainerC(char *p) __asm__("FUN_0831a880");
unsigned dmsEntryListCount(void *p) __asm__("FUN_08327f78");
int dmsEntryListAt(void *p, unsigned i, CDmsEntryItem *item) __asm__("FUN_08328100");
int dmsEntryItemWrite(CDmsEntryItem *item, IDmsArchiveStream *stream) __asm__("FUN_08329b10");

void *dmsCreateRecordList(int a, int b) __asm__("FUN_0833391c");
int dmsRecordItemRead(CDmsRecordItem *item, IDmsArchiveStream *stream) __asm__("FUN_0832b3f8");
int dmsRecordListAdd(void *p, CDmsRecordItem *item) __asm__("FUN_08334108");
void dmsSetRecordHandle(void *self, CDmsRecordHandle *h) __asm__("FUN_08327c50");

void *dmsCreateGroupList(int a, int b) __asm__("FUN_083276b8");
int dmsGroupItemRead(CDmsGroupItem *item, IDmsArchiveStream *stream) __asm__("FUN_0832a680");
int dmsGroupListAdd(void *p, CDmsGroupItem *item) __asm__("FUN_0832a160");
void dmsSetGroupHandle(void *self, CDmsGroupHandle *h) __asm__("FUN_0832738c");

void *dmsCreateEntryList(int a, int b) __asm__("FUN_08328088");
int dmsEntryItemRead(CDmsEntryItem *item, IDmsArchiveStream *stream) __asm__("FUN_0832a234");
int dmsEntryListAdd(void *p, CDmsEntryItem *item) __asm__("FUN_08328690");
void dmsSetEntryHandle(void *self, CDmsEntryHandle *h) __asm__("FUN_0831ceec");

struct CDmsArchiveList {
    int m_vtable;
    char m_impl[4];
    int writeRecordList(IDmsArchiveStream *stream) __asm__("FUN_083298cc");
    int writeGroupList(IDmsArchiveStream *stream) __asm__("FUN_08329a74");
    int writeEntryList(IDmsArchiveStream *stream) __asm__("FUN_08329e44");
    int readRecordList(IDmsArchiveStream *stream) __asm__("FUN_083299bc");
    int readGroupList(IDmsArchiveStream *stream) __asm__("FUN_0832a17c");
    int readEntryList(IDmsArchiveStream *stream) __asm__("FUN_0832a680");
};

int CDmsArchiveList::writeRecordList(IDmsArchiveStream *stream)
{
    char *m = m_impl;
    unsigned n = dmsRecordListCount(dmsGetContainerB(m));
    int ok = stream->writeCount(n);
    unsigned i = 0;
    if (ok) {
        while (i < n) {
            {
                CDmsRecordItem item;
                dmsRecordListAt(dmsGetContainerB(m), i++, &item);
                ok = dmsRecordItemWrite(&item, stream);
            }
            if (!ok)
                break;
        }
    }
    return 1;
}

int CDmsArchiveList::writeGroupList(IDmsArchiveStream *stream)
{
    char *m = m_impl;
    unsigned n = dmsGroupListCount(dmsGetContainerA(m));
    int ok = stream->writeCount(n);
    unsigned i = 0;
    if (ok) {
        while (i < n) {
            {
                CDmsGroupItem item;
                dmsGroupListAt(dmsGetContainerA(m), i++, &item);
                ok = dmsGroupItemWrite(&item, stream);
            }
            if (!ok)
                break;
        }
    }
    return 1;
}

int CDmsArchiveList::writeEntryList(IDmsArchiveStream *stream)
{
    char *m = m_impl;
    unsigned n = dmsEntryListCount(dmsGetContainerC(m));
    int ok = stream->writeCount(n);
    unsigned i = 0;
    if (ok) {
        while (i < n) {
            {
                CDmsEntryItem item;
                dmsEntryListAt(dmsGetContainerC(m), i++, &item);
                ok = dmsEntryItemWrite(&item, stream);
            }
            if (!ok)
                break;
        }
    }
    return 1;
}

int CDmsArchiveList::readRecordList(IDmsArchiveStream *stream)
{
    unsigned n;
    int ok = stream->readCount(&n);
    if (!ok)
        goto out;
    {
        void *list = dmsCreateRecordList(1, 1);
        unsigned i = 0;
        if (i >= n)
            goto end;
top:
        {
            CDmsRecordItem item;
            ok = dmsRecordItemRead(&item, stream);
            if (ok)
                dmsRecordListAdd(list, &item);
        }
        i++;
        if (!ok)
            goto out;
        if (i < n)
            goto top;
end:
        if (ok) {
            CDmsRecordHandle handle(list);
            dmsSetRecordHandle(this, &handle);
        }
    }
out:
    return ok;
}

int CDmsArchiveList::readGroupList(IDmsArchiveStream *stream)
{
    unsigned n;
    int ok = stream->readCount(&n);
    if (!ok)
        goto out;
    {
        void *list = dmsCreateGroupList(1, 1);
        unsigned i = 0;
        if (i >= n)
            goto end;
top:
        {
            CDmsGroupItem item;
            ok = dmsGroupItemRead(&item, stream);
            if (ok)
                dmsGroupListAdd(list, &item);
        }
        i++;
        if (!ok)
            goto out;
        if (i < n)
            goto top;
end:
        if (ok) {
            CDmsGroupHandle handle(list);
            dmsSetGroupHandle(this, &handle);
        }
    }
out:
    return ok;
}

int CDmsArchiveList::readEntryList(IDmsArchiveStream *stream)
{
    unsigned n;
    int ok = stream->readCount(&n);
    if (!ok)
        goto out;
    {
        void *list = dmsCreateEntryList(1, 1);
        unsigned i = 0;
        if (i >= n)
            goto end;
top:
        {
            CDmsEntryItem item;
            ok = dmsEntryItemRead(&item, stream);
            if (ok)
                dmsEntryListAdd(list, &item);
        }
        i++;
        if (!ok)
            goto out;
        if (i < n)
            goto top;
end:
        if (ok) {
            CDmsEntryHandle handle(list);
            dmsSetEntryHandle(this, &handle);
        }
    }
out:
    return ok;
}

struct CDmsPairValue {
    int first;
    int second;
};

void *dmsGetStringSlice(void *str, int start, int len) __asm__("FUN_0832c590");
int dmsGetStringLength(void *str) __asm__("FUN_0832c550");
int dmsParsePair(void *slice, int lastIdx, CDmsPairValue *out) __asm__("FUN_08331b24");

int dmsReadLastPairA(void *str, CDmsPairValue *out) __asm__("FUN_08331c48");
int dmsReadLastPairA(void *str, CDmsPairValue *out)
{
    void *slice = dmsGetStringSlice(str, 0, 0);
    CDmsPairValue tmp = { 0, 0 };
    int ok = dmsParsePair(slice, dmsGetStringLength(str) - 1, &tmp);
    if (ok)
        *out = tmp;
    return ok;
}

int dmsReadLastPairB(void *str, CDmsPairValue *out) __asm__("FUN_08331ca8");
int dmsReadLastPairB(void *str, CDmsPairValue *out)
{
    void *slice = dmsGetStringSlice(str, 0, 0);
    CDmsPairValue tmp = { 0, 0 };
    int ok = dmsParsePair(slice, dmsGetStringLength(str) - 1, &tmp);
    if (ok)
        *out = tmp;
    return ok;
}

struct CDmsStringBuf {
    CDmsStringBuf();
    ~CDmsStringBuf();
    int m_ptr;
};

void dmsVariantInit(CDmsVariantValue *v) __asm__("FUN_08328b84");
void dmsFormatUnsigned64(unsigned long long v, CDmsStringBuf *buf) __asm__("FUN_08331bb0");
void dmsFormatSigned64(long long v, CDmsStringBuf *buf) __asm__("FUN_08331c34");
void *dmsStringBufData(CDmsStringBuf *buf) __asm__("FUN_0832c5e4");
int dmsStringDuplicate(void *p) __asm__("FUN_08328d28");
void dmsVariantFinalize(CDmsVariantValue *v) __asm__("FUN_08328a90");

void CDmsVariantValue::initUnsigned64(unsigned long long v)
{
    dmsVariantInit(this);
    m_tag = 5;
    CDmsStringBuf buf;
    dmsFormatUnsigned64(v, &buf);
    m_value = dmsStringDuplicate(dmsStringBufData(&buf));
    dmsVariantFinalize(this);
}

void CDmsVariantValue::initSigned64(long long v)
{
    dmsVariantInit(this);
    m_tag = 6;
    CDmsStringBuf buf;
    dmsFormatSigned64(v, &buf);
    m_value = dmsStringDuplicate(dmsStringBufData(&buf));
    dmsVariantFinalize(this);
}

struct IDmsConnClient {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int isReady();
};

void dmsConnAcquire(IDmsConnClient *c) __asm__("FUN_08324b08");
int dmsConnQueryState(IDmsConnClient *c) __asm__("FUN_08324dde");
void dmsConnSetMode(IDmsConnClient *c, int mode) __asm__("FUN_08324dcc");

struct CDmsConnSessionA {
    char m_pad0[44];
    IDmsConnClient *m_client;
    int m_state;
    char m_pad1[116];
    int m_active;
    void activate() __asm__("FUN_0831b4d0");
};

struct CDmsConnSessionB {
    char m_pad0[44];
    IDmsConnClient *m_client;
    int m_state;
    char m_pad1[88];
    int m_active;
    void activate() __asm__("FUN_0831c47c");
};

struct CDmsConnSessionC {
    char m_pad0[44];
    IDmsConnClient *m_client;
    int m_state;
    char m_pad1[92];
    int m_active;
    void activate() __asm__("FUN_0831da1c");
};

void CDmsConnSessionA::activate()
{
    if (!m_client->isReady())
        return;
    dmsConnAcquire(m_client);
    int r = dmsConnQueryState(m_client);
    if (r == 1) {
        dmsConnSetMode(m_client, 3);
        m_state = r;
    }
    m_active = 1;
}

void CDmsConnSessionB::activate()
{
    if (!m_client->isReady())
        return;
    dmsConnAcquire(m_client);
    int r = dmsConnQueryState(m_client);
    if (r == 1) {
        dmsConnSetMode(m_client, 3);
        m_state = r;
    }
    m_active = 1;
}

void CDmsConnSessionC::activate()
{
    if (!m_client->isReady())
        return;
    dmsConnAcquire(m_client);
    int r = dmsConnQueryState(m_client);
    if (r == 1) {
        dmsConnSetMode(m_client, 3);
        m_state = r;
    }
    m_active = 1;
}

struct CDmsRefLockA {
    CDmsRefLockA(int v);
    ~CDmsRefLockA();
    int m_value;
};

struct CDmsRefLockB {
    CDmsRefLockB(int v);
    ~CDmsRefLockB();
    int m_value;
};

struct CDmsRefLockC {
    CDmsRefLockC(int v);
    ~CDmsRefLockC();
    int m_value;
};

extern char g_vtableDmsListA[] __asm__("d_094893f8");
extern char g_vtableDmsListB[] __asm__("d_0948945c");
extern char g_vtableDmsListC[] __asm__("d_094894b8");
extern int g_dmsDefaultListA __asm__("d_09cd8c58");
extern int g_dmsDefaultListB __asm__("d_09cd8c5c");
extern int g_dmsDefaultListC __asm__("d_09cd8c60");

void dmsListBaseInitA(void *self) __asm__("FUN_083272d8");
void dmsListIncRefA(void *p) __asm__("FUN_083272b4");
void dmsListBaseInitB(void *self) __asm__("FUN_08327b8c");
void dmsListIncRefB(void *p) __asm__("FUN_08327b68");
void dmsListBaseInitC(void *self) __asm__("FUN_08328704");
void dmsListIncRefC(void *p) __asm__("FUN_0831cec8");

struct CDmsRefList {
    void *m_vtable;
    int m_ref;
    void initListA(int skipDefault) __asm__("FUN_08327484");
    void initListB(int skipDefault) __asm__("FUN_08327d68");
    void initListC(int skipDefault) __asm__("FUN_083288c0");
};

void CDmsRefList::initListA(int skipDefault)
{
    dmsListBaseInitA(this);
    m_vtable = g_vtableDmsListA;
    if (!skipDefault) {
        int *slot = &m_ref;
        {
            CDmsRefLockA lock(g_dmsDefaultListA);
            m_ref = lock.m_value;
        }
        dmsListIncRefA(slot);
    }
}

void CDmsRefList::initListB(int skipDefault)
{
    dmsListBaseInitB(this);
    m_vtable = g_vtableDmsListB;
    if (!skipDefault) {
        int *slot = &m_ref;
        {
            CDmsRefLockB lock(g_dmsDefaultListB);
            m_ref = lock.m_value;
        }
        dmsListIncRefB(slot);
    }
}

void CDmsRefList::initListC(int skipDefault)
{
    dmsListBaseInitC(this);
    m_vtable = g_vtableDmsListC;
    if (!skipDefault) {
        int *slot = &m_ref;
        {
            CDmsRefLockC lock(g_dmsDefaultListC);
            m_ref = lock.m_value;
        }
        dmsListIncRefC(slot);
    }
}

struct CDmsEventTag {
    CDmsEventTag(int v);
    int m_value;
};

extern char g_dmsEmptyName[] __asm__("d_09a6b4c0");
extern char g_vtableDmsSimpleEventA[] __asm__("d_0948849c");
extern char g_vtableDmsSimpleEventB[] __asm__("d_094885cc");
extern char g_vtableDmsSimpleEventC[] __asm__("d_09488904");
extern char g_vtableDmsQueryEventA[] __asm__("d_09487f98");
extern char g_vtableDmsQueryEventB[] __asm__("d_09488134");
extern char g_vtableDmsQueryEventC[] __asm__("d_094882ac");

void dmsEventBaseInit(void *self, int a, int b, const CDmsEventTag &tag, const char *name) __asm__("FUN_08320ed4");
void dmsQueryListInit(void *p, int v) __asm__("FUN_0831b288");
void dmsStringCopyInit(void *p, const int &s) __asm__("FUN_08078b38");

static inline void dmsEventBaseInitDefault(void *self, int a, int b)
{
    dmsEventBaseInit(self, a, b, CDmsEventTag(0), g_dmsEmptyName);
}

struct CDmsSimpleEvent {
    void *m_vtable;
    char m_pad[16];
    int m_param;
    void initEventA(int a, int b, int c) __asm__("FUN_0831ef2c");
    void initEventB(int a, int b, int c) __asm__("FUN_0831f9b0");
    void initEventC(int a, int b, int c) __asm__("FUN_08321630");
};

void CDmsSimpleEvent::initEventA(int a, int b, int c)
{
    dmsEventBaseInitDefault(this, a, b);
    m_param = c;
    m_vtable = g_vtableDmsSimpleEventA;
}

void CDmsSimpleEvent::initEventB(int a, int b, int c)
{
    dmsEventBaseInitDefault(this, a, b);
    m_param = c;
    m_vtable = g_vtableDmsSimpleEventB;
}

void CDmsSimpleEvent::initEventC(int a, int b, int c)
{
    dmsEventBaseInitDefault(this, a, b);
    m_param = c;
    m_vtable = g_vtableDmsSimpleEventC;
}

struct CDmsQueryEvent {
    void *m_vtable;
    char m_pad[16];
    int m_mode;
    int m_id;
    char m_list[16];
    int m_offset;
    int m_count;
    char m_filter[4];
    void initQueryA(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter) __asm__("FUN_0831b2d4");
    void initQueryB(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter) __asm__("FUN_0831c280");
    void initQueryC(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter) __asm__("FUN_0831d820");
};

void CDmsQueryEvent::initQueryA(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter)
{
    dmsEventBaseInitDefault(this, a, b);
    m_vtable = g_vtableDmsQueryEventA;
    m_id = id;
    m_mode = mode;
    dmsQueryListInit(m_list, listArg);
    m_offset = offset;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}

void CDmsQueryEvent::initQueryB(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter)
{
    dmsEventBaseInitDefault(this, a, b);
    m_vtable = g_vtableDmsQueryEventB;
    m_id = id;
    m_mode = mode;
    dmsQueryListInit(m_list, listArg);
    m_offset = offset;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}

void CDmsQueryEvent::initQueryC(int a, int b, int id, int listArg, int mode, int offset, int count, const int &filter)
{
    dmsEventBaseInitDefault(this, a, b);
    m_vtable = g_vtableDmsQueryEventC;
    m_id = id;
    m_mode = mode;
    dmsQueryListInit(m_list, listArg);
    m_offset = offset;
    m_count = count;
    dmsStringCopyInit(m_filter, filter);
}
