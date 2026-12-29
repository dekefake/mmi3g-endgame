/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CTelephonyMessagesBase=0x099d85b0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN28CSCradleDiagnoseResponseDataC1Ev=0x091996b4 _ZN22CTelephonyMessagesBaseC2Ev=0x09199c44 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[30];
};

class CSCradleDiagnoseResponseData {
public:
    CSCradleDiagnoseResponseData();

    int m_0;
};

class CTelephonyMessagesBase : public CHBStubBase {
public:
    CTelephonyMessagesBase();
    virtual ~CTelephonyMessagesBase();

private:
    CSCradleDiagnoseResponseData m_124;
    int m_128[4];
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
};

extern const char textSCradleDiagnose[] __asm__("s_099d85f4");

CTelephonyMessagesBase::CTelephonyMessagesBase()
    : CHBStubBase(textSCradleDiagnose, 9)
{
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
    m_156 = 0;
    m_160 = 0;
}
