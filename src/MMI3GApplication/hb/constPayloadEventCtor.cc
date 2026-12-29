/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CHBEventC2Ev=0x08075b40 _ZTV16CHBHddConstEvent=0x09552d98 _ZN16CHBHddConstEventC2ERK16SHddConstPayload=0x08534468 _ZTV17CHBDrawConstEvent=0x09a0fb30 _ZN17CHBDrawConstEventC2ERK21CGDrawJobFinishedInfo=0x0933d03c memcpy=0x08049910 */
#pragma interface

extern "C" void *memcpy(void *dst, const void *src, unsigned n);

struct CHBEvent {
    CHBEvent();
    virtual ~CHBEvent();
    int m_pad[4];
};

struct SHddConstPayload {
    SHddConstPayload(int a, int b, int c, int d);
    const int m_a;
    const int m_b;
    const int m_c;
    const int m_d;
};

struct CHBHddConstEvent : CHBEvent {
    CHBHddConstEvent(const SHddConstPayload &v);
    SHddConstPayload m_payload;
};

CHBHddConstEvent::CHBHddConstEvent(const SHddConstPayload &v) : CHBEvent(), m_payload(v) {}

struct CGDrawJobFinishedInfo {
    CGDrawJobFinishedInfo(int id, int updateFrequency, int m_8, int frame);
    const int m_id;
    const int m_updateFrequency;
    const int m_8;
    const int m_frame;
};

struct CHBDrawConstEvent : CHBEvent {
    CHBDrawConstEvent(const CGDrawJobFinishedInfo &v);
    CGDrawJobFinishedInfo m_info;
};

CHBDrawConstEvent::CHBDrawConstEvent(const CGDrawJobFinishedInfo &v) : CHBEvent(), m_info(v) {}
