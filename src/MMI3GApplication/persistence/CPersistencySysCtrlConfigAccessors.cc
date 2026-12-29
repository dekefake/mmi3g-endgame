/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPersistencySysCtrlConfigTable;

class CPersistencySysCtrlConfig {
public:
    const SPersistencySysCtrlConfigTable *vf0c() const __asm__("FUN_08513d00");
};

extern const SPersistencySysCtrlConfigTable persistencySysCtrlConfigTableObject __asm__("d_09a37980");

const SPersistencySysCtrlConfigTable *CPersistencySysCtrlConfig::vf0c() const
{
    return &persistencySysCtrlConfigTableObject;
}
