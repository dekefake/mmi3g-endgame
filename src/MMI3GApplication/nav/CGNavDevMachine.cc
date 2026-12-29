/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGNavDevMachineD1Ev=0x08d9fbbc _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 _ZTV15CGNavDevMachine=0x0984c168 _ZdlPv=0x0807e414 */

#pragma interface

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();
};

class CGNavDevMachine : public CNavDevRTSMBase {
public:
    virtual ~CGNavDevMachine();
};

CGNavDevMachine::~CGNavDevMachine()
{
}
