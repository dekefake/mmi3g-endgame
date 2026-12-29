/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CSoundVolumeLimitC1ERKS_=0x091aa2a8 */

class Attribute100 {
public:
    Attribute100 &operator=(const Attribute100 &other) __asm__("FUN_091aa286");
};

class CSoundVolumeLimit : public Attribute100 {
public:
    CSoundVolumeLimit(const CSoundVolumeLimit &other);
};

CSoundVolumeLimit::CSoundVolumeLimit(const CSoundVolumeLimit &other)
{
    Attribute100::operator=(other);
}
