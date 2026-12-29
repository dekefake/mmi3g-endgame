/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CMostLogFuncParam {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int getShortValue();
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual int getLongValue();
};

CMostLogFuncParam *getMostLogFuncParam(int a, int b, int index) __asm__("FUN_08c5e1f0");

int getMostLogFuncParam1(int a, int b) __asm__("FUN_08c6bccc");
int getMostLogFuncParam1(int a, int b)
{
    int result = 0;
    CMostLogFuncParam *param = getMostLogFuncParam(a, b, 1);
    if (param)
        result = param->getLongValue();
    return result;
}

int getMostLogFuncParam2(int a, int b) __asm__("FUN_08c6bd00");
int getMostLogFuncParam2(int a, int b)
{
    int result = 0;
    CMostLogFuncParam *param = getMostLogFuncParam(a, b, 2);
    if (param)
        result = param->getLongValue();
    return result;
}

int getMostLogFuncParam3(int a, int b) __asm__("FUN_08c6bd34");
int getMostLogFuncParam3(int a, int b)
{
    int result = 0;
    CMostLogFuncParam *param = getMostLogFuncParam(a, b, 3);
    if (param)
        result = param->getShortValue();
    return result;
}

int getMostLogFuncParam4(int a, int b) __asm__("FUN_08c6bd68");
int getMostLogFuncParam4(int a, int b)
{
    int result = 0;
    CMostLogFuncParam *param = getMostLogFuncParam(a, b, 4);
    if (param)
        result = param->getLongValue();
    return result;
}
