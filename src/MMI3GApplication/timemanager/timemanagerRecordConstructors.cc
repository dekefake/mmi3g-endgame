/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN6SGTimeC1Ev=0x085541bc _ZN10SGTimeBaseC2EPKci=0x0806f134 _ZTV6SGTime=0x0955b1e0 */
#pragma interface

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_SGTimeName[] __asm__("s_0955b254");
struct SGTimeBase {
    SGTimeBase(const char *n, int k);
    virtual ~SGTimeBase();
};
struct SGTime : SGTimeBase {
    SGTime();
    virtual ~SGTime();
    char m_pad4[112];
    CValueBase m_116;
    char m_pad120[76];
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
    int m_220;
    int m_224;
    int m_228;
    int m_232;
    int m_236;
    int m_240;
};

SGTime::SGTime() : SGTimeBase(s_SGTimeName, 21), m_196(0), m_200(0), m_204(0), m_208(0), m_212(0), m_216(0), m_220(0), m_224(0), m_228(0), m_232(0), m_236(0), m_240(0)
{
}
