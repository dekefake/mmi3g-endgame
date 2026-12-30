/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5SDataD1Ev=0x08e75fbc _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZTV5SData=0x0986ef84 _ZdlPv=0x0807e414 */
#pragma interface

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class SData : public CBDDBase {
public:
    virtual ~SData();
    void release() __asm__("FUN_08c7c054");
};

SData::~SData()
{
    release();
}
