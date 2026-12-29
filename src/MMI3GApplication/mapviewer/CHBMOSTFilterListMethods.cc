/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTFilter;

class CGTmcRowRangeList {
public:
    CHBMOSTFilter &at(int index) const __asm__("FUN_0808b244");

    int m_0;
};

class CHBMOSTFilterList : public CGTmcRowRangeList {
public:
    CHBMOSTFilter &at(int index) __asm__("FUN_0808b278");
};

CHBMOSTFilter &CHBMOSTFilterList::at(int index)
{
    return CGTmcRowRangeList::at(index);
}
