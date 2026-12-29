/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CSNCNavLocationInputStub=0x0986cf98 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16SValueListStatusC1Ev=0x081d7c70 _ZN24CSNCNavLocationInputStubC2Ev=0x08e54e18 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class SValueListStatus {
public:
    SValueListStatus();

    int m_0;
};

class CSNCNavLocationInputStub : public CHBStubBase {
public:
    CSNCNavLocationInputStub();
    virtual ~CSNCNavLocationInputStub();

private:
    SValueListStatus m_112;
    int m_116[7];
    int m_144;
    int m_148;
};

extern const char textSNCNavLocationInput[] __asm__("s_0986d04c");

CSNCNavLocationInputStub::CSNCNavLocationInputStub()
    : CHBStubBase(textSNCNavLocationInput, 29)
{
    m_144 = 0;
    m_148 = 0;
}
