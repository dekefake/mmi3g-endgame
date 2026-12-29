/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SWaveplayerTypedField {
    short get144() const __asm__("FUN_085442d2");
    int m_pad0[36];
    short m_144;
};

short SWaveplayerTypedField::get144() const
{
    return m_144;
}
