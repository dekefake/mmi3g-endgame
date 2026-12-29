/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSNCSDTPStub=0x0986c820 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CSNCSDTPStubDataC1Ev=0x08e4af70 _ZN9CSdtpDataC1Ev=0x08e4afb0 _ZN12CSNCSDTPStubC2Ev=0x08e4b104 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSNCSDTPStubData {
public:
    CSNCSDTPStubData();

    int m_0;
};

class CSdtpData {
public:
    CSdtpData();

    int m_0;
};

class CSNCSDTPStub : public CHBStubBase {
public:
    CSNCSDTPStub();
    virtual ~CSNCSDTPStub();

private:
    CSNCSDTPStubData m_112;
    int m_116;
    CSdtpData m_120;
    int m_124[6];
    int m_148;
    int m_152;
    int m_156;
};

extern const char textSNCSDTP[] __asm__("s_0986c888");

CSNCSDTPStub::CSNCSDTPStub()
    : CHBStubBase(textSNCSDTP, 13)
{
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
}
