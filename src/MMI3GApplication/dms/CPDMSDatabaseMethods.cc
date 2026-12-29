/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPDMSDatabaseData {
public:
    int m_0;
};

class CPDMSDatabase {
public:
    SPDMSDatabaseData *vf18() __asm__("FUN_085c0936");
    SPDMSDatabaseData *vf0c() __asm__("FUN_085c094a");
    SPDMSDatabaseData *vf30() __asm__("FUN_085c097e");

private:
    int m_0[2160];
    SPDMSDatabaseData m_8640;
    int m_8644[8];
    SPDMSDatabaseData m_8676;
    int m_8680[35];
    SPDMSDatabaseData m_8820;
};

SPDMSDatabaseData *CPDMSDatabase::vf18()
{
    return &m_8640;
}

SPDMSDatabaseData *CPDMSDatabase::vf0c()
{
    return &m_8676;
}

SPDMSDatabaseData *CPDMSDatabase::vf30()
{
    return &m_8820;
}
