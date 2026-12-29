/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDTCPStubBase=0x0951bce4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CDTCPJobStatusC1Ev=0x0844f81c _ZN13CDTCPStubBaseC2Ev=0x084502e4 */

#pragma interface

class CDTCPJobStatus {
public:
    CDTCPJobStatus();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CDTCPStubBase : public CHBStubBase {
public:
    CDTCPStubBase();
    virtual ~CDTCPStubBase();

private:
    CDTCPJobStatus m_108;
    int m_112;
    int m_116;
};

extern const char textGDTCP[] __asm__("s_0951bd3c");

CDTCPStubBase::CDTCPStubBase()
    : CHBStubBase(textGDTCP, 14)
{
    m_116 = 0;
}
