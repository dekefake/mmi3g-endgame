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

class SIsdbNofpData_2 {
public:
    void set21060(int value) __asm__("FUN_08ccb4f8");
    void set20884(int value) __asm__("FUN_08ccb500");

private:
    int m_pad0[5221];
    int m_20884;
    int m_pad1[43];
    int m_21060;
};
int SIsdbNofpData::get40() const
{
    return m_40;
}

int SIsdbNofpData::get884() const
{
    return m_884;
}

void SIsdbNofpData_2::set21060(int value)
{
    m_21060 = value;
}

void SIsdbNofpData_2::set20884(int value)
{
    m_20884 = value;
}
