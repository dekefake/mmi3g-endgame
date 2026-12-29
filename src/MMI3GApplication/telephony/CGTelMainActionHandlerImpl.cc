/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbAssertFailed(int line, const char *file, int arg) __asm__("FUN_08084cfc");

extern const char gTelMainActionHandlerFile[] __asm__("s_0950bb94");

class CTelStartupActionHandler {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc(int state);
};

class CTelCallActionHandler {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64(int value);
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78(int state);
};

class CTelNetworkActionHandler {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30(int value);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8(int state);
};

class CTelPhonebookActionHandler {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(int state);
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(int a, int b, int c, int d, int e);
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54(int a, int b, int c, int d);
};

class CGTelMainActionHandlerImpl {
public:
    void forwardCallAction10() __asm__("FUN_08416bdc");
    void forwardCallAction14() __asm__("FUN_08416c10");
    void forwardPhonebookState(int arg) __asm__("FUN_0841704c");
    void forwardPhonebookAction44(int a, int b, int c, int d, int e) __asm__("FUN_08417360");
    void forwardPhonebookAction54(int a, int b, int c, int d) __asm__("FUN_0841744c");
    void forwardStartupState(int arg) __asm__("FUN_0841756c");
    void forwardCallState(int arg) __asm__("FUN_084175a4");
    void forwardCallAction64(const int &value) __asm__("FUN_084176f8");
    void forwardNetworkState(int arg) __asm__("FUN_08417878");
    void forwardNetworkAction30(const unsigned short &value) __asm__("FUN_08417c1c");

    int m_0;
    int m_state;
    CTelStartupActionHandler *m_startupHandler;
    CTelCallActionHandler *m_callHandler;
    CTelNetworkActionHandler *m_networkHandler;
    CTelPhonebookActionHandler *m_phonebookHandler;
};

void CGTelMainActionHandlerImpl::forwardCallAction10()
{
    if (!m_callHandler)
        hbAssertFailed(76, gTelMainActionHandlerFile);
    else
        m_callHandler->vf10();
}

void CGTelMainActionHandlerImpl::forwardCallAction14()
{
    if (!m_callHandler)
        hbAssertFailed(84, gTelMainActionHandlerFile);
    else
        m_callHandler->vf14();
}

void CGTelMainActionHandlerImpl::forwardPhonebookState(int arg)
{
    if (!m_phonebookHandler)
        hbAssertFailed(223, gTelMainActionHandlerFile, arg);
    else
        m_phonebookHandler->vf8(m_state);
}

void CGTelMainActionHandlerImpl::forwardPhonebookAction44(int a, int b, int c, int d, int e)
{
    if (!m_phonebookHandler)
        hbAssertFailed(349, gTelMainActionHandlerFile);
    else
        m_phonebookHandler->vf44(a, b, c, d, e);
}

void CGTelMainActionHandlerImpl::forwardPhonebookAction54(int a, int b, int c, int d)
{
    if (!m_phonebookHandler)
        hbAssertFailed(384, gTelMainActionHandlerFile);
    else
        m_phonebookHandler->vf54(a, b, c, d);
}

void CGTelMainActionHandlerImpl::forwardStartupState(int arg)
{
    if (!m_startupHandler)
        hbAssertFailed(432, gTelMainActionHandlerFile, arg);
    else
        m_startupHandler->vfc(m_state);
}

void CGTelMainActionHandlerImpl::forwardCallState(int arg)
{
    if (!m_callHandler)
        hbAssertFailed(445, gTelMainActionHandlerFile, arg);
    else
        m_callHandler->vf78(m_state);
}

void CGTelMainActionHandlerImpl::forwardCallAction64(const int &value)
{
    if (!m_callHandler)
        hbAssertFailed(493, gTelMainActionHandlerFile);
    else
        m_callHandler->vf64(value);
}

void CGTelMainActionHandlerImpl::forwardNetworkState(int arg)
{
    if (!m_networkHandler)
        hbAssertFailed(554, gTelMainActionHandlerFile, arg);
    else
        m_networkHandler->vfe8(m_state);
}

void CGTelMainActionHandlerImpl::forwardNetworkAction30(const unsigned short &value)
{
    if (!m_networkHandler)
        hbAssertFailed(697, gTelMainActionHandlerFile);
    else
        m_networkHandler->vf30(value);
}
