/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SMmeWordPair {
    int first;
    int second;
};

struct SMmeEventPayloadA {
    char m_pad[8];
    SMmeWordPair m_pair;
    inline void set(const SMmeWordPair &v) { m_pair = v; }
};

struct SMmeEventA {
    char m_pad[120];
    SMmeEventPayloadA m_data;
};

struct SMmeEventPayloadB {
    char m_pad[36];
    SMmeWordPair m_pair;
    inline void set(const SMmeWordPair &v) { m_pair = v; }
};

struct SMmeEventB {
    char m_pad[56];
    SMmeEventPayloadB m_data;
};

class CMmePairEventPoster {
public:
    SMmeEventA *allocEventA(int kind) __asm__("FUN_08462024");
    SMmeEventB *allocEventB(int kind) __asm__("FUN_08462024");
    void sendEventA(SMmeEventA *ev) __asm__("FUN_08093164");
    void sendEventB(SMmeEventB *ev) __asm__("FUN_08093164");
    void postPairA(const SMmeWordPair &v) __asm__("FUN_0846248c");
    void postPairB(const SMmeWordPair &v) __asm__("FUN_084624c8");
};

void CMmePairEventPoster::postPairA(const SMmeWordPair &v)
{
    SMmeEventA *ev = allocEventA(18);
    ev->m_data.set(v);
    sendEventA(ev);
}

void CMmePairEventPoster::postPairB(const SMmeWordPair &v)
{
    SMmeEventB *ev = allocEventB(22);
    ev->m_data.set(v);
    sendEventB(ev);
}
