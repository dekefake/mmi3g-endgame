/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaveHWConfigEntry;

class CWaveHWConfigMap {
public:
    CWaveHWConfigEntry &doAt(int position) __asm__("FUN_08544960");
    CWaveHWConfigEntry &entry(int position) __asm__("FUN_085449b0");
};

CWaveHWConfigEntry &CWaveHWConfigMap::entry(int position)
{
    return doAt(position);
}
