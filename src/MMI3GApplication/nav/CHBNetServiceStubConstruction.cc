/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBNetServiceStub=0x09801554 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CHBNetServiceStubC2Ev=0x08c566e0 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CHBNetServiceStub : public CHBStubBase {
public:
    CHBNetServiceStub();
    virtual ~CHBNetServiceStub();

private:
    int m_116;
    int m_120;
};

extern const char textHBMOSTControl[] __asm__("s_09801594");

CHBNetServiceStub::CHBNetServiceStub()
    : CHBStubBase(textHBMOSTControl, 8)
{
    m_116 = 0;
    m_120 = 0;
}
