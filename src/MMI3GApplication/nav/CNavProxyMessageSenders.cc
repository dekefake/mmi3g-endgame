/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct SNavMsgHeader {
    int m_a;
    int m_b;
    int m_c;
};
static inline void writeProxyShort(short *dst, const short &val) { *dst = val; }
static inline void writeProxyChar(char *dst, const char &val) { *dst = val; }
void navProxyRegister(char *self, int code, int seq, int listener) __asm__("FUN_08094130");
void navProxySend(void *self, char *msg) __asm__("FUN_08093164");

char *navProxyAllocMsg_0(void *self, int kind) __asm__("FUN_081d2f60");
char *navProxyAllocMsg_1(void *self, int kind) __asm__("FUN_081d635c");
char *navProxyAllocMsg_2(void *self, int kind) __asm__("FUN_081ded28");
char *navProxyAllocMsg_3(void *self, int kind) __asm__("FUN_081d08d4");
char *navProxyAllocMsg_4(void *self, int kind) __asm__("FUN_081d7ea8");
char *navProxyAllocMsg_5(void *self, int kind) __asm__("FUN_081dbc5c");
char *navProxyAllocMsg_6(void *self, int kind) __asm__("FUN_081cc294");
char *navProxyAllocMsg_7(void *self, int kind) __asm__("FUN_081ce594");
int navProxyAssignField_0(void *dst, const void *src) __asm__("FUN_080641d0");
int navProxyAssignField_1(void *dst, const void *src) __asm__("FUN_0807d6b4");
int navProxyAssignField_2(void *dst, const void *src) __asm__("FUN_08e3abb0");
char *navProxyAllocMsg_8(void *self, int kind) __asm__("FUN_081dd0d8");
int navProxyAssignField_3(void *dst, const void *src) __asm__("FUN_081b03bc");
char *navProxyAllocMsg_9(void *self, int kind) __asm__("FUN_08105c90");
int navProxyAssignField_4(void *dst, const void *src) __asm__("FUN_0833f170");
char *navProxyAllocMsg_10(void *self, int kind) __asm__("FUN_081755c0");
int navProxyAssignField_5(void *dst, const void *src) __asm__("FUN_08344ee0");

void sendNavHdrMsg_0(void *proxy, const SNavMsgHeader *hdr) __asm__("FUN_081d3074");
void sendNavHdrMsg_0(void *proxy, const SNavMsgHeader *hdr)
{
    char *m = navProxyAllocMsg_0(proxy, 3);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxySend(proxy, m);
}

void sendNavHdrMsg_1(void *proxy, const SNavMsgHeader *hdr) __asm__("FUN_081d334c");
void sendNavHdrMsg_1(void *proxy, const SNavMsgHeader *hdr)
{
    char *m = navProxyAllocMsg_0(proxy, 15);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxySend(proxy, m);
}

void sendNavHdrMsg_2(void *proxy, const SNavMsgHeader *hdr) __asm__("FUN_081d63f0");
void sendNavHdrMsg_2(void *proxy, const SNavMsgHeader *hdr)
{
    char *m = navProxyAllocMsg_1(proxy, 1);
    *(SNavMsgHeader *)(m + 72) = *hdr;
    navProxySend(proxy, m);
}

void sendNavHdrMsg_3(void *proxy, const SNavMsgHeader *hdr) __asm__("FUN_081dede8");
void sendNavHdrMsg_3(void *proxy, const SNavMsgHeader *hdr)
{
    char *m = navProxyAllocMsg_2(proxy, 1);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxySend(proxy, m);
}

void sendNavHdrShortMsg_0(void *proxy, const SNavMsgHeader *hdr, short val) __asm__("FUN_081d0924");
void sendNavHdrShortMsg_0(void *proxy, const SNavMsgHeader *hdr, short val)
{
    char *m = navProxyAllocMsg_3(proxy, 0);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyShort((short *)(m + 68), val);
    navProxySend(proxy, m);
}

void sendNavHdrShortMsg_1(void *proxy, const SNavMsgHeader *hdr, short val) __asm__("FUN_081d0974");
void sendNavHdrShortMsg_1(void *proxy, const SNavMsgHeader *hdr, short val)
{
    char *m = navProxyAllocMsg_3(proxy, 1);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyShort((short *)(m + 68), val);
    navProxySend(proxy, m);
}

void sendNavHdrShortMsg_2(void *proxy, const SNavMsgHeader *hdr, short val) __asm__("FUN_081d0a24");
void sendNavHdrShortMsg_2(void *proxy, const SNavMsgHeader *hdr, short val)
{
    char *m = navProxyAllocMsg_3(proxy, 3);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyShort((short *)(m + 68), val);
    navProxySend(proxy, m);
}

void sendNavHdrShortMsg_3(void *proxy, const SNavMsgHeader *hdr, short val) __asm__("FUN_081d7efc");
void sendNavHdrShortMsg_3(void *proxy, const SNavMsgHeader *hdr, short val)
{
    char *m = navProxyAllocMsg_4(proxy, 0);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyShort((short *)(m + 68), val);
    navProxySend(proxy, m);
}

void sendNavHdrShortMsg_4(void *proxy, const SNavMsgHeader *hdr, short val) __asm__("FUN_081dbcac");
void sendNavHdrShortMsg_4(void *proxy, const SNavMsgHeader *hdr, short val)
{
    char *m = navProxyAllocMsg_5(proxy, 0);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyShort((short *)(m + 68), val);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_0(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081cc47c");
void sendNavHdrObjMsg_0(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_6(proxy, 6);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxyAssignField_0(m + 84, obj);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_1(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081cc514");
void sendNavHdrObjMsg_1(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_6(proxy, 8);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxyAssignField_0(m + 108, obj);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_2(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d6430");
void sendNavHdrObjMsg_2(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_1(proxy, 2);
    *(SNavMsgHeader *)(m + 72) = *hdr;
    navProxyAssignField_1(m + 84, obj);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_3(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d7f4c");
void sendNavHdrObjMsg_3(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_4(proxy, 1);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxyAssignField_2(m + 72, obj);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_4(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d80e4");
void sendNavHdrObjMsg_4(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_4(proxy, 5);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxyAssignField_2(m + 72, obj);
    navProxySend(proxy, m);
}

void sendNavHdrObjMsg_5(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d8138");
void sendNavHdrObjMsg_5(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_4(proxy, 6);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    navProxyAssignField_2(m + 72, obj);
    navProxySend(proxy, m);
}

void sendNavHdrByteMsg_0(void *proxy, const SNavMsgHeader *hdr, char flag) __asm__("FUN_081cc2e4");
void sendNavHdrByteMsg_0(void *proxy, const SNavMsgHeader *hdr, char flag)
{
    char *m = navProxyAllocMsg_6(proxy, 0);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyChar(m + 68, flag);
    navProxySend(proxy, m);
}

void sendNavHdrByteMsg_1(void *proxy, const SNavMsgHeader *hdr, char flag) __asm__("FUN_081cc42c");
void sendNavHdrByteMsg_1(void *proxy, const SNavMsgHeader *hdr, char flag)
{
    char *m = navProxyAllocMsg_6(proxy, 5);
    *(SNavMsgHeader *)(m + 56) = *hdr;
    writeProxyChar(m + 82, flag);
    navProxySend(proxy, m);
}

void sendNavHdrByteMsg_2(void *proxy, const SNavMsgHeader *hdr, char flag) __asm__("FUN_081ce6bc");
void sendNavHdrByteMsg_2(void *proxy, const SNavMsgHeader *hdr, char flag)
{
    char *m = navProxyAllocMsg_7(proxy, 3);
    *(SNavMsgHeader *)(m + 64) = *hdr;
    writeProxyChar(m + 77, flag);
    navProxySend(proxy, m);
}

void sendNavHdrExtObjMsg_0(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d338c");
void sendNavHdrExtObjMsg_0(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_0(proxy, 16);
    char *d = m + 56;
    *(SNavMsgHeader *)d = *hdr;
    navProxyAssignField_1(d + 2616, obj);
    navProxySend(proxy, m);
}

void sendNavHdrExtObjMsg_1(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081d830c");
void sendNavHdrExtObjMsg_1(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_4(proxy, 9);
    char *d = m + 56;
    *(SNavMsgHeader *)d = *hdr;
    navProxyAssignField_0(d + 272, obj);
    navProxySend(proxy, m);
}

void sendNavHdrExtObjMsg_2(void *proxy, const SNavMsgHeader *hdr, const void *obj) __asm__("FUN_081dd2f0");
void sendNavHdrExtObjMsg_2(void *proxy, const SNavMsgHeader *hdr, const void *obj)
{
    char *m = navProxyAllocMsg_8(proxy, 4);
    char *d = m + 56;
    *(SNavMsgHeader *)d = *hdr;
    navProxyAssignField_3(d + 204, obj);
    navProxySend(proxy, m);
}

int sendNavSeqObjMsg_0(char *proxy, int listener, const void *obj, int extra) __asm__("FUN_08106704");
int sendNavSeqObjMsg_0(char *proxy, int listener, const void *obj, int extra)
{
    navProxyRegister(proxy, (int)0x80000013, ++*(int *)(proxy + 16), listener);
    char *m = navProxyAllocMsg_9(proxy, 31);
    char *d = m + 56;
    navProxyAssignField_4(d + 208, obj);
    *(int *)(d + 1152) = extra;
    *(int *)(m + 52) = *(int *)(proxy + 16);
    navProxySend(proxy, m);
    return *(int *)(proxy + 16);
}

int sendNavSeqObjMsg_1(char *proxy, int listener, const void *obj, int extra) __asm__("FUN_081760b0");
int sendNavSeqObjMsg_1(char *proxy, int listener, const void *obj, int extra)
{
    navProxyRegister(proxy, (int)0x80000001, ++*(int *)(proxy + 16), listener);
    char *m = navProxyAllocMsg_10(proxy, 14);
    char *d = m + 56;
    navProxyAssignField_0(d + 704, obj);
    *(int *)(d + 708) = extra;
    *(int *)(m + 52) = *(int *)(proxy + 16);
    navProxySend(proxy, m);
    return *(int *)(proxy + 16);
}

int sendNavSeqObjMsg_2(char *proxy, int listener, const void *obj, int extra) __asm__("FUN_08176e28");
int sendNavSeqObjMsg_2(char *proxy, int listener, const void *obj, int extra)
{
    navProxyRegister(proxy, (int)0x80000009, ++*(int *)(proxy + 16), listener);
    char *m = navProxyAllocMsg_10(proxy, 52);
    char *d = m + 56;
    navProxyAssignField_5(d + 888, obj);
    *(int *)(d + 988) = extra;
    *(int *)(m + 52) = *(int *)(proxy + 16);
    navProxySend(proxy, m);
    return *(int *)(proxy + 16);
}
