/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CSwdlFileNameDataC1Ev=0x086ec604 */

class CSwdlFileNameData {
public:
    CSwdlFileNameData();
    void init(int value7) __asm__("FUN_086ec5d4");
};

CSwdlFileNameData::CSwdlFileNameData()
{
    init(0);
}
