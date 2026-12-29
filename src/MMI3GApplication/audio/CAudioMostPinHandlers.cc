/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CAudioPinValueC1EPKv=0x08609b1c _ZN14CAudioPinValueD1Ev=0x08609ae0 */

struct CAudioPinValue {
    CAudioPinValue(const void *p);
    ~CAudioPinValue();
    int m_data[3];
};
void *assignAudioPinValue(void *dst, const CAudioPinValue &src) __asm__("FUN_08609dd0");
void mostPinSetParam(void *prop, int val) __asm__("FUN_08099c64");
int mostPinCommit(void *prop) __asm__("FUN_08099b1a");
int mostPinFinish(void *prop) __asm__("FUN_08c6d43a");
int mostPinReadByte(void *prop) __asm__("FUN_0809d03c");
int mostPinReadInt(void *prop) __asm__("FUN_0809d630");
int mostPinReadBool(void *prop) __asm__("FUN_0809e6ec");
int audioPinExtractStr(void *str) __asm__("FUN_08609d1c");

class IAudioPinListener {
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
    virtual void onStatusUpdate(int a, int b);
};
struct CAudioPinSubBlock {
    char *at(int offset) { return (char *)this + offset; }
};
struct CAudioPinContext {
    char m_pad0[28];
    char *m_device;
    char m_pad32[4];
    IAudioPinListener *m_listener;
};

const void *pinGetValPtr(void *p) __asm__("FUN_0875e6d8");
int pinGetValCode(void *p) __asm__("FUN_0875e6f4");
int pinChkR0A(void *p, unsigned char b) __asm__("FUN_08760548");
int pinChkR0B(void *p, int c) __asm__("FUN_087605a0");
int pinChkR1A(void *p, unsigned char b) __asm__("FUN_08760a54");
int pinChkR1B(void *p, int c) __asm__("FUN_08760aac");
int pinChkS0(void *p, bool b) __asm__("FUN_0875da1c");
int pinChkZ1A(void *p) __asm__("FUN_086cdb64");
int pinChkZ1B(void *p) __asm__("FUN_08762774");
int pinChkZ4(void *p, signed char v) __asm__("FUN_086ce5d4");
int pinChkZ5(void *p, int v) __asm__("FUN_086cdd90");
int pinChkZ6A(void *p, unsigned short v) __asm__("FUN_086cdf58");
int pinChkZ6B(void *p) __asm__("FUN_08763ca8");
int pinChkZ7(void *p) __asm__("FUN_086cdf18");
char *pinGetSubZ8(void *p) __asm__("FUN_087665d0");
int pinChkZ9A(void *p, int v) __asm__("FUN_086cdbbc");
int pinChkZ9B(void *p) __asm__("FUN_08762bcc");

class CAudioMostPinHandler {
public:
    void readStringPin(void *out, int *res) __asm__("FUN_08699518");
    int updateChannelA(int a, int b, int c) __asm__("FUN_086999d0");
    int updateChannelB(int a, int b, int c) __asm__("FUN_08699bc8");
    int updateTogglePin(int a, int b) __asm__("FUN_08699d28");
    int triggerPinA() __asm__("FUN_086cedd8");
    void readPairA(unsigned char *x, int *y) __asm__("FUN_086cec50");
    void readPairB(unsigned char *x, int *y) __asm__("FUN_086ced78");
    void readFlagPin(int *out) __asm__("FUN_086cee3c");
    int setSignedBytePin(int v) __asm__("FUN_086cf110");
    int setIntPtrPin(int *v) __asm__("FUN_086cf164");
    int setShortPin(int v) __asm__("FUN_086cf228");
    int triggerPinB() __asm__("FUN_086cf2c8");
    void notifyStatusPair() __asm__("FUN_086cf854");
    int setStringPin(void *s) __asm__("FUN_086ce778");
private:
    char m_pad0[64];
    CAudioPinContext m_pin;
};

void CAudioMostPinHandler::readStringPin(void *out, int *res)
{
    assignAudioPinValue(out, CAudioPinValue(pinGetValPtr(m_pin.m_device + 2528)));
    *res = pinGetValCode(m_pin.m_device + 2528);
}
int CAudioMostPinHandler::updateChannelA(int a, int b, int c)
{
    if (!pinChkR0A(m_pin.m_device + 6916, b))
        return 0;
    if (!pinChkR0B(m_pin.m_device + 6916, c))
        return 0;
    mostPinSetParam(m_pin.m_device + 6916, a);
    mostPinCommit(m_pin.m_device + 6916);
    return 1;
}
int CAudioMostPinHandler::updateChannelB(int a, int b, int c)
{
    if (!pinChkR1A(m_pin.m_device + 7536, b))
        return 0;
    if (!pinChkR1B(m_pin.m_device + 7536, c))
        return 0;
    mostPinSetParam(m_pin.m_device + 7536, a);
    mostPinCommit(m_pin.m_device + 7536);
    return 1;
}
int CAudioMostPinHandler::updateTogglePin(int a, int b)
{
    if (!pinChkS0(m_pin.m_device + 632, b == 1))
        return 0;
    mostPinSetParam(m_pin.m_device + 632, a);
    mostPinCommit(m_pin.m_device + 632);
    return 1;
}
int CAudioMostPinHandler::triggerPinA()
{
    if (!pinChkZ1A(m_pin.m_device + 632))
        return 0;
    if (!pinChkZ1B(m_pin.m_device + 632))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 632))
        ok = 1;
    else
        ok = 0;
    return ok;
}
void CAudioMostPinHandler::readPairA(unsigned char *x, int *y)
{
    *x = mostPinReadByte(((CAudioPinSubBlock *)(m_pin.m_device + 8032))->at(432));
    *y = mostPinReadInt(((CAudioPinSubBlock *)(m_pin.m_device + 8032))->at(672));
}
void CAudioMostPinHandler::readPairB(unsigned char *x, int *y)
{
    *x = mostPinReadByte(((CAudioPinSubBlock *)(m_pin.m_device + 8728))->at(432));
    *y = mostPinReadInt(((CAudioPinSubBlock *)(m_pin.m_device + 8728))->at(648));
}
void CAudioMostPinHandler::readFlagPin(int *out)
{
    bool ok;
    if (mostPinReadBool(((CAudioPinSubBlock *)(m_pin.m_device + 632))->at(480)))
        ok = 1;
    else
        ok = 0;
    *out = ok;
}
int CAudioMostPinHandler::setSignedBytePin(int v)
{
    if (!pinChkZ4(m_pin.m_device + 9400, v))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 9400))
        ok = 1;
    else
        ok = 0;
    return ok;
}
int CAudioMostPinHandler::setIntPtrPin(int *v)
{
    if (!pinChkZ5(m_pin.m_device + 1864, *v))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 1864))
        ok = 1;
    else
        ok = 0;
    return ok;
}
int CAudioMostPinHandler::setShortPin(int v)
{
    if (!pinChkZ6A(m_pin.m_device + 4416, v))
        return 0;
    if (!pinChkZ6B(m_pin.m_device + 4416))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 4416))
        ok = 1;
    else
        ok = 0;
    return ok;
}
int CAudioMostPinHandler::triggerPinB()
{
    if (!pinChkZ7(m_pin.m_device + 3944))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 3944))
        ok = 1;
    else
        ok = 0;
    return ok;
}
void CAudioMostPinHandler::notifyStatusPair()
{
    char *s = pinGetSubZ8(m_pin.m_device);
    unsigned char a = mostPinReadByte(s + 432);
    int b = mostPinReadInt(s + 672);
    m_pin.m_listener->onStatusUpdate(a, b);
}
int CAudioMostPinHandler::setStringPin(void *s)
{
    if (!pinChkZ9A(m_pin.m_device + 1156, audioPinExtractStr(s)))
        return 0;
    if (!pinChkZ9B(m_pin.m_device + 1156))
        return 0;
    bool ok;
    if (mostPinFinish(m_pin.m_device + 1156))
        ok = 1;
    else
        ok = 0;
    return ok;
}
