/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CFufAtomLookupMember4Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e77ff4");
};

class CFufAtomLookupMember4 : public CFufAtomLookupMember4Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e7800c");
};

int CFufAtomLookupMember4::forward(int b, int c, int d)
{
    return CFufAtomLookupMember4Base::forward(b, c, d);
}
