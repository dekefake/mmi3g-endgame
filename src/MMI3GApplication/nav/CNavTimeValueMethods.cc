/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTimeValue {
public:
    void doVf08() __asm__("FUN_08e3f2fc");
    void vf08() __asm__("FUN_08e3f354");
};

void CNavTimeValue::vf08()
{
    doVf08();
}
