/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDtcStatusProperty {
public:
    int m_0;
};

class CErrorMemoryFblock {
public:
    CDtcStatusProperty *dtcStatus() __asm__("FUN_08754ecc");

private:
    int m_0[1552];
    CDtcStatusProperty m_dtcStatus;
};

CDtcStatusProperty *CErrorMemoryFblock::dtcStatus()
{
    return &m_dtcStatus;
}
