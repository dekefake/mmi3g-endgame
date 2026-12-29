/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CErrorMemoryStub=0x0997c668 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CErrorMemoryStubC2Ev=0x09029e94 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CErrorMemoryStub : public CHBStubBase {
public:
    CErrorMemoryStub();
    virtual ~CErrorMemoryStub();

private:
    int m_112;
};

extern const char textSGErrorMemoryApp[] __asm__("s_0997c69c");

CErrorMemoryStub::CErrorMemoryStub()
    : CHBStubBase(textSGErrorMemoryApp, 5)
{
    m_112 = 0;
}
