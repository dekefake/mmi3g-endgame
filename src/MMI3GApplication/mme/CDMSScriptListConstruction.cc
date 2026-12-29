/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDMSScriptList=0x099300ec _ZN14CDMSScriptListD1Ev=0x08f5b1c0 _ZN14CDMSScriptListD0Ev=0x08f5b1d8 _ZdlPv=0x0807e414 _ZN14CDMSScriptListD2Ev=0x08f5b1a8 */

#pragma interface

class CDMSScriptList {
public:
    virtual ~CDMSScriptList();
};

CDMSScriptList::~CDMSScriptList()
{
}
