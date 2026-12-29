/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */


class CSNCNavStatusControlStubMember284 {
public:
    CSNCNavStatusControlStubMember284 &set(int b, int c, int d) __asm__("FUN_081cbea4");
};

class SNavVersion : public CSNCNavStatusControlStubMember284 {
public:
    CSNCNavStatusControlStubMember284 &set(int b, int c, int d) __asm__("FUN_081cbedc");
};

CSNCNavStatusControlStubMember284 &SNavVersion::set(int b, int c, int d)
{
    return CSNCNavStatusControlStubMember284::set(b, c, d);
}
