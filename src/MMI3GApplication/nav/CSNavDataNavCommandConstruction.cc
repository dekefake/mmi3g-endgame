/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSNavDataNavCommand=0x0984fb90 _ZN11CNavCommandC2Ev=0x08daeda0 _ZN19CSNavDataNavCommandC1Ev=0x08db7f54 */

#pragma interface

class CNavCommand {
public:
    CNavCommand();
    virtual ~CNavCommand();
};

class CSNavDataNavCommand : public CNavCommand {
public:
    CSNavDataNavCommand();
    virtual ~CSNavDataNavCommand();
};

CSNavDataNavCommand::CSNavDataNavCommand()
{
}
