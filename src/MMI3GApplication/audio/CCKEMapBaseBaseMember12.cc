/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CCKEKey {
public:
    void noop() __asm__("FUN_08436fa2");
};

class CCKEMapBaseBaseMember12 : public CCKEKey {
public:
    void noop() __asm__("FUN_08437e50");
};

void CCKEMapBaseBaseMember12::noop()
{
    CCKEKey::noop();
}
