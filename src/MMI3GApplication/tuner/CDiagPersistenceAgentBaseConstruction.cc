/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CDiagPersistenceAgentBase=0x099d5b80 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN30CSPHDiagHMIAttribsResponseDataC1Ev=0x09176930 _ZN25CDiagPersistenceAgentBaseC2Ev=0x091748fc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[34];
};

class CSPHDiagHMIAttribsResponseData {
public:
    CSPHDiagHMIAttribsResponseData();

    int m_0;
};

class CDiagPersistenceAgentBase : public CHBStubBase {
public:
    CDiagPersistenceAgentBase();
    virtual ~CDiagPersistenceAgentBase();

private:
    CSPHDiagHMIAttribsResponseData m_140;
    int m_144[10];
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
    int m_220;
    int m_224;
    int m_228;
    int m_232;
};

extern const char textSPHDiagHMIAttribs[] __asm__("s_099d5bd4");

CDiagPersistenceAgentBase::CDiagPersistenceAgentBase()
    : CHBStubBase(textSPHDiagHMIAttribs, 13)
{
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
    m_232 = 0;
}
