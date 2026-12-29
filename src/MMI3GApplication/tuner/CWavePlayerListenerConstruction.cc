/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CWavePlayerListener=0x0971920c _ZN19CWavePlayerListenerC2Ev=0x089b7848 */

#pragma interface

class CWavePlayerListener {
public:
    CWavePlayerListener();
    virtual ~CWavePlayerListener();
};

CWavePlayerListener::CWavePlayerListener()
{
}
