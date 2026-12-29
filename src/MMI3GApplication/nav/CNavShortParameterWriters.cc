/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern const char g_navShortFmt[] __asm__("d_0987ef30");
struct CNavShortParamHolder {
    int m_value;
};
class INavParamFormatter {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void formatShort(short value, const void *fmt);
};
INavParamFormatter *getNavParamFormatter(void *ctx) __asm__("FUN_0820ed3a");

void initShortHolder_0(CNavShortParamHolder *h) __asm__("FUN_08e9f5f0");
int readShortParam_0(void *a, void *b, void *c, CNavShortParamHolder *h) __asm__("FUN_08e9ea80");
short *getShortPtr_0(CNavShortParamHolder *h) __asm__("FUN_08e9ea70");
void writeNavShortParam_0(void *a, void *b, void *c, void *ctx) __asm__("FUN_08e9f604");
void writeNavShortParam_0(void *a, void *b, void *c, void *ctx)
{
    CNavShortParamHolder holder;
    initShortHolder_0(&holder);
    readShortParam_0(a, b, c, &holder);
    INavParamFormatter *fmt = getNavParamFormatter(ctx);
    short *val = getShortPtr_0(&holder);
    fmt->formatShort(*val, g_navShortFmt);
}

void initShortHolder_1(CNavShortParamHolder *h) __asm__("FUN_08e9f670");
int readShortParam_1(void *a, void *b, void *c, CNavShortParamHolder *h) __asm__("FUN_08e9ebe8");
short *getShortPtr_1(CNavShortParamHolder *h) __asm__("FUN_08e9ebd8");
void writeNavShortParam_1(void *a, void *b, void *c, void *ctx) __asm__("FUN_08e9f684");
void writeNavShortParam_1(void *a, void *b, void *c, void *ctx)
{
    CNavShortParamHolder holder;
    initShortHolder_1(&holder);
    readShortParam_1(a, b, c, &holder);
    INavParamFormatter *fmt = getNavParamFormatter(ctx);
    short *val = getShortPtr_1(&holder);
    fmt->formatShort(*val, g_navShortFmt);
}

void initShortHolder_2(CNavShortParamHolder *h) __asm__("FUN_08e9f6f0");
int readShortParam_2(void *a, void *b, void *c, CNavShortParamHolder *h) __asm__("FUN_08e9ec30");
short *getShortPtr_2(CNavShortParamHolder *h) __asm__("FUN_08e9ec20");
void writeNavShortParam_2(void *a, void *b, void *c, void *ctx) __asm__("FUN_08e9f704");
void writeNavShortParam_2(void *a, void *b, void *c, void *ctx)
{
    CNavShortParamHolder holder;
    initShortHolder_2(&holder);
    readShortParam_2(a, b, c, &holder);
    INavParamFormatter *fmt = getNavParamFormatter(ctx);
    short *val = getShortPtr_2(&holder);
    fmt->formatShort(*val, g_navShortFmt);
}

void initShortHolder_3(CNavShortParamHolder *h) __asm__("FUN_08e9f770");
int readShortParam_3(void *a, void *b, void *c, CNavShortParamHolder *h) __asm__("FUN_08e9ec78");
short *getShortPtr_3(CNavShortParamHolder *h) __asm__("FUN_08e9ec68");
void writeNavShortParam_3(void *a, void *b, void *c, void *ctx) __asm__("FUN_08e9f784");
void writeNavShortParam_3(void *a, void *b, void *c, void *ctx)
{
    CNavShortParamHolder holder;
    initShortHolder_3(&holder);
    readShortParam_3(a, b, c, &holder);
    INavParamFormatter *fmt = getNavParamFormatter(ctx);
    short *val = getShortPtr_3(&holder);
    fmt->formatShort(*val, g_navShortFmt);
}

void initShortHolder_4(CNavShortParamHolder *h) __asm__("FUN_08e9f7f0");
int readShortParam_4(void *a, void *b, void *c, CNavShortParamHolder *h) __asm__("FUN_08e9ecc0");
short *getShortPtr_4(CNavShortParamHolder *h) __asm__("FUN_08e9ecb0");
void writeNavShortParam_4(void *a, void *b, void *c, void *ctx) __asm__("FUN_08e9f804");
void writeNavShortParam_4(void *a, void *b, void *c, void *ctx)
{
    CNavShortParamHolder holder;
    initShortHolder_4(&holder);
    readShortParam_4(a, b, c, &holder);
    INavParamFormatter *fmt = getNavParamFormatter(ctx);
    short *val = getShortPtr_4(&holder);
    fmt->formatShort(*val, g_navShortFmt);
}
