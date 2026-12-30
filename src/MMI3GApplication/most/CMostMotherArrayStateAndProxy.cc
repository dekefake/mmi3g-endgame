/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CMostIdVector {
    unsigned short *at(int index) __asm__("FUN_080a1868");
};
class CMostMotherArrayState {
public:
    int indexOf(int id) __asm__("FUN_080a19b0");
    bool isActiveState() __asm__("FUN_0923be6c");
    int resolveIdOrFirst(int id) __asm__("FUN_0923bf70");
private:
    char m_pad0[112];
    unsigned m_state;
    char m_pad116[0x130];
    CMostIdVector m_ids;
};
bool CMostMotherArrayState::isActiveState()
{
    switch (m_state) {
    case 1:
    case 16:
    case 17:
    case 18:
        return true;
    default:
        return false;
    }
}
int CMostMotherArrayState::resolveIdOrFirst(int id)
{
    if (indexOf(id) == -1)
        id = *m_ids.at(0);
    return id;
}

struct CMostProxyEvent {
    char m_pad0[52];
    int m_seqId;
    int m_value;
    char m_listField[4];
};
int assignMostProxyList(char *dst, int src) __asm__("FUN_080b1208");
class CMostProxyDispatcher {
public:
    void registerRequest(unsigned mask, int seqId, int listener) __asm__("FUN_08094130");
    CMostProxyEvent *createEvent(int kind) __asm__("FUN_0922d6ec");
    void enqueueEvent(CMostProxyEvent *ev) __asm__("FUN_08093164");
    int sendListRequest(int listener, int *valuePtr, int listArg) __asm__("FUN_0922dc4c");
private:
    char m_pad0[16];
    int m_seqId;
};
int CMostProxyDispatcher::sendListRequest(int listener, int *valuePtr, int listArg)
{
    registerRequest(0x80000000, ++m_seqId, listener);
    CMostProxyEvent *ev = createEvent(0);
    ev->m_value = *valuePtr;
    assignMostProxyList(ev->m_listField, listArg);
    ev->m_seqId = m_seqId;
    enqueueEvent(ev);
    return m_seqId;
}
