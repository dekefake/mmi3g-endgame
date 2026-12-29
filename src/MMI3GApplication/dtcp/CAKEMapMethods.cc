/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAKEEntry;
class CLogDevEntry;

class CAKEMap {
public:
    CAKEEntry &doAt(int i) __asm__("FUN_08438188");
    CAKEEntry &at(int i) __asm__("FUN_084381c0");
};

class CLogDevMap {
public:
    CLogDevEntry &doAt(int i) __asm__("FUN_0843813c");
    CLogDevEntry &at(int i) __asm__("FUN_08438174");
};

CLogDevEntry &CLogDevMap::at(int i)
{
    return doAt(i);
}

CAKEEntry &CAKEMap::at(int i)
{
    return doAt(i);
}
