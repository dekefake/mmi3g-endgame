/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHBEventCreatorBase=0x093d7bdc _ZN19CHBEventCreatorBaseD1Ev=0x08094e44 _ZN19CHBEventCreatorBaseD0Ev=0x08094e5c _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventCreatorBase {
public:
    virtual ~CHBEventCreatorBase();
};

CHBEventCreatorBase::~CHBEventCreatorBase()
{
}
