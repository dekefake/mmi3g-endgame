/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPMMEDMSDatabaseData {
public:
    int m_0;
};

class CPMMEDMSDatabase {
public:
    SPMMEDMSDatabaseData *vf0c() __asm__("FUN_08793188");
    SPMMEDMSDatabaseData *vf24() __asm__("FUN_087931bc");

private:
    int m_0[1937];
    SPMMEDMSDatabaseData m_7748;
    int m_7752[9];
    SPMMEDMSDatabaseData m_7788;
};

SPMMEDMSDatabaseData *CPMMEDMSDatabase::vf0c()
{
    return &m_7748;
}

SPMMEDMSDatabaseData *CPMMEDMSDatabase::vf24()
{
    return &m_7788;
}
