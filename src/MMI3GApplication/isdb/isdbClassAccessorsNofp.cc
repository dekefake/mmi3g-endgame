/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class SIsdbNofpData {
public:
    int get40() const __asm__("FUN_08c9024e");
    int get884() const __asm__("FUN_08c90256");

private:
    int m_pad0[10];
    int m_40;
    int m_pad1[210];
    int m_884;
};

int SIsdbNofpData::get40() const
{
    return m_40;
}

int SIsdbNofpData::get884() const
{
    return m_884;
}
