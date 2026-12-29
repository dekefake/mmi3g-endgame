/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBSessionParameter {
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
    virtual int vf54();
    virtual int getIntValue();
};

class CHBMethodSession {
public:
    CHBSessionParameter *parameter(int index)
    {
        return parameterAt(m_params, index);
    }

private:
    static CHBSessionParameter *parameterAt(char *list, int index) __asm__("FUN_0809e138");

    char m_0[24];
    char m_params[4];
};

CHBMethodSession *getCurrentSession_0() __asm__("FUN_080ad560");
int defaultSessionValue_1() __asm__("FUN_0809be18");
int defaultSessionValue_2() __asm__("FUN_08c57b9c");

int getNavSessionParam2() __asm__("FUN_08dfcf64");
int getNavSessionParam2()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam3() __asm__("FUN_08dfd3a4");
int getNavSessionParam3()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam4() __asm__("FUN_08dfd944");
int getNavSessionParam4()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam5() __asm__("FUN_08dfe058");
int getNavSessionParam5()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam6() __asm__("FUN_08dfe87c");
int getNavSessionParam6()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam7() __asm__("FUN_08dfee88");
int getNavSessionParam7()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam8() __asm__("FUN_08dffb2c");
int getNavSessionParam8()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam9() __asm__("FUN_08e0024c");
int getNavSessionParam9()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_2();
    CHBSessionParameter *param = session->parameter(2);
    return param->vf54();
}
int getNavSessionParam10() __asm__("FUN_08e00290");
int getNavSessionParam10()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(3);
    return param->getIntValue();
}
int getNavSessionParam11() __asm__("FUN_08e08468");
int getNavSessionParam11()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(1);
    return param->getIntValue();
}
int getNavSessionParam12() __asm__("FUN_08e09144");
int getNavSessionParam12()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(6);
    return param->getIntValue();
}
int getNavSessionParam13() __asm__("FUN_08e1333c");
int getNavSessionParam13()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_2();
    CHBSessionParameter *param = session->parameter(0);
    return param->vf54();
}
int getNavSessionParam14() __asm__("FUN_08e13d08");
int getNavSessionParam14()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(3);
    return param->getIntValue();
}
int getNavSessionParam15() __asm__("FUN_08e15628");
int getNavSessionParam15()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(0);
    return param->getIntValue();
}
int getNavSessionParam16() __asm__("FUN_08e1572c");
int getNavSessionParam16()
{
    CHBMethodSession *session = getCurrentSession_0();
    if (!session)
        return defaultSessionValue_1();
    CHBSessionParameter *param = session->parameter(4);
    return param->getIntValue();
}
