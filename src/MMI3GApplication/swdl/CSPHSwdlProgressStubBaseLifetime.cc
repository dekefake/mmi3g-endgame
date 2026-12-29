/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CSPHSwdlProgressStubBase=0x095d9068 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CSessionTimeC1Ev=0x087253a0 _ZN20CSwdlModuleStateListC1Ev=0x0861cb5c _ZN14CNavStringListC1Ev=0x080642b0 _ZN24CSPHSwdlProgressStubBaseC1Ev=0x08725e20 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSessionTime {
public:
    CSessionTime();

    int m_0;
};

class CSwdlModuleStateList {
public:
    CSwdlModuleStateList();

    int m_0;
};

class CSPHSwdlProgressStubBase : public CHBStubBase {
public:
    CSPHSwdlProgressStubBase();
    virtual ~CSPHSwdlProgressStubBase();

private:
    CSessionTime m_108;
    int m_112;
    CSwdlModuleStateList m_116;
    int m_120[5];
    CNavStringList m_140;
    int m_144[4];
    CNavStringList m_160;
    int m_164[3];
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
};

extern const char textSPHSwdlProgress[] __asm__("s_095d90b8");

CSPHSwdlProgressStubBase::CSPHSwdlProgressStubBase()
    : CHBStubBase(textSPHSwdlProgress, 12)
{
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
}
