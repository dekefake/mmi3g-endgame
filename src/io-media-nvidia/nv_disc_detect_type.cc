/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_Z14nv_disc_detectRK6nv_uniPi=d_0837b004 -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 __cxa_call_unexpected=0x08045228 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c _ZN9__gnu_cxx17_Atomic_add_mutexE=0x083806c8 pthread_create=0x08045090 */
#include <pthread.h>
#pragma weak pthread_create
static inline int dd_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) dd_gthr_##x()
#include <string>

typedef std::basic_string<unsigned short> ustr;
template<> void ustr::_Rep::_M_destroy(const std::allocator<unsigned short> &) throw();
template<> ustr::size_type ustr::_S_empty_rep_storage[4];

struct nv_uni {
    ustr s;
    nv_uni &operator+=(const char *c) __asm__("FUN_080b7360");
    nv_uni &operator=(const nv_uni &o) __asm__("FUN_080ba480");
};

int fk_pair_ok(nv_uni &s, int &ok) __asm__("FUN_08175f80");
static inline bool nv_ok(int r) { return r >= 0; }


int nv_disc_detect(const nv_uni &path, int *type);
__asm__(".global FUN_080bc6c0\n.set FUN_080bc6c0, _Z14nv_disc_detectRK6nv_uniPi");

int nv_disc_detect(const nv_uni &path, int *type)
{
    nv_uni s;
    int ok = 0;

    s = path;
    s += "/SVCD/INFO.SVD";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 4;
        return 0;
    }
    s = path;
    s += "/INFO.SVD";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 4;
        return 0;
    }
    s = path;
    s += "/VCD/INFO.VCD";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 3;
        return 0;
    }
    s = path;
    s += "/INFO.VCD";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 3;
        return 0;
    }
    s = path;
    s += "/AUDIO_TS/AUDIO_TS.IFO";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 5;
        return 0;
    }
    s = path;
    s += "/AUDIO_TS.IFO";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 5;
        return 0;
    }
    s = path;
    s += "/VIDEO_TS/VIDEO_TS.IFO";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 6;
        return 0;
    }
    s = path;
    s += "/VIDEO_TS.IFO";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        *type = 6;
        return 0;
    }
    s = path;
    s += "/PICTURES";
    if (nv_ok(fk_pair_ok(s, ok)) && ok) {
        s = path;
        s += "/INFO.CD";
        if (nv_ok(fk_pair_ok(s, ok)) && ok) {
            *type = 2;
            return 0;
        }
        s = path;
        s += "/FUJIFILM";
        if (nv_ok(fk_pair_ok(s, ok)) && ok) {
            *type = 2;
            return 0;
        }
    }
    *type = 7;
    return 0;
}

__asm__(".set _ZNSbItSt11char_traitsItESaItEE20_S_empty_rep_storageE, wstring_empty_rep\n"
        ".set _ZNSbItSt11char_traitsItESaItEE4_Rep10_M_destroyERKS1_, FUN_08063618");
