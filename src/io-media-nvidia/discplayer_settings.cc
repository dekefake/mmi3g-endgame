/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: strnicmp=0x08045b70 strcmp=0x08045a50 memcpy=0x0804524c pthread_cond_signal=0x08045024 */
struct dp_parental {
    unsigned short country;
    unsigned char level;
    unsigned char x3;
};

struct dbg {
    struct dp_parental parental;
    char lang[8];
    char pad[0x30 - 12];
    unsigned char region;
    char pad1[0x38 - 0x31];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define NV ((struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807f8)

#define TRACE(fmt, ...) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose
#define TRACE0(fmt) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self()); \
    else \
        DBG->verbose = DBG->verbose

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char msg_pml_mutex[] __asm__("discplayer_parental_pml_mutex");
extern const char msg_nvidia_mutex[] __asm__("discplayer_create_nvidia_mutex");
extern char nvidia_mutex[] __asm__("d_082c41ec");
extern char pml_mutex[] __asm__("d_08380788");
extern char pml_cond[] __asm__("d_08380790");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int strnicmp(const char *a, const char *b, unsigned n);
int strcmp(const char *a, const char *b);
void *memcpy(void *d, const void *s, unsigned n);
int pthread_cond_signal(void *c);
}
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");

int discplayer_set_resource(void *x, const char *name, void *data, int len) __asm__("FUN_080768a0");
int discplayer_get_resource(void *x, const char *name, void *data, int len) __asm__("FUN_08076ee4");

int discplayer_set_resource(void *x, const char *name, void *data, int len)
{
    unsigned char region;
    unsigned char bits;
    struct dp_parental pc;
    char *lang;

    TRACE("%.8s  (( %d )) dvdnav set res with %s and data of len %d\n", name, len);
    if (strnicmp(name, "dvd:", 4) == 0)
        name += 4;
    dp_mutex_lock(nvidia_mutex, msg_nvidia_mutex, src_file, 3358);
    if (__builtin_strcmp(name, "region_code") == 0 && len != 0) {
        region = 0;
        bits = *(unsigned char *)data;
        if (bits & (bits - 1)) {
            TRACE0("%.8s  (( %d )) nVidia DVD navigator does not support multi-region settings, please specify one region only\n");
            dp_mutex_unlock(nvidia_mutex, msg_nvidia_mutex);
            return -22;
        }
        if (bits) {
            region = 1;
            while (!(bits & 1)) {
                bits >>= 1;
                region++;
            }
        }
        DBG->region = region;
        TRACE("%.8s  (( %d )) DVD REGION CODE SET TO %x\n", DBG->region);
    } else if (__builtin_strcmp(name, "parental_control") == 0 && len != 0) {
        __builtin_memcpy(&pc, data, 4);
        if (pc.level <= 8) {
            __builtin_memcpy((void *)DBG, &pc, 4);
            TRACE("%.8s  (( %d )) Parental control set Country %c%c,  Level %d\n", (unsigned short)(DBG->parental.country >> 8), DBG->parental.country & 0xff,
                  DBG->parental.level);
        }
        TRACE(fmt_line, "parental control: releasing tmppml requests, if any");
        dp_mutex_lock(pml_mutex, msg_pml_mutex, src_file, 3382);
        pthread_cond_signal(pml_cond);
        dp_mutex_unlock(pml_mutex, msg_pml_mutex);
    } else if (__builtin_strcmp(name, "language_defaults") == 0 && len != 0) {
        lang = (char *)data;
        memcpy((void *)DBG->lang, data, 8);
        TRACE("%.8s  (( %d )) name is at %p data is at %p\n", name, data);
        TRACE("%.8s  (( %d )) setting %s with data of len %d containing %s\n", name, len, data);
        TRACE("%.8s  (( %d )) menu lang is %c%c\n", lang[0], lang[1]);
        TRACE("%.8s  (( %d )) audio lang is %c%c\n", NV->lang[4], NV->lang[5]);
        TRACE("%.8s  (( %d )) subtitle lang is %c%c\n", NV->lang[2], NV->lang[3]);
        TRACE0("%.8s  (( %d )) language defaults set\n");
    } else {
        dp_mutex_unlock(nvidia_mutex, msg_nvidia_mutex);
        return -48;
    }
    dp_mutex_unlock(nvidia_mutex, msg_nvidia_mutex);
    return 0;
}

int discplayer_get_resource(void *x, const char *name, void *data, int len)
{
    int r;

    r = 0;
    TRACE("%.8s  (( %d )) dvd ctrl pnt: get res of %s\n", name);
    if (strnicmp(name, "dvd:", 4) == 0)
        name += 4;
    if (__builtin_strcmp(name, "region_code") == 0 && len != 0) {
        *(unsigned char *)data = DBG->region;
        return 1;
    }
    if (__builtin_strcmp(name, "parental_control") == 0 && len != 0) {
        __builtin_memcpy(data, (void *)DBG, 4);
        return 4;
    }
    if (__builtin_strcmp(name, "language_defaults") == 0 && len != 0) {
        __builtin_memcpy(data, (void *)DBG->lang, 8);
        return 8;
    }
    r = -48;
    return 0;
}
