/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CMostParamFlags {
public:
    int isSet(int index) __asm__("FUN_0809b520");
    void markSet(int index) __asm__("FUN_0809b566");
};

class CMostParamItem {
public:
    void reset() __asm__("FUN_0809e5c4");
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
    virtual int set14(int value);
    virtual void v15();
    virtual int set16(int value);
    virtual int set17(int value);
    virtual void v18();
    virtual void v19();
    virtual int set20(int value);
    virtual void v21();
    virtual int get22();
};

class CMostParamList {
public:
    CMostParamItem *at(int index) __asm__("FUN_0809e138");
    int m_0;
};

struct CMostMethodSession {
    char m_0[4];
    unsigned short m_senderHandle;
    char m_6[6];
    CMostParamList m_params;
    char m_16[116];
    CMostParamFlags m_flags;
};

int defaultMostParamValue() __asm__("FUN_0809be18");

class CMostMethodHandler {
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
    virtual void onResetSession(unsigned short senderHandle);

    CMostParamItem *lookupParameter(int senderHandle, int index, int opType, CMostMethodSession **session)
        __asm__("FUN_08c65998");

    int markParameter0A() __asm__("FUN_084e4794");
    int markParameter0B() __asm__("FUN_084e61fc");
    int markParameter0C() __asm__("FUN_084ea9e0");
    int markParameter0D() __asm__("FUN_084eb19c");
    int setSessionParam14(int senderHandle, int value) __asm__("FUN_084e6558");
    int setSessionParam16(int senderHandle, int value) __asm__("FUN_084e6b30");
    int setSessionParam17(int senderHandle, int value) __asm__("FUN_084e7fa4");
    int setSessionParam20(int senderHandle, int value) __asm__("FUN_084e801c");
    int setSessionParam16Idx3(int senderHandle, int value) __asm__("FUN_084e8094");
    int setSessionParamByte(int senderHandle, int value) __asm__("FUN_084e7f2c");
    int getSessionParam22(int senderHandle) __asm__("FUN_084e6ba8");
    void resetSession1(CMostMethodSession *session) __asm__("FUN_084e6510");
    void resetSession2(CMostMethodSession *session) __asm__("FUN_084e6aa4");
    void resetSession4(CMostMethodSession *session) __asm__("FUN_084e7e8c");

private:
    char m_4[384];
    CMostParamFlags m_flags;
};

int CMostMethodHandler::markParameter0A()
{
    int changed = 0;
    if (!m_flags.isSet(0)) {
        m_flags.markSet(0);
        changed = 1;
    }
    return changed;
}

int CMostMethodHandler::markParameter0B()
{
    int changed = 0;
    if (!m_flags.isSet(0)) {
        m_flags.markSet(0);
        changed = 1;
    }
    return changed;
}

int CMostMethodHandler::markParameter0C()
{
    int changed = 0;
    if (!m_flags.isSet(0)) {
        m_flags.markSet(0);
        changed = 1;
    }
    return changed;
}

int CMostMethodHandler::markParameter0D()
{
    int changed = 0;
    if (!m_flags.isSet(0)) {
        m_flags.markSet(0);
        changed = 1;
    }
    return changed;
}

int CMostMethodHandler::setSessionParam14(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 0, 6, &session);
    if (param && session) {
        ok = param->set14(value);
        if (!session->m_flags.isSet(0) && ok)
            session->m_flags.markSet(0);
    }
    return ok;
}

int CMostMethodHandler::setSessionParam16(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 0, 6, &session);
    if (param && session) {
        ok = param->set16(value);
        if (!session->m_flags.isSet(0) && ok)
            session->m_flags.markSet(0);
    }
    return ok;
}

int CMostMethodHandler::setSessionParam17(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 1, 6, &session);
    if (param && session) {
        ok = param->set17(value);
        if (!session->m_flags.isSet(1) && ok)
            session->m_flags.markSet(1);
    }
    return ok;
}

int CMostMethodHandler::setSessionParam20(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 2, 6, &session);
    if (param && session) {
        ok = param->set20(value);
        if (!session->m_flags.isSet(2) && ok)
            session->m_flags.markSet(2);
    }
    return ok;
}

int CMostMethodHandler::setSessionParam16Idx3(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 3, 6, &session);
    if (param && session) {
        ok = param->set16(value);
        if (!session->m_flags.isSet(3) && ok)
            session->m_flags.markSet(3);
    }
    return ok;
}

int CMostMethodHandler::setSessionParamByte(int senderHandle, int value)
{
    int ok = 0;
    CMostMethodSession *session = (CMostMethodSession *)ok;
    CMostParamItem *param = lookupParameter(senderHandle, 0, 6, &session);
    if (param && session) {
        ok = param->set16((unsigned char)value);
        if (!session->m_flags.isSet(0) && ok)
            session->m_flags.markSet(0);
    }
    return ok;
}

int CMostMethodHandler::getSessionParam22(int senderHandle)
{
    CMostMethodSession *session = 0;
    CMostParamItem *param = lookupParameter(senderHandle, 0, 13, &session);
    if (param && session)
        return param->get22();
    return defaultMostParamValue();
}

void CMostMethodHandler::resetSession1(CMostMethodSession *session)
{
    if (session) {
        onResetSession(session->m_senderHandle);
        session->m_params.at(0)->reset();
    }
}

void CMostMethodHandler::resetSession2(CMostMethodSession *session)
{
    if (session) {
        onResetSession(session->m_senderHandle);
        session->m_params.at(0)->reset();
        session->m_params.at(1)->reset();
    }
}

void CMostMethodHandler::resetSession4(CMostMethodSession *session)
{
    if (session) {
        onResetSession(session->m_senderHandle);
        session->m_params.at(0)->reset();
        session->m_params.at(1)->reset();
        session->m_params.at(2)->reset();
        session->m_params.at(3)->reset();
    }
}
