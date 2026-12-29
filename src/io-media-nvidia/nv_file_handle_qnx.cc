/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN16CNvFileHandleQnxC2EPKci=0837c6b8,_ZN16CNvFileHandleQnxC1EPKci=0837c6c2,_ZN16CNvFileHandleQnxD2Ev=0837c6ce,_ZN16CNvFileHandleQnxD1Ev=0837c6dc,_ZN16CNvFileHandleQnxD0Ev=0837c6ea,_ZN8CNvTrace5TraceE12NvTraceLevelPKc17__builtin_va_list=0837c6f8,_ZN15INvRefCountImplD1Ev=0837c6fe,_ZN15INvRefCountImplD0Ev=0837c704 */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 stat64=0x080450cc close=0x08045e10 _ZN19CNvFileHandleCommonC2EPKc=0x08172b40 _ZN19CNvFileHandleCommonD2Ev=0x08172ea0 _ZdlPv=0x08045420 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include "nv_trace_lsda.h"
extern const char nv_rc_expr[] __asm__("nv_rc_expr");
extern const char nv_rc_fmt[] __asm__("nv_rc_fmt");
extern const char nv_rc_file[] __asm__("nv_rc_file");
#define NV_EMIT_REFCOUNT_DTOR
#include "nv_file_handle.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
struct nv_fhq_rc : INvRefCountImpl { int AddRef() { return 0; } int Release() { return 0; } };
template <class T> void nv_fhq_rc_fn(void *p) { new (p) T; }
template void nv_fhq_rc_fn<nv_fhq_rc>(void *);

struct nv_stat {
    unsigned ino[2];
    long long size;
    int dev;
    int rdev;
    int uid;
    int gid;
    int mtime;
    int atime;
    int ctime;
    unsigned mode;
    unsigned nlink;
    unsigned blocksize;
    int nblocks;
    int rest[3];
};

extern "C" int stat(const char *path, nv_stat *st) __asm__("stat64");
extern "C" int close(int fd);

__asm__(        ".set _ZTV16CNvFileHandleQnx, 0x082b6668\n"
        ".set _ZTT16CNvFileHandleQnx, 0x082b67c4\n"
        ".set _ZN10CNvFileBufC1Ej, FUN_08171600\n"
        ".set _ZN10CNvFileBufD1Ev, FUN_08171680\n"
        ".global FUN_08170720\n.set FUN_08170720, _ZN16CNvFileHandleQnxC2EPKci\n"
        ".global FUN_08170940\n.set FUN_08170940, _ZN16CNvFileHandleQnxC1EPKci\n"
        ".global FUN_08170c00\n.set FUN_08170c00, _ZN16CNvFileHandleQnxD2Ev\n"
        ".global FUN_08170d40\n.set FUN_08170d40, _ZN16CNvFileHandleQnxD1Ev\n"
        ".global FUN_08170f60\n.set FUN_08170f60, _ZN16CNvFileHandleQnxD0Ev");

CNvFileHandleQnx::CNvFileHandleQnx(const char *path, int fd)
    : CNvFileHandleCommon(path), m_fd(fd), m_buf(0x10000), m_pos(0), m_size(0)
{
    nv_stat st;
    if (stat(path, &st) != -1) {
        if ((st.mode & 0xf000) == 0x6000)
            m_size = (long long)st.nblocks * st.blocksize;
        else
            m_size = st.size;
    }
}

CNvFileHandleQnx::~CNvFileHandleQnx()
{
    if (m_fd != -1) {
        close(m_fd);
        m_fd = -1;
    }
}
