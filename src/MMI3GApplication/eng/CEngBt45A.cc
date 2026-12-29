/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN7CHBListIcEC1Ev=0x0835cd10 _ZN7CHBListIcED1Ev=0x0835cd58 _ZN12CVersionInfoD1Ev=0x085f75d0 _ZN12CVersionInfoC1ERKS_=0x085f75a8 */
#include "CEngineeringAccessPresCtrl.h"

extern const CHBTraceInfo i08923d44 __asm__("d_09d04354");
extern const char m1_08923d44[] __asm__("s_096d0bf0");
extern const char m2_08923d44[] __asm__("s_096d0c6c");
extern const char m3_08923d44[] __asm__("s_096d0c70");
extern const char m4_08923d44[] __asm__("s_096d0cd4");
extern const char m5_08923d44[] __asm__("s_096d0d50");
extern const char m6_08923d44[] __asm__("s_096d0db0");
extern const char m7_08923d44[] __asm__("s_096d0dc0");
extern const char m8_08923d44[] __asm__("s_096d0dd0");
extern const char m9_08923d44[] __asm__("s_096d0de4");
extern const char m10_08923d44[] __asm__("s_096d0e00");
extern const char m11_08923d44[] __asm__("s_096d0e10");
extern const char m12_08923d44[] __asm__("s_096d0e24");

struct CVersionInfo {
    CVersionInfo(const CVersionInfo &other);
    ~CVersionInfo();

    int m_type;
    char m_4[16];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    char m_36[8];
};

struct CVersionClient {
    char m_0[160];
    int m_state;
    char m_164[120];
    CVersionInfo m_info;
};

struct CVersionEvent {
    char m_0[28];
    int m_id;
};

class CEngVersionAccess {
public:
    void processEvent(const CVersionEvent &event) __asm__("FUN_08923d44");

private:
    char m_0[4];
    CEngineeringAccessListener *m_listener;
    char m_8[52];
    int m_state;
    char m_64[52];
    CVersionClient *m_client;
    EngKey m_key;
};

void CEngVersionAccess::processEvent(const CVersionEvent &event)
{
    CHBTrace t(&i08923d44);
    if (event.m_id == 0x80000003) {
        if (m_key == 0x190000 || m_key == 0x190001) {
            m_state = m_client->m_state;
            CVersionInfo info(m_client->m_info);
            if (m_state != 2) {
                t.info(m1_08923d44, m_key);
                m_listener->responseReadString(1, m_key, CHBString(m2_08923d44), 4);
            } else {
                if (t.isEnabled(64))
                    t.debug(m3_08923d44, m_key, info.m_32.c_str());
                m_listener->responseReadString(1, m_key, info.m_32, 0);
            }
            m_key = 0;
        } else if (m_key == 0x190002 || m_key == 0x190003) {
            CHBList<char> buffer;
            m_state = m_client->m_state;
            CVersionInfo info(m_client->m_info);
            if (m_state != 2) {
                t.info(m4_08923d44, m_key);
                m_listener->responseReadBuffer(1, m_key, buffer, 4);
            } else {
                t.info(m5_08923d44, m_key);
                hbBufferAppend(&buffer, info.m_20);
                switch (info.m_type) {
                case 0x1b9:
                    hbBufferAppend(&buffer, m6_08923d44);
                    break;
                case 0x1ba:
                    hbBufferAppend(&buffer, m7_08923d44);
                    break;
                case 0x1bb:
                    hbBufferAppend(&buffer, m8_08923d44);
                    break;
                case 0x1bc:
                    hbBufferAppend(&buffer, m9_08923d44);
                    break;
                case 0x1bd:
                    hbBufferAppend(&buffer, m10_08923d44);
                    break;
                default:
                    hbBufferAppend(&buffer, m11_08923d44);
                }
                hbBufferAppend(&buffer, info.m_24);
                hbBufferAppend(&buffer, info.m_28);
                hbBufferAppend(&buffer, info.m_32);
                m_listener->responseReadBuffer(1, m_key, buffer, 0);
            }
            m_key = 0;
        }
    } else {
        if (t.isEnabled(64))
            t.debug(m12_08923d44, event.m_id);
    }
}
