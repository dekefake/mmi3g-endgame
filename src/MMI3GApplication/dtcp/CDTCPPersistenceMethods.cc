/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPPersistentData {
public:
    int m_0;
};

class CDTCPPersistence {
public:
    CDTCPPersistentData &data() __asm__("FUN_08440878");

private:
    int m_0[7];
    CDTCPPersistentData m_data;
};

CDTCPPersistentData &CDTCPPersistence::data()
{
    return m_data;
}
