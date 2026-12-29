/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SSegmentPart {
    char m_0[56];
};

class CCrossingEntry {
public:
    unsigned char angleTo(const CCrossingEntry &other) const __asm__("FUN_0828b110");
    unsigned char angleTo(const SSegmentPart &other) const __asm__("FUN_0828b0f4");

    SSegmentPart m_part;
};

unsigned char CCrossingEntry::angleTo(const CCrossingEntry &other) const
{
    return angleTo(other.m_part);
}
