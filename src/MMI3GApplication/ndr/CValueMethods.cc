/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValue {
public:
    unsigned read(unsigned size, void *data) const __asm__("FUN_08f51c04");
    void vf0c(unsigned size, void *data) __asm__("FUN_08f51ec0");
};

void CValue::vf0c(unsigned size, void *data)
{
    read(size, data);
}
