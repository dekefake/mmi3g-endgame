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
extern const char msg_nvidia_mutex[] __asm__("nvaudio_add_drive_nvidia_mutex");
extern const char str_cd0[] __asm__("nvaudio_add_drive_cd0");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
int sv_get(sv_vec **p) __asm__("FUN_080acb00");
void sv_remove(sv_vec *v, nv_uni &name) __asm__("FUN_080adb20");

void nv_tracks_update(void) __asm__("FUN_08056448");

void nv_tracks_update(void)
{
    nv_lock(nvidia_mutex, msg_nvidia_mutex, src_file, LINE(1481));
    if (CD_CHANGED == 1) {
        sv_vec *v;

        sv_get(&v);
        TRACE(0, fmt_s, "pNvCdDvdManager->RemoveDrive(\"/dev/cd0\"");
        sv_remove(v, nv_uni() = str_cd0);
        CD_CHANGED = 0;
    }
    nv_unlock(nvidia_mutex, msg_nvidia_mutex);
}

__asm__(".set _ZN6nv_uniC1Ev, FUN_08062fd8\n.set _ZN6nv_uniD1Ev, FUN_08062e08\n.set _ZN6nv_uniaSEPKc, FUN_080b72e0");
