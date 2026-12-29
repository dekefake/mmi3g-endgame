/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBArrayWindowParam {
public:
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int getSlot27();
    virtual int getSlot28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
};

class CHBArrayWindowSession {
public:
    CHBArrayWindowParam *getInputParam(int index) { return paramAt(m_inputParams, index); }
    CHBArrayWindowParam *getResultParam(int index) { return paramAt(m_resultParams, index); }

private:
    static CHBArrayWindowParam *paramAt(char *list, int index) __asm__("FUN_0809e138");

    char m_0[24];
    char m_inputParams[20];
    char m_resultParams[4];
};

CHBArrayWindowSession *getCurrentWindowSession() __asm__("FUN_080ad560");

int getArrayWindowParam1() __asm__("FUN_0923b148");
int getArrayWindowParam1()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(0);
        result = param->getSlot28();
    }
    return result;
}
int getArrayWindowParam2() __asm__("FUN_0923b188");
int getArrayWindowParam2()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(1);
        result = param->getSlot27();
    }
    return result;
}
int getArrayWindowParam3() __asm__("FUN_0923f5ac");
int getArrayWindowParam3()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(0);
        result = param->getSlot28();
    }
    return result;
}
int getArrayWindowParam4() __asm__("FUN_0923f5ec");
int getArrayWindowParam4()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(1);
        result = param->getSlot27();
    }
    return result;
}
int getArrayWindowParam5() __asm__("FUN_0923f62c");
int getArrayWindowParam5()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(2);
        result = param->getSlot28();
    }
    return result;
}
int getArrayWindowParam6() __asm__("FUN_0923f66c");
int getArrayWindowParam6()
{
    int result = 0;
    CHBArrayWindowSession *session = getCurrentWindowSession();
    if (session) {
        CHBArrayWindowParam *param = session->getResultParam(3);
        result = param->getSlot28();
    }
    return result;
}
