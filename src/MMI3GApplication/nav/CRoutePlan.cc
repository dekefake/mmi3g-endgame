/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoundaboutObject16 {
public:
    int get452() const __asm__("FUN_082e7540");
};

class CRoutePlan : public CRoundaboutObject16 {
public:
    int forward() __asm__("FUN_082e7554");
};

int CRoutePlan::forward()
{
    return get452();
}
