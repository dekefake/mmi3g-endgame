/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CSPHInfotainmentRecorderStub=0x099d6710 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN28CSPHInfotainmentRecorderStubC2Ev=0x0917dda4 */

#pragma interface

class CDmsOrder {
public:
    CDmsOrder();

    int m_0;
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSPHInfotainmentRecorderStub : public CHBStubBase {
public:
    CSPHInfotainmentRecorderStub();
    virtual ~CSPHInfotainmentRecorderStub();

private:
    CDmsOrder m_108;
    int m_112[3];
    CGTmcEventCodeList m_124;
    int m_128[3];
    int m_140;
    int m_144;
};

extern const char textSPHInfotainmentRecorder[] __asm__("s_099d67a0");

CSPHInfotainmentRecorderStub::CSPHInfotainmentRecorderStub()
    : CHBStubBase(textSPHInfotainmentRecorder, 19)
{
    m_140 = 0;
    m_144 = 0;
}
