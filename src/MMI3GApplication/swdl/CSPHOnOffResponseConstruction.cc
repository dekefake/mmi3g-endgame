/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN13CSystemUptimeD1Ev=0x0876cffc _ZN17CSPHOnOffResponseD1Ev=0x087692c0 */

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSystemUptime {
public:
    ~CSystemUptime();

    int m_0;
};

class CSPHOnOffResponse {
public:
    ~CSPHOnOffResponse();

private:
    CSystemUptime m_0;
    int m_4[3];
    CSystemUptime m_16;
    int m_20[4];
    CPersistenceData m_36;
    int m_40[3];
    CPersistenceData m_52;
};

CSPHOnOffResponse::~CSPHOnOffResponse()
{
}
