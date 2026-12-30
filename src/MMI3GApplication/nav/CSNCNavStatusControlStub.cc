/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSNCNavStatusControlStubMember284 {
public:
    CSNCNavStatusControlStubMember284 &set(int b, int c, int d) __asm__("FUN_081cbea4");
    int m_0;
};

class CSNCNavStatusControlStub {
public:
    int notify(int id) __asm__("FUN_08e4f028");
    int setVersion(int b, int c, int d) __asm__("FUN_08e4f4c4");

private:
    int m_pad[71];
    CSNCNavStatusControlStubMember284 m_param;
};

int CSNCNavStatusControlStub::setVersion(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741818);
}
