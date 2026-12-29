/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CEngineeringAccessPresCtrl.h"

extern const CHBTraceInfo i088fff3c __asm__("d_09d033d4");
extern const char m1_088fff3c[] __asm__("s_096bab18");
extern const char m2_088fff3c[] __asm__("s_096bab64");

class CEngAccessWriter {
public:
    void f088fff3c(const int &count, const EngKey &key, const int &value) __asm__("FUN_088fff3c");
    void f089002c8(const int &count, const EngKey &key, const int &value) __asm__("FUN_089002c8");

private:
    int f088ffd40(const int &count, const EngKey &key, const int &value) __asm__("FUN_088ffd40");
    int f089001c0(const int &count, const EngKey &key, const int &value) __asm__("FUN_089001c0");

    char m_0[20];
    CEngineeringAccessListener *m_listener;
};

void CEngAccessWriter::f088fff3c(const int &count, const EngKey &key, const int &value)
{
    CHBTrace t(&i088fff3c);
    t.info(m1_088fff3c, count, value, key);
    if (f088ffd40(count, key, value)) {
        m_listener->responseWriteInt(count, key, ENG_OK);
    } else {
        t.error(m2_088fff3c, count, value, key);
        m_listener->responseWriteInt(count, key, ENG_INVALID_KEY);
    }
}

extern const CHBTraceInfo i089002c8 __asm__("d_09d033a4");
extern const char m1_089002c8[] __asm__("s_096bad0c");
extern const char m2_089002c8[] __asm__("s_096bad5c");

void CEngAccessWriter::f089002c8(const int &count, const EngKey &key, const int &value)
{
    CHBTrace t(&i089002c8);
    if (t.isEnabled(64))
        t.debug(m1_089002c8, count, value + 17, key);
    if (f089001c0(count, key, value)) {
        m_listener->responseWriteString(count, key, ENG_OK);
    } else {
        t.error(m2_089002c8, count, value + 17, key);
        m_listener->responseWriteString(count, key, ENG_INVALID_KEY);
    }
}
