/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN17CSPHOnOffResponseC1ER15CHBOutputStream=0x08769610 _ZN17CSPHOnOffResponseC1Ev=0x08769360 _ZN7CUptimeC1Ev=0x0876cf9c */
class CHBOutputStream;

class CUptime {
public:
    CUptime();
    ~CUptime();

    char m_data0[16];
};

class CPersistenceData {
public:
    CPersistenceData();
    ~CPersistenceData();

    char m_data0[16];
};

class CSPHOnOffResponse {
public:
    CSPHOnOffResponse();
    CSPHOnOffResponse(CHBOutputStream &stream);

    CUptime m_0;
    CUptime m_16;
    char m_unused32[4];
    CPersistenceData m_36;
    CPersistenceData m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CUptime &value) __asm__("FUN_08769570");

CSPHOnOffResponse::CSPHOnOffResponse()
{
}

CSPHOnOffResponse::CSPHOnOffResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
