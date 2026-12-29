/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMMEQueryMapEntry;

class CHBStringOrder {
public:
    int compare(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) const __asm__("FUN_08305d20");
};

class CTunerItem6MapMember28 : public CHBStringOrder {
public:
    int forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b) __asm__("FUN_0834c0b0");
};

int CTunerItem6MapMember28::forward(const CMMEQueryMapEntry &a, const CMMEQueryMapEntry &b)
{
    return compare(a, b);
}
