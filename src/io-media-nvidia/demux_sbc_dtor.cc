/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN9CDemuxSbcD1Ev,_ZTv0_n20_N9CDemuxSbcD1Ev,_ZThn128_N9CDemuxSbcD1Ev,_ZThn8_N9CDemuxSbcD1Ev,_ZN9CDemuxSbcD0Ev,_ZTv0_n20_N9CDemuxSbcD0Ev,_ZThn128_N9CDemuxSbcD0Ev,_ZThn8_N9CDemuxSbcD0Ev,_ZThn128_N9CDemuxSbc6NotifyEv -lsda=_ZN15INvRefCountImplD1Ev=0837ba78:4,_ZN15INvRefCountImplD0Ev=0837ba7e,_ZN9CDemuxSbcD1Ev=0837ba84,_ZN9CDemuxSbcD0Ev=0837ba94 -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include <pthread.h>
#pragma weak pthread_create
static inline int fr_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) fr_gthr_##x()
#include <string>
#include <stdio.h>

extern const char nv_rc_expr[] __asm__("nv_bt_src_parse_rc_expr");
extern const char nv_rc_fmt[] __asm__("nv_bt_src_read_assert");
extern const char nv_rc_file[] __asm__("nv_bt_src_parse_rc_file");
#define NV_EMIT_REFCOUNT_DTOR
#include "nv_demux_base.h"

struct NvBuf : INvRefCount {
};

template <class T> struct NvPtr {
    T *m_pT;
    NvPtr() : m_pT(0) {}
    ~NvPtr()
    {
        T *p = m_pT;
        if (p) {
            m_pT = 0;
            p->Release();
        }
    }
};

struct CNvParse {
    virtual ~CNvParse() {}
    virtual void ParseKey();
};

struct CNvStreamDevice : CNvParse {
    CNvStreamDevice(int mode);
    virtual void DeviceKey();
    int x[7];
};

struct FqEv {
    int x[6];
    FqEv();
    ~FqEv();
};

struct CDemuxSbc : CDemuxBase, CBuffersFixed::ICallback {
    int m_x84;
    CNvStreamDevice m_dev;
    FqEv m_ev;
    NvPtr<NvBuf> m_ptr;
    std::string m_name;
    int m_fmt;
    int m_channels;
    int m_bits;
    int m_rate;
    CBuffersFixed m_queue;
    CDemuxSbc();
    inline int Notify();
};

__asm__(".set _ZTV9CDemuxSbc, _ZTV8DemuxSbc");
__asm__(".set _ZTT9CDemuxSbc, _ZTT8DemuxSbc");
__asm__(".set _ZN10CDemuxBaseC2Ev, FUN_080f6be0");
__asm__(".set _ZN10CDemuxBaseD2Ev, FUN_080f6fe0");
__asm__(".set _ZN8CBuffersD2Ev, FUN_08105f40");
__asm__(".set _ZN13CBuffersFixedC1EPNS_9ICallbackEi, FUN_08106b40");
__asm__(".set _ZTV8CNvParse, 0x082b836c - 8");
__asm__(".set _ZTV15CNvStreamDevice, 0x082b94e4 - 8");
__asm__(".set _ZN15CNvStreamDeviceC1Ei, FUN_081986a0");
__asm__(".set _ZN4FqEvC1Ev, FUN_0819ab40");
__asm__(".set _ZN4FqEvD1Ev, FUN_0819b1a0");
__asm__(".set _ZN9CDemuxSbc6NotifyEv, FUN_080e3f80");

inline CDemuxSbc::CDemuxSbc() : m_dev(1), m_channels(2), m_bits(16), m_rate(44100), m_queue(this, 0x140)
{
}

__attribute__((section(".gnu.linkonce.t.demux_sbc_dtor"))) void demux_sbc_dtor(void *p)
{
    new (p) CDemuxSbc;
}

inline int CDemuxSbc::Notify()
{
    return d13();
}
