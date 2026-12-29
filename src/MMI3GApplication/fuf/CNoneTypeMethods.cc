/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNoneTypeTable;

class CNoneType {
public:
    const SNoneTypeTable *vf6c() const __asm__("FUN_08e74f98");
};

extern const SNoneTypeTable noneTypeTableObject __asm__("d_09d117a0");

const SNoneTypeTable *CNoneType::vf6c() const
{
    return &noneTypeTableObject;
}
