/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
class CSTRconst;

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CDTCPAdjustDataData {
public:
    int m_pad[6];
    int m_value;
};

void callback() __asm__("FUN_08fe8da0");

unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void update(CDTCPAdjustDataData *dtcpAdjustDataData) __asm__("FUN_089b9a04");
unsigned short startWorker(CSTRconst *stRconst, const char *text) __asm__("FUN_08fe84a0");

void update(CDTCPAdjustDataData *dtcpAdjustDataData)
{
    if (dtcpAdjustDataData->m_value)
        CMostPayload mostPayload;
}

unsigned short startWorker(CSTRconst *stRconst, const char *text)
{
    return createThread(callback, &stRconst, text);
}
