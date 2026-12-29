/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSqlRecordsetBase=0x094893ac _ZN17CSqlRecordsetBaseD2Ev=0x083271b4 */

#pragma interface

class CSqlRecordsetBase {
public:
    virtual ~CSqlRecordsetBase();
};

CSqlRecordsetBase::~CSqlRecordsetBase()
{
}
