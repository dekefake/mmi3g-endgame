/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlString {
public:
    int compare(int b, int c) __asm__("FUN_086e36d8");
};

class CSwdlWrap2 : public CSwdlString {
public:
    int call(int b, int unused, int d) __asm__("FUN_086e370c");
};

int CSwdlWrap2::call(int b, int unused, int d)
{
    return CSwdlString::compare(b, 1);
}
