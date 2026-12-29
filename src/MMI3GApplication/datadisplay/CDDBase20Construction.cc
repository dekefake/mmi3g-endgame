/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CDDBase20=0x099d5728 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CDDAttributeListC1Ev=0x09170f58 _ZN15CDDVisibilitiesC1Ev=0x0917112c _ZN9CDDBase20C2Ev=0x09171340 */

#pragma interface

class CDDAttributeList {
public:
    CDDAttributeList();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CDDVisibilities {
public:
    CDDVisibilities();

    int m_0;
};

class CDDBase20 : public CHBStubBase {
public:
    CDDBase20();
    virtual ~CDDBase20();

private:
    CDDAttributeList m_112;
    int m_116[8];
    CDDVisibilities m_148;
    int m_152;
    CDDVisibilities m_156;
    int m_160;
    CDDVisibilities m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
};

extern const char textSPHDataDisplay[] __asm__("s_099d57a0");

CDDBase20::CDDBase20()
    : CHBStubBase(textSPHDataDisplay, 22)
{
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
}
