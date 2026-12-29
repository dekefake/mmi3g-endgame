/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class SNavNofpData {
public:
    int get888() const __asm__("FUN_08cb3a38");
    int get892() const __asm__("FUN_08cb3a40");
    int get896() const __asm__("FUN_08cb3a48");

private:
    int m_pad0[222];
    int m_888;
    int m_892;
    int m_896;
};
int SNavNofpData::get888() const
{
    return m_888;
}

int SNavNofpData::get892() const
{
    return m_892;
}

int SNavNofpData::get896() const
{
    return m_896;
}
