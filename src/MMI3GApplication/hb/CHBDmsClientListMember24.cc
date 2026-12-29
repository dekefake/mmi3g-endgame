/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMMEQueryMapEntry;

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");
};

class CHBDmsClientListMember24 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_08f606d8");
};

int CHBDmsClientListMember24::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}
