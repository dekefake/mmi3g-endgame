/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNormalTypeTable;

class CNormalType {
public:
    const SNormalTypeTable *vf6c() const __asm__("FUN_08e753cc");
};

extern const SNormalTypeTable normalTypeTableObject __asm__("d_09d117a4");

const SNormalTypeTable *CNormalType::vf6c() const
{
    return &normalTypeTableObject;
}
