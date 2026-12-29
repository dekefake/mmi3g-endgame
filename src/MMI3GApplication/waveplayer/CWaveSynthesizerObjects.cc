/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CWaveSynthesizer=0x0955918c _ZN16CWaveSynthesizerD0Ev=0x0854eb3c _ZdlPv=0x0807e414 */

#pragma interface

class CWaveSynthesizer {
public:
    virtual ~CWaveSynthesizer();
};

CWaveSynthesizer::~CWaveSynthesizer()
{
}
