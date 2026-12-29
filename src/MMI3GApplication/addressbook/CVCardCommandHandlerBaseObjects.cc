/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CVCardCommandHandlerBase=0x09683504 _ZN24CVCardCommandHandlerBaseD1Ev=0x088833c8 _ZN24CVCardCommandHandlerBaseD0Ev=0x088833e0 _ZdlPv=0x0807e414 */

#pragma interface

class CVCardCommandHandlerBase {
public:
    virtual ~CVCardCommandHandlerBase();
};

CVCardCommandHandlerBase::~CVCardCommandHandlerBase()
{
}
