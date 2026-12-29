/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CASWDLLogStringC1EPKc=0x08609af8 _ZN15CASWDLLogStringC1ERKS_=0x08609b84 _ZN15CASWDLLogStringC1EPK18CASWDLLogStringRef=0x08609b84 */

struct CASWDLLogStringRef;
struct CASWDLLogString {
    CASWDLLogString(const char *s);
    CASWDLLogString(const CASWDLLogString &other);
    CASWDLLogString(const CASWDLLogStringRef *ref);
    ~CASWDLLogString();
    int m_ptr;
};

struct CASWDLLogList;
int swdlLog_cntL_0(CASWDLLogList *l) __asm__("FUN_08692b28");
void *swdlLog_atL_1(CASWDLLogList *l, int i) __asm__("FUN_086936a0");
char *swdlLog_objP_2(void *p) __asm__("FUN_0869281c");
int swdlLog_cntC_3(char *l) __asm__("FUN_08692ab4");
void *swdlLog_atC_4(char *l, int i) __asm__("FUN_086939fc");
char *swdlLog_objP_5(void *p) __asm__("FUN_08692858");
int swdlLog_cntL_6(CASWDLLogList *l) __asm__("FUN_08695900");
void *swdlLog_atL_7(CASWDLLogList *l, int i) __asm__("FUN_08696478");
char *swdlLog_objP_8(void *p) __asm__("FUN_086955f4");
int swdlLog_cntC_9(char *l) __asm__("FUN_0869588c");
void *swdlLog_atC_10(char *l, int i) __asm__("FUN_086967d4");
char *swdlLog_objP_11(void *p) __asm__("FUN_08695630");
int swdlLog_cntL_12(CASWDLLogList *l) __asm__("FUN_0868da54");
void *swdlLog_atL_13(CASWDLLogList *l, int i) __asm__("FUN_0868e0f8");
char *swdlLog_objP_14(void *p) __asm__("FUN_0868d898");
int swdlLog_cntL_15(CASWDLLogList *l) __asm__("FUN_0868f558");
void *swdlLog_atL_16(CASWDLLogList *l, int i) __asm__("FUN_0868fbfc");
char *swdlLog_objP_17(void *p) __asm__("FUN_0868f39c");
int swdlLog_cntC_18(char *l) __asm__("FUN_0868da30");
int swdlLog_cntC_19(char *l) __asm__("FUN_0868f534");
void *swdlLog_atL_20(CASWDLLogList *l, int i) __asm__("FUN_0868e1f4");
void *swdlLog_atL_21(CASWDLLogList *l, int i) __asm__("FUN_0868fcf8");
void *swdlLog_atC_22(char *l, int i) __asm__("FUN_0868e448");
char *swdlLog_objP_23(void *p) __asm__("FUN_0868d8c4");
void *swdlLog_atC_24(char *l, int i) __asm__("FUN_0868ff4c");
char *swdlLog_objP_25(void *p) __asm__("FUN_0868f3c8");
void *swdlLog_atL_26(CASWDLLogList *l, int i) __asm__("FUN_086935f4");
void *swdlLog_atL_27(CASWDLLogList *l, int i) __asm__("FUN_086963cc");
extern const char g_swdlLogEmpty_0[] __asm__("d_095be0d0");
extern const char g_swdlLogEmpty_1[] __asm__("d_095be1c4");
extern const char g_swdlLogEmpty_2[] __asm__("d_095be304");
extern const char g_swdlLogEmpty_3[] __asm__("d_095be3fc");

class ISwdlByteStream {
public:
    virtual int v0();
    virtual int v1();
    virtual int readByte(unsigned char *out);
    virtual int v3();
    virtual int v4();
    virtual int checkSlot5(void *buf);
    virtual int v6();
    virtual int checkSlot7(void *buf);
};

struct CASWDLPostConditionReader {
    int m_vtable;
    signed char m_subIndex;
    char m_pad5[7];
    char m_listBuf[52];
    char m_pad64[16];
    int m_currentIdx;
    CASWDLLogList *entryList() { return (CASWDLLogList *)m_listBuf; }
    int readNestedField_0(int subIdx, int devIdx) __asm__("FUN_08693e4c");
    int readNestedField_1(int subIdx, int devIdx) __asm__("FUN_08693ef0");
    int readNestedField_2(int subIdx, int devIdx) __asm__("FUN_08693f98");
    int readNestedField_3(int subIdx, int devIdx) __asm__("FUN_08694040");
    int readNestedField_4(int subIdx, int devIdx) __asm__("FUN_086940e4");
    int readNestedField_5(int subIdx, int devIdx) __asm__("FUN_0869418c");
    int readNestedField_6(int subIdx, int devIdx) __asm__("FUN_08696c30");
    int readNestedField_7(int subIdx, int devIdx) __asm__("FUN_08696e24");
    int readNestedField_8(int subIdx, int devIdx) __asm__("FUN_08696cd4");
    int readNestedField_9(int subIdx, int devIdx) __asm__("FUN_08696d7c");
    int readNestedField_10(int subIdx, int devIdx) __asm__("FUN_08696ec8");
    int readNestedField_11(int subIdx, int devIdx) __asm__("FUN_08696f70");
    CASWDLLogString readLogField_36(int j, int i) __asm__("FUN_08694368");
    CASWDLLogString readLogField_37(int j, int i) __asm__("FUN_0869714c");
    int readLogField_38(int i) __asm__("FUN_0869388c");
    int readLogField_39(int i) __asm__("FUN_08696664");
    CASWDLLogString readLogField_40(int i) __asm__("FUN_08693914");
    CASWDLLogString readLogField_41(int i) __asm__("FUN_086966ec");
};

struct CASWDLPreConditionReader {
    int m_vtable;
    unsigned char m_subIndex;
    char m_pad5[11];
    char m_listBuf[28];
    int m_currentIdx;
    CASWDLLogList *entryList() { return (CASWDLLogList *)m_listBuf; }
    int readLogField_12() __asm__("FUN_0868e11c");
    int readLogField_13() __asm__("FUN_0868fc20");
    unsigned char readLogField_14(int i) __asm__("FUN_0868e164");
    unsigned char readLogField_15(int i) __asm__("FUN_0868fc68");
    CASWDLLogString readLogField_16(int i) __asm__("FUN_0868e20c");
    CASWDLLogString readLogField_17(int i) __asm__("FUN_0868e28c");
    CASWDLLogString readLogField_18(int i) __asm__("FUN_0868fd10");
    CASWDLLogString readLogField_19(int i) __asm__("FUN_0868fd90");
    CASWDLLogString readLogField_20(int i) __asm__("FUN_0868e3a0");
    CASWDLLogString readLogField_21(int i) __asm__("FUN_0868fea4");
    int readLogField_22() __asm__("FUN_0868e5b4");
    int readLogField_23() __asm__("FUN_0868e7a0");
    int readLogField_24() __asm__("FUN_086900c0");
    int readLogField_25() __asm__("FUN_086902b4");
    int readLogField_26() __asm__("FUN_0868ff70");
    int readLogField_27() __asm__("FUN_08690018");
    int readLogField_28() __asm__("FUN_08690164");
    int readLogField_29() __asm__("FUN_0869020c");
    int readLogField_30(int j, int i) __asm__("FUN_0868e838");
    int readLogField_31(int j, int i) __asm__("FUN_0869034c");
    unsigned char readLogField_32(int j, int i) __asm__("FUN_0868e8cc");
    unsigned char readLogField_33(int j, int i) __asm__("FUN_086903e0");
    CASWDLLogString readLogField_34(int j, int i) __asm__("FUN_0868e964");
    CASWDLLogString readLogField_35(int j, int i) __asm__("FUN_08690478");
};

struct CASWDLLogStreamReader {
    int m_vtable;
    int m_flag4;
    char m_pad8[12];
    int m_flag20;
    int m_chk24;
    CASWDLLogString m_str28;
    int m_pad32;
    int m_chk36;
    CASWDLLogString m_str40;
    char m_pad44[8];
    int m_flag52;
    void ensureLoaded() __asm__("FUN_08698e4c");
    int readFlagAt4(ISwdlByteStream *stream) __asm__("FUN_08698718");
    int readFlagAt20(ISwdlByteStream *stream) __asm__("FUN_08698790");
    int readFlagAt52(ISwdlByteStream *stream) __asm__("FUN_08698810");
    CASWDLLogString readCachedStrAt28() __asm__("FUN_08698fd0");
    CASWDLLogString readCachedStrAt40() __asm__("FUN_08699004");
    bool checkFieldAt24(ISwdlByteStream *stream) __asm__("FUN_086987cc");
    bool checkFieldAt36(ISwdlByteStream *stream) __asm__("FUN_086987ee");
};

int CASWDLPostConditionReader::readNestedField_0(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 44);
    }
    return 255;
}

int CASWDLPostConditionReader::readNestedField_1(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 28);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_2(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 20);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_3(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 48);
    }
    return 255;
}

int CASWDLPostConditionReader::readNestedField_4(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 40);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_5(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_0(entryList())) {
        if (a < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_1(entryList(), b)) + 56, a)) + 32);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_6(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 32);
    }
    return 255;
}

int CASWDLPostConditionReader::readNestedField_7(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(int *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 36);
    }
    return 255;
}

int CASWDLPostConditionReader::readNestedField_8(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(short *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 24);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_9(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(short *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 20);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_10(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(short *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 30);
    }
    return 65536;
}

int CASWDLPostConditionReader::readNestedField_11(int a, int b)
{
    if (a == -1)
        a = m_subIndex;
    if (b == -1)
        b = (signed char)*(int *)((char *)this + 80);
    if (b < swdlLog_cntL_6(entryList())) {
        if (a < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56))
            return *(short *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_7(entryList(), b)) + 56, a)) + 26);
    }
    return 65536;
}

int CASWDLPreConditionReader::readLogField_12()
{
    if (m_currentIdx < swdlLog_cntL_12(entryList()))
        return *(int *)(swdlLog_objP_14(swdlLog_atL_13(entryList(), m_currentIdx)) + 44);
    return 0;
}

int CASWDLPreConditionReader::readLogField_13()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList()))
        return *(int *)(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 44);
    return 0;
}

unsigned char CASWDLPreConditionReader::readLogField_14(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList()))
        return swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48);
    return 0;
}

unsigned char CASWDLPreConditionReader::readLogField_15(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList()))
        return swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48);
    return 0;
}

CASWDLLogString CASWDLPreConditionReader::readLogField_16(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)(swdlLog_objP_14(swdlLog_atL_20(entryList(), i)) + 32));
    return CASWDLLogString(g_swdlLogEmpty_0);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_17(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)(swdlLog_objP_14(swdlLog_atL_20(entryList(), i)) + 20));
    return CASWDLLogString(g_swdlLogEmpty_0);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_18(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)(swdlLog_objP_17(swdlLog_atL_21(entryList(), i)) + 32));
    return CASWDLLogString(g_swdlLogEmpty_1);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_19(int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)(swdlLog_objP_17(swdlLog_atL_21(entryList(), i)) + 20));
    return CASWDLLogString(g_swdlLogEmpty_1);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_20(int i)
{
    if (i < swdlLog_cntL_12(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)swdlLog_objP_14(swdlLog_atL_20(entryList(), i)));
    return CASWDLLogString(g_swdlLogEmpty_0);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_21(int i)
{
    if (i < swdlLog_cntL_15(entryList()))
        return CASWDLLogString((CASWDLLogStringRef *)swdlLog_objP_17(swdlLog_atL_21(entryList(), i)));
    return CASWDLLogString(g_swdlLogEmpty_1);
}

int CASWDLPreConditionReader::readLogField_22()
{
    if (m_currentIdx < swdlLog_cntL_12(entryList())) {
        if (m_subIndex < swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), m_currentIdx)) + 48))
            return *(int *)(swdlLog_objP_23(swdlLog_atC_22(swdlLog_objP_14(swdlLog_atL_13(entryList(), m_currentIdx)) + 48, m_subIndex)) + 36);
    }
    return 255;
}

int CASWDLPreConditionReader::readLogField_23()
{
    if (m_currentIdx < swdlLog_cntL_12(entryList())) {
        if (m_subIndex < swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), m_currentIdx)) + 48))
            return *(int *)(swdlLog_objP_23(swdlLog_atC_22(swdlLog_objP_14(swdlLog_atL_13(entryList(), m_currentIdx)) + 48, m_subIndex)) + 40);
    }
    return 255;
}

int CASWDLPreConditionReader::readLogField_24()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(int *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 28);
    }
    return 255;
}

int CASWDLPreConditionReader::readLogField_25()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(int *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 32);
    }
    return 255;
}

int CASWDLPreConditionReader::readLogField_26()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(short *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 24);
    }
    return 65536;
}

int CASWDLPreConditionReader::readLogField_27()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(short *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 20);
    }
    return 65536;
}

int CASWDLPreConditionReader::readLogField_28()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(short *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 26);
    }
    return 65536;
}

int CASWDLPreConditionReader::readLogField_29()
{
    if (m_currentIdx < swdlLog_cntL_15(entryList())) {
        if (m_subIndex < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48))
            return *(short *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), m_currentIdx)) + 48, m_subIndex)) + 22);
    }
    return 65536;
}

int CASWDLPreConditionReader::readLogField_30(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList())) {
        if (j < swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48))
            return *(int *)(swdlLog_objP_23(swdlLog_atC_22(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48, j)) + 16);
    }
    return 0xff;
}

int CASWDLPreConditionReader::readLogField_31(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList())) {
        if (j < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48))
            return *(int *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48, j)) + 16);
    }
    return 0xff;
}

unsigned char CASWDLPreConditionReader::readLogField_32(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList())) {
        if (j < swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48))
            return *(unsigned char *)(swdlLog_objP_23(swdlLog_atC_22(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48, j)) + 12);
    }
    return 0xff;
}

unsigned char CASWDLPreConditionReader::readLogField_33(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList())) {
        if (j < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48))
            return *(unsigned char *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48, j)) + 12);
    }
    return 0xff;
}

CASWDLLogString CASWDLPreConditionReader::readLogField_34(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_12(entryList())) {
        if (j < swdlLog_cntC_18(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48))
            return *(CASWDLLogString *)(swdlLog_objP_23(swdlLog_atC_22(swdlLog_objP_14(swdlLog_atL_13(entryList(), i)) + 48, j)));
    }
    return CASWDLLogString(g_swdlLogEmpty_0);
}

CASWDLLogString CASWDLPreConditionReader::readLogField_35(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_15(entryList())) {
        if (j < swdlLog_cntC_19(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48))
            return *(CASWDLLogString *)(swdlLog_objP_25(swdlLog_atC_24(swdlLog_objP_17(swdlLog_atL_16(entryList(), i)) + 48, j)));
    }
    return CASWDLLogString(g_swdlLogEmpty_1);
}

CASWDLLogString CASWDLPostConditionReader::readLogField_36(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_0(entryList())) {
        if (j < swdlLog_cntC_3(swdlLog_objP_2(swdlLog_atL_26(entryList(), i)) + 56))
            return *(CASWDLLogString *)(swdlLog_objP_5(swdlLog_atC_4(swdlLog_objP_2(swdlLog_atL_26(entryList(), i)) + 56, j)));
    }
    return CASWDLLogString(g_swdlLogEmpty_2);
}

CASWDLLogString CASWDLPostConditionReader::readLogField_37(int j, int i)
{
    if (i == -1)
        i = (signed char)m_currentIdx;
    if (i < swdlLog_cntL_6(entryList())) {
        if (j < swdlLog_cntC_9(swdlLog_objP_8(swdlLog_atL_27(entryList(), i)) + 56))
            return *(CASWDLLogString *)(swdlLog_objP_11(swdlLog_atC_10(swdlLog_objP_8(swdlLog_atL_27(entryList(), i)) + 56, j)));
    }
    return CASWDLLogString(g_swdlLogEmpty_3);
}

int CASWDLPostConditionReader::readLogField_38(int i)
{
    if (i == -1) {
        if (m_currentIdx >= 0 && m_currentIdx < swdlLog_cntL_0(entryList()))
            return *(unsigned char *)(swdlLog_objP_2(swdlLog_atL_1(entryList(), m_currentIdx)) + 12);
    } else if (i >= 0 && i < swdlLog_cntL_0(entryList()))
        return *(unsigned char *)(swdlLog_objP_2(swdlLog_atL_1(entryList(), i)) + 12);
    return -1;
}

int CASWDLPostConditionReader::readLogField_39(int i)
{
    if (i == -1) {
        if (m_currentIdx >= 0 && m_currentIdx < swdlLog_cntL_6(entryList()))
            return *(unsigned char *)(swdlLog_objP_8(swdlLog_atL_7(entryList(), m_currentIdx)) + 12);
    } else if (i >= 0 && i < swdlLog_cntL_6(entryList()))
        return *(unsigned char *)(swdlLog_objP_8(swdlLog_atL_7(entryList(), i)) + 12);
    return -1;
}

CASWDLLogString CASWDLPostConditionReader::readLogField_40(int i)
{
    if (i == -1) {
        if (m_currentIdx >= 0 && m_currentIdx < swdlLog_cntL_0(entryList()))
            return *(CASWDLLogString *)swdlLog_objP_2(swdlLog_atL_1(entryList(), m_currentIdx));
    } else if (i >= 0 && i < swdlLog_cntL_0(entryList()))
        return *(CASWDLLogString *)swdlLog_objP_2(swdlLog_atL_1(entryList(), i));
    return CASWDLLogString(g_swdlLogEmpty_2);
}

CASWDLLogString CASWDLPostConditionReader::readLogField_41(int i)
{
    if (i == -1) {
        if (m_currentIdx >= 0 && m_currentIdx < swdlLog_cntL_6(entryList()))
            return *(CASWDLLogString *)swdlLog_objP_8(swdlLog_atL_7(entryList(), m_currentIdx));
    } else if (i >= 0 && i < swdlLog_cntL_6(entryList()))
        return *(CASWDLLogString *)swdlLog_objP_8(swdlLog_atL_7(entryList(), i));
    return CASWDLLogString(g_swdlLogEmpty_3);
}

int CASWDLLogStreamReader::readFlagAt4(ISwdlByteStream *stream)
{
    unsigned char b;
    if (!stream->readByte(&b))
        return 0;
    if (b == 0)
        m_flag4 = b;
    else if (b == 1)
        m_flag4 = b;
    return 1;
}

int CASWDLLogStreamReader::readFlagAt20(ISwdlByteStream *stream)
{
    unsigned char b;
    if (!stream->readByte(&b))
        return 0;
    if (b == 0)
        m_flag20 = b;
    else if (b == 1)
        m_flag20 = b;
    return 1;
}

int CASWDLLogStreamReader::readFlagAt52(ISwdlByteStream *stream)
{
    unsigned char b;
    if (!stream->readByte(&b))
        return 0;
    if (b == 0)
        m_flag52 = b;
    else if (b == 1)
        m_flag52 = b;
    return 1;
}

CASWDLLogString CASWDLLogStreamReader::readCachedStrAt28()
{
    ensureLoaded();
    return m_str28;
}

CASWDLLogString CASWDLLogStreamReader::readCachedStrAt40()
{
    ensureLoaded();
    return m_str40;
}

bool CASWDLLogStreamReader::checkFieldAt24(ISwdlByteStream *stream)
{
    bool ok;
    if (stream->checkSlot7(&m_chk24))
        ok = 1;
    else
        ok = 0;
    return ok;
}

bool CASWDLLogStreamReader::checkFieldAt36(ISwdlByteStream *stream)
{
    bool ok;
    if (stream->checkSlot5(&m_chk36))
        ok = 1;
    else
        ok = 0;
    return ok;
}
