/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavListRecord {
public:
    int m_0;
};

class SNavListRecords {
public:
    SNavListRecord *first() __asm__("FUN_08e59d2c");

private:
    int m_0[2];
    SNavListRecord m_first;
};

SNavListRecord *SNavListRecords::first()
{
    return &m_first;
}
