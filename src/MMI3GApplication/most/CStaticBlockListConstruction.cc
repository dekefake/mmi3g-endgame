/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CStaticBlockList=0x095df544 _ZN20CStaticBlockListBaseC2Ev=0x08748acc _ZN16CStaticBlockListC1Ev=0x087485ec */

#pragma interface

class CStaticBlockListBase {
public:
    CStaticBlockListBase();
    virtual ~CStaticBlockListBase();
};

class CStaticBlockList : public CStaticBlockListBase {
public:
    CStaticBlockList();
    virtual ~CStaticBlockList();
    void initializeTables() __asm__("FUN_08745b20");
};

CStaticBlockList::CStaticBlockList()
{
    initializeTables();
}
