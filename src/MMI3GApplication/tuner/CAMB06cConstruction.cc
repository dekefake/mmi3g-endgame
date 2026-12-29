/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CAMB06c=0x099d25e4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN7CAMB06cC2Ev=0x0913137c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CAMB06c : public CHBStubBase {
public:
    CAMB06c();
    virtual ~CAMB06c();

private:
    int m_112;
};

extern const char textSPHAudioManagement[] __asm__("s_099d263c");

CAMB06c::CAMB06c()
    : CHBStubBase(textSPHAudioManagement, 14)
{
    m_112 = 0;
}
