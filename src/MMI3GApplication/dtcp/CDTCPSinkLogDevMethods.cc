/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPSinkCipherStatus {
public:
    int m_0;
};

class CDTCPSinkLogDev {
public:
    CDTCPSinkCipherStatus &cipherStatus() __asm__("FUN_08fe5984");

private:
    int m_0[559];
    CDTCPSinkCipherStatus m_cipherStatus;
};

CDTCPSinkCipherStatus &CDTCPSinkLogDev::cipherStatus()
{
    return m_cipherStatus;
}
