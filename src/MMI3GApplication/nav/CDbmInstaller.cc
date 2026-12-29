/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CISPosTwidC1Eii=0x08ee22d8 */
class CISPosTwid {
public:
    CISPosTwid(int, int);
    CISPosTwid();
    CISPosTwid &operator=(const CISPosTwid &) __asm__("FUN_08ee60f0");

    int m_pad[2];
};

class CISPosPath {
public:
    void updateTwid() __asm__("FUN_08ee9e58");

    int m_pad[20];
    CISPosTwid m_isPosTwid;
};

int getCommonLayers(int, int, const short &, int) __asm__("FUN_08ebd9b8");
int handle(CISPosPath *) __asm__("FUN_08ee9e32");
int handle2(CISPosPath *) __asm__("FUN_08ee9e42");
int areChunksComplete(int value, int value2, const short &value3, int value4, int value5) __asm__("FUN_08ebda78");

int areChunksComplete(int value, int value2, const short &value3, int value4, int value5)
{
    return !(value5 & ~getCommonLayers(value, value2, value3, value4));
}

void CISPosPath::updateTwid()
{
    m_isPosTwid = CISPosTwid(handle(this), handle2(this));
}
