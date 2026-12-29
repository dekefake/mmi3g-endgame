/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPersistencyStub=0x0954f514 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CPersistencyStubC2Ev=0x08528d18 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CPersistencyStub : public CHBStubBase {
public:
    CPersistencyStub();
    virtual ~CPersistencyStub();

private:
    int m_112;
};

extern const char textSGPersistency[] __asm__("s_0954f558");

CPersistencyStub::CPersistencyStub()
    : CHBStubBase(textSGPersistency, 9)
{
    m_112 = 0;
}
