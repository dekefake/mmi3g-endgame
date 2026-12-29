/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CNetworkShortC1ERKs=0x08204764 */
class CMostMessageBuffer {
public:
    unsigned used() __asm__("FUN_082046ac");
};

class CNetworkShort {
public:
    CNetworkShort(const short &);

};

class CGrmMostMsgHRIData {
public:
    int m_pad[6];
    CMostMessageBuffer m_mostMessageBuffer;
    int m_pad2[1027];
    int m_value;
};

void handle(CMostMessageBuffer *, CNetworkShort *, int) __asm__("FUN_08204c48");
void used(CGrmMostMsgHRIData *grmMostMsgHRIData, short value) __asm__("FUN_08204c70");

void used(CGrmMostMsgHRIData *grmMostMsgHRIData, short value)
{
    if (grmMostMsgHRIData->m_mostMessageBuffer.used()) {
        CNetworkShort networkShort(value);
        handle(&grmMostMsgHRIData->m_mostMessageBuffer, &networkShort, grmMostMsgHRIData->m_value);
    }
}
