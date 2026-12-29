/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CMixerGraph=0x09638394 _ZN11CMixerGraphD1Ev=0x087f39dc _ZN11CMixerGraphD0Ev=0x087f39b0 _ZdlPv=0x0807e414 */

#pragma interface

class CMixerGraph {
public:
    virtual ~CMixerGraph();
    int release() __asm__("FUN_087f3948");
};

CMixerGraph::~CMixerGraph()
{
    release();
}
