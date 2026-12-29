/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAttributePairList {
public:
    void doSelect() __asm__("FUN_0826785c");

private:
    int m_select;
};

void CAttributePairList::doSelect()
{
    m_select = 0;
}
