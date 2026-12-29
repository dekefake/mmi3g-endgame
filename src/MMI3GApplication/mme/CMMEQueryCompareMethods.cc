/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMMEQueryMapEntry;

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");

    int m_0;
};

class CMMEQueryCompare : public CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_085c2960");
};

int CMMEQueryCompare::compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const
{
    return CHBStringOrder::compare(a, b);
}
