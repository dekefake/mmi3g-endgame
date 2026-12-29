/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CWaveSynthesizer=0x0955918c _ZN16CWaveSynthesizerC1Ev=0x0854ead4 _ZN16CWaveSynthesizerD1Ev=0x0854eb24 */

#pragma interface

class CWaveSynthesizer {
public:
    CWaveSynthesizer();
    virtual ~CWaveSynthesizer();

private:
    int m_4;
    int m_8;
    short m_12;
};

CWaveSynthesizer::CWaveSynthesizer()
{
    m_4 = 1;
    m_8 = 22050;
    m_12 = 440;
}

CWaveSynthesizer::~CWaveSynthesizer()
{
}
