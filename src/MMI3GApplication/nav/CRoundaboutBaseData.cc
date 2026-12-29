/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoundaboutBaseData {
public:
    int reset1216() __asm__("FUN_082ede72");

private:
    int m_pad0[304];
    int m_1216;
};

int CRoundaboutBaseData::reset1216()
{
    m_1216 = 0;
    return 1216;
}
