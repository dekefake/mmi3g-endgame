/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEntry;

class CLogDevDataMap {
public:
    CEntry &doAt(int index) __asm__("FUN_0874bc14");
    CEntry &at(int index) __asm__("FUN_0874bc4c");
};

CEntry &CLogDevDataMap::at(int index)
{
    return doAt(index);
}
