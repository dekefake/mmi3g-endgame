/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: _ZN6nv_uniC1Ev=0x08062fd8 _ZN6nv_uniD1Ev=0x08062e08 _ZN6nv_uniaSEPKc=0x080b72e0 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Resume=0x082958a0 _Unwind_SjLj_Unregister=0x082952a0 */
#include "nvaudio_line.h"

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)
#define CD_CHANGED (*(int *)0x083807cc)

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct nv_uni {
    nv_uni();
    ~nv_uni();
    nv_uni &operator=(const char *s);
    char b[4];
};

struct sv_vec;

extern char nvidia_mutex[] __asm__("nvidia_mutex");
extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char nvaudio_add_drive_nvidia_mutex[] = "&nvidia_mutex";
extern const char nvaudio_add_drive_cd0[] = "/dev/cd0";

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
int sv_get(sv_vec **p) __asm__("FUN_080acb00");
int cd_dev_name(sv_vec *v, nv_uni *name) __asm__("FUN_080a8f80");
int sv_add(sv_vec *v, const nv_uni &a, const nv_uni &b) __asm__("FUN_080ad5c0");
int nv_failed(int r) throw() __asm__("FUN_0804f7ec");

int nv_add_drive(void) __asm__("FUN_08056144");

int nv_add_drive(void)
{
    int rc;

    nv_lock(nvidia_mutex, nvaudio_add_drive_nvidia_mutex, src_file, LINE(1463));
    if (CD_CHANGED == 0) {
        nv_uni dev;
        sv_vec *v;

        sv_get(&v);
        cd_dev_name(v, &dev);
        rc = sv_add(v, nv_uni() = nvaudio_add_drive_cd0, dev);
        TRACE(0, fmt_s, "pNvCdDvdManager->AddDrive(CNvUnicode().AssignLatin1(\"/dev/cd0\"), uniDevice);");
        if (nv_failed(rc))
            TRACE(0, fmt_s, "AddDrive failed, can not play cdda or dvd.");
        else
            CD_CHANGED = 1;
    }
    nv_unlock(nvidia_mutex, nvaudio_add_drive_nvidia_mutex);
    return 0;
}

__asm__(".set _ZN6nv_uniC1Ev, FUN_08062fd8\n.set _ZN6nv_uniD1Ev, FUN_08062e08\n.set _ZN6nv_uniaSEPKc, FUN_080b72e0");
