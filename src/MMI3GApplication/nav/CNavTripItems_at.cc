/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CNavTripItem;

class CNavTripItemList {
public:
    const CNavTripItem &at(int index) const __asm__("FUN_08e3ac4c");
    int count() const { return m_count; }

private:
    int m_count;
};

class CNavTripItems {
public:
    const CNavTripItem &at(int index) const __asm__("FUN_08e3ac84");

private:
    int m_0[2];
    CNavTripItemList m_items;
};

const CNavTripItem &CNavTripItems::at(int index) const
{
    return m_items.at(index < 0 ? m_items.count() - 1 : index);
}
