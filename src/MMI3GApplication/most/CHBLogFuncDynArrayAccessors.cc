/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CMostDynArrayParam {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int checkSmall(int value);
    virtual int check(int value);
};

struct CMostDynArrayContext {
    char m_pad0[52];
    char m_paramMap[80];
    char m_flags[4];
};

CMostDynArrayContext *getMostDynArrayContext() __asm__("FUN_08c67528");
CMostDynArrayParam *findMostDynArrayParam(char *map, int key) __asm__("FUN_0809e138");
void setMostDynArrayFlag(char *flags, int value) __asm__("FUN_0809b566");

extern const char kSourceCHBLogFuncDynArrayIns[] __asm__("s_0980470c");
extern const char kSourceCHBLogFuncDynArrayDel[] __asm__("s_0980488c");
extern const char kSourceCHBLogFuncMoveArrayWindow[] __asm__("s_09808898");
extern const char kSourceCHBLogFuncDestroyArrayWindow[] __asm__("s_09808b08");
extern const char kSourceCHBLogFuncCreateArrayWindow[] __asm__("s_09808c9c");

int dispatchCHBLogFuncDynArrayInsParam1(int a, int b, CMostDynArrayParam *param) __asm__("FUN_08c66dac");

int setCHBLogFuncDynArrayInsField1(int a, int b, int c) __asm__("FUN_08c694a4");
int setCHBLogFuncDynArrayInsField1(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 0);
        if (!param)
            hbAssertFailed(203, kSourceCHBLogFuncDynArrayIns);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 0);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDynArrayInsField2(int a, int b, int c) __asm__("FUN_08c69540");
int setCHBLogFuncDynArrayInsField2(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 1);
        if (!param)
            hbAssertFailed(230, kSourceCHBLogFuncDynArrayIns);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 1);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDynArrayInsField3(int a, int b, int c) __asm__("FUN_08c695dc");
int setCHBLogFuncDynArrayInsField3(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 2);
        if (!param)
            hbAssertFailed(257, kSourceCHBLogFuncDynArrayIns);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 2);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDynArrayDelField4(int a, int b, int c) __asm__("FUN_08c6a8f0");
int setCHBLogFuncDynArrayDelField4(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 0);
        if (!param)
            hbAssertFailed(194, kSourceCHBLogFuncDynArrayDel);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 0);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDynArrayDelField5(int a, int b, int c) __asm__("FUN_08c6a98c");
int setCHBLogFuncDynArrayDelField5(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 1);
        if (!param)
            hbAssertFailed(221, kSourceCHBLogFuncDynArrayDel);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 1);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDynArrayDelField6(int a, int b, int c) __asm__("FUN_08c6aa28");
int setCHBLogFuncDynArrayDelField6(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 2);
        if (!param)
            hbAssertFailed(248, kSourceCHBLogFuncDynArrayDel);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 2);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncMoveArrayWindowField7(int a, int b, int c) __asm__("FUN_08c7f500");
int setCHBLogFuncMoveArrayWindowField7(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 0);
        if (!param)
            hbAssertFailed(208, kSourceCHBLogFuncMoveArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 0);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncMoveArrayWindowField8(int a, int b, int c) __asm__("FUN_08c7f638");
int setCHBLogFuncMoveArrayWindowField8(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 2);
        if (!param)
            hbAssertFailed(263, kSourceCHBLogFuncMoveArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 2);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncMoveArrayWindowField9(int a, int b, int c) __asm__("FUN_08c7f6d4");
int setCHBLogFuncMoveArrayWindowField9(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 3);
        if (!param)
            hbAssertFailed(290, kSourceCHBLogFuncMoveArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 3);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncDestroyArrayWindowField10(int a, int b, int c) __asm__("FUN_08c81320");
int setCHBLogFuncDestroyArrayWindowField10(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 0);
        if (!param)
            hbAssertFailed(175, kSourceCHBLogFuncDestroyArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 0);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncCreateArrayWindowField11(int a, int b, int c) __asm__("FUN_08c82454");
int setCHBLogFuncCreateArrayWindowField11(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 0);
        if (!param)
            hbAssertFailed(204, kSourceCHBLogFuncCreateArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 0);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncCreateArrayWindowField12(int a, int b, int c) __asm__("FUN_08c824f0");
int setCHBLogFuncCreateArrayWindowField12(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 1);
        if (!param)
            hbAssertFailed(231, kSourceCHBLogFuncCreateArrayWindow);
        else if (param->check(c)) {
            setMostDynArrayFlag(ctx->m_flags, 1);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}

int setCHBLogFuncCreateArrayWindowField13(int a, int b, int c) __asm__("FUN_08c8258c");
int setCHBLogFuncCreateArrayWindowField13(int a, int b, int c)
{
    int res = 0;
    CMostDynArrayContext *ctx = getMostDynArrayContext();
    if (ctx) {
        CMostDynArrayParam *param = findMostDynArrayParam(ctx->m_paramMap, 2);
        if (!param)
            hbAssertFailed(258, kSourceCHBLogFuncCreateArrayWindow);
        else if (param->checkSmall(c)) {
            setMostDynArrayFlag(ctx->m_flags, 2);
            res = dispatchCHBLogFuncDynArrayInsParam1(a, b, param);
        }
    }
    return res;
}
