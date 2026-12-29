/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SAnyTypeTable;

class CAnyType {
public:
    const SAnyTypeTable *vf6c() const __asm__("FUN_08e75748");
};

extern const SAnyTypeTable anyTypeTableObject __asm__("d_09d117a8");

const SAnyTypeTable *CAnyType::vf6c() const
{
    return &anyTypeTableObject;
}
