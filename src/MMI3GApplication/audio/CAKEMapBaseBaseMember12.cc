/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CAKEKey {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08436fc8");
};

class CAKEMapBaseBaseMember12 : public CAKEKey {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08437e68");
};

void CAKEMapBaseBaseMember12::destroy(int b, int c, int d)
{
    CAKEKey::destroy(b, c, d);
}
