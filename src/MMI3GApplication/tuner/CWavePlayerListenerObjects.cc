/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CWavePlayerListener=0x0971920c _ZN19CWavePlayerListenerD1Ev=0x089b7878 _ZN19CWavePlayerListenerD0Ev=0x089b7890 _ZdlPv=0x0807e414 _ZN19CWavePlayerListenerD2Ev=0x089b7860 */

#pragma interface

class CWavePlayerListener {
public:
    virtual ~CWavePlayerListener();
};

CWavePlayerListener::~CWavePlayerListener()
{
}
