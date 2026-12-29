/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CAdbServiceStub=0x099d19e8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CAdbServiceStubC2Ev=0x091237e0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[31];
};

class CAdbServiceStub : public CHBStubBase {
public:
    CAdbServiceStub();
    virtual ~CAdbServiceStub();

private:
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
};

extern const char textSPHAddressbook[] __asm__("s_099d1b04");

CAdbServiceStub::CAdbServiceStub()
    : CHBStubBase(textSPHAddressbook, 57)
{
    m_128 = 0;
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
}
