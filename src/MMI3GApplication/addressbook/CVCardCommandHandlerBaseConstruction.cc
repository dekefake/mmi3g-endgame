/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CVCardCommandHandlerBase=0x09683504 _ZN24CVCardCommandHandlerBaseD2Ev=0x088833b0 */

#pragma interface

class CVCardCommandHandlerBase {
public:
    virtual ~CVCardCommandHandlerBase();
};

CVCardCommandHandlerBase::~CVCardCommandHandlerBase()
{
}
