/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CNullEventCreatorBase=0x093d7bdc _ZN21CNullEventCreatorBaseC2Ev=0x08094e14 */

#pragma interface

class CNullEventCreatorBase {
public:
    CNullEventCreatorBase();
    virtual ~CNullEventCreatorBase();
};

CNullEventCreatorBase::CNullEventCreatorBase()
{
}
