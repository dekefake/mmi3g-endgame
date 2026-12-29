/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmEntryHolder {
public:
    void clear() __asm__("FUN_0822fd48");

private:
    int m_pad0[267];
    int m_1068;
};

void CGtmEntryHolder::clear()
{
    m_1068 = 0;
}
