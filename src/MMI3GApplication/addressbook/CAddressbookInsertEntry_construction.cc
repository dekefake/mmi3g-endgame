/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CAddressbookInsertEntryC1Ev=0x0888c4b8 _ZN23CDtccollectorObjectBaseC2Ev=0x0888c940 _ZTV23CAddressbookInsertEntry=0x09685834 */
#pragma interface

class CDtccollectorObjectBase {
public:
    CDtccollectorObjectBase();
    virtual void vf00();

    char m_unused4[16];
};

class CAddressbookInsertEntry : public CDtccollectorObjectBase {
public:
    CAddressbookInsertEntry();

    int m_20;
};

CAddressbookInsertEntry::CAddressbookInsertEntry()
    : m_20(0)
{
}
