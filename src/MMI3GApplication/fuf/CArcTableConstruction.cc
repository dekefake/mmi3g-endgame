/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CArcTable=0x0986e458 _ZN13CArcTableBaseD2Ev=0x08c7c0c8 _ZN9CArcTableD1Ev=0x08e6e2fc */

#pragma interface

class CArcTableBase {
public:
    virtual ~CArcTableBase();
};

class CArcTable : public CArcTableBase {
public:
    virtual ~CArcTable();
    void release() __asm__("FUN_08c7c054");
};

CArcTable::~CArcTable()
{
    release();
}
