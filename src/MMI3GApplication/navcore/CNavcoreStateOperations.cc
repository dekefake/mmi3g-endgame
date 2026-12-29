/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SCapital;
class SSegmentRecord;

class SSegmentRecord {
public:
    static int readCapital(int segment, SCapital *value) __asm__("FUN_08edb370");
};

int findCapital(int) __asm__("FUN_08edb290");
int readCapital(SCapital *, unsigned) __asm__("FUN_08edb2bc");

int SSegmentRecord::readCapital(int segment, SCapital *value)
{
    int invalid = !value | segment <= 0;
    if (!invalid)
        return ::readCapital(value, findCapital(segment));
    return -1;
}
