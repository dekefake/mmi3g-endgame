/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSmsResult=0x096f1850 _ZN10CSmsResultD2Ev=0x089727bc */

#pragma interface

class CSmsResult {
public:
    virtual ~CSmsResult();
};

CSmsResult::~CSmsResult()
{
}
