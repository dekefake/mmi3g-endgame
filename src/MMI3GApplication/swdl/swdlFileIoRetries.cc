/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

int *__get_errno_ptr(void) __asm__("FUN_0804acc0") __attribute__((const));
void hbSleepMs(int ms) __asm__("FUN_08080784");
int hbSlog(const char *fmt, ...) __asm__("FUN_08048fc4");

static inline int retryErrno(int err)
{
    return err == 4 || err == 11;
}
int libc_fopen(int, int) __asm__("FUN_0804b778");
int libc_fileno(int) __asm__("FUN_0804cad4");
int libc_fstat(int, int) __asm__("FUN_0804a7d4");
int libc_fclose(int) __asm__("FUN_0804b98c");
int libc_fseek(int, int, int) __asm__("FUN_0804ab8c");
int libc_ftell(int) __asm__("FUN_0804b8ac");
int libc_fflush(int) __asm__("FUN_0804a02c");
int libc_close(int) __asm__("FUN_0804d12c");
int libc_closedir(int) __asm__("FUN_0804cee0");
int libc_statvfs64(int, int) __asm__("FUN_0804a6bc");
int libc_select(int, int, int, int, int) __asm__("FUN_08049f30");
int libc_mount(int, int, int, int, int, int) __asm__("FUN_0804bc48");
int libc_mkdir(int, int) __asm__("FUN_0804d110");
int libc_chmod(int, int) __asm__("FUN_0804a320");
int libc_mmap(int, int, int, int, int, int) __asm__("FUN_0804a240");
int libc_mem_offset64(int, int, int, int, int) __asm__("FUN_0804a79c");
int libc_munmap(int, int) __asm__("FUN_08049344");
int libc_stat(int, int) __asm__("FUN_0804c55c");
int libc_tell(int) __asm__("FUN_0804aae4");
int libc_remove(int) __asm__("FUN_08049c04");
int libc_rename(int, int) __asm__("FUN_0804a534");

extern const char sRetryInfo_095ce990[] __asm__("s_095ce990");
extern const char sRetrySlog_095ce9b0[] __asm__("s_095ce9b0");
extern const char sRetryHandled_095ce9c8[] __asm__("s_095ce9c8");
extern const char sRetryGaveUp_095ce9ec[] __asm__("s_095ce9ec");

extern const CHBTraceInfo traceFopen __asm__("d_09cf58a0");
extern const char sNameFopen[] __asm__("s_095ce9a8");
int swdlRetryFopen(int a0, int a1) __asm__("FUN_086e7b80");
int swdlRetryFopen(int a0, int a1)
{
    CHBTrace trace(&traceFopen);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFopen, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFopen, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fopen(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == 0 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFileno __asm__("d_09cf58a0");
extern const char sNameFileno[] __asm__("s_095cea40");
int swdlRetryFileno(int a0) __asm__("FUN_086e7fc8");
int swdlRetryFileno(int a0)
{
    CHBTrace trace(&traceFileno);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFileno, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFileno, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fileno(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFstat __asm__("d_09cf58a0");
extern const char sNameFstat[] __asm__("s_095cea48");
int swdlRetryFstat(int a0, int a1) __asm__("FUN_086e80f8");
int swdlRetryFstat(int a0, int a1)
{
    CHBTrace trace(&traceFstat);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFstat, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFstat, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fstat(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFclose __asm__("d_09cf58a0");
extern const char sNameFclose[] __asm__("s_095cea50");
int swdlRetryFclose(int a0) __asm__("FUN_086e822c");
int swdlRetryFclose(int a0)
{
    CHBTrace trace(&traceFclose);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFclose, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFclose, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fclose(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFseek __asm__("d_09cf58a0");
extern const char sNameFseek[] __asm__("s_095cea58");
int swdlRetryFseek(int a0, int a1, int a2) __asm__("FUN_086e835c");
int swdlRetryFseek(int a0, int a1, int a2)
{
    CHBTrace trace(&traceFseek);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFseek, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFseek, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fseek(a0, a1, a2);
        err = *__get_errno_ptr();
    } while (ret != 0 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFtell __asm__("d_09cf58a0");
extern const char sNameFtell[] __asm__("s_095cea60");
int swdlRetryFtell(int a0) __asm__("FUN_086e8494");
int swdlRetryFtell(int a0)
{
    CHBTrace trace(&traceFtell);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFtell, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFtell, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_ftell(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceFflush __asm__("d_09cf58a0");
extern const char sNameFflush[] __asm__("s_095cea68");
int swdlRetryFflush(int a0) __asm__("FUN_086e85c4");
int swdlRetryFflush(int a0)
{
    CHBTrace trace(&traceFflush);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameFflush, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameFflush, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_fflush(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceClose __asm__("d_09cf58a0");
extern const char sNameClose[] __asm__("s_095cea80");
int swdlRetryClose(int a0) __asm__("FUN_086e8aac");
int swdlRetryClose(int a0)
{
    CHBTrace trace(&traceClose);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameClose, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameClose, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_close(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceClosedir __asm__("d_09cf58a0");
extern const char sNameClosedir[] __asm__("s_095ceb28");
int swdlRetryClosedir(int a0) __asm__("FUN_086e8f84");
int swdlRetryClosedir(int a0)
{
    CHBTrace trace(&traceClosedir);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameClosedir, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameClosedir, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_closedir(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceStatvfs64 __asm__("d_09cf58a0");
extern const char sNameStatvfs64[] __asm__("s_095ceb34");
int swdlRetryStatvfs64(int a0, int a1) __asm__("FUN_086e90b4");
int swdlRetryStatvfs64(int a0, int a1)
{
    CHBTrace trace(&traceStatvfs64);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameStatvfs64, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameStatvfs64, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_statvfs64(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceSelect __asm__("d_09cf58a0");
extern const char sNameSelect[] __asm__("s_095ceb40");
int swdlRetrySelect(int a0, int a1, int a2, int a3, int a4) __asm__("FUN_086e91e8");
int swdlRetrySelect(int a0, int a1, int a2, int a3, int a4)
{
    CHBTrace trace(&traceSelect);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameSelect, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameSelect, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_select(a0, a1, a2, a3, a4);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceMount __asm__("d_09cf58a0");
extern const char sNameMount[] __asm__("s_095ceb48");
int swdlRetryMount(int a0, int a1, int a2, int a3, int a4, int a5) __asm__("FUN_086e932c");
int swdlRetryMount(int a0, int a1, int a2, int a3, int a4, int a5)
{
    CHBTrace trace(&traceMount);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameMount, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameMount, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_mount(a0, a1, a2, a3, a4, a5);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceMkdir __asm__("d_09cf58a0");
extern const char sNameMkdir[] __asm__("s_095ceb50");
int swdlRetryMkdir(int a0, int a1) __asm__("FUN_086e9474");
int swdlRetryMkdir(int a0, int a1)
{
    CHBTrace trace(&traceMkdir);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameMkdir, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameMkdir, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_mkdir(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceChmod __asm__("d_09cf58a0");
extern const char sNameChmod[] __asm__("s_095ceb58");
int swdlRetryChmod(int a0, int a1) __asm__("FUN_086e95a8");
int swdlRetryChmod(int a0, int a1)
{
    CHBTrace trace(&traceChmod);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameChmod, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameChmod, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_chmod(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceMmap __asm__("d_09cf58a0");
extern const char sNameMmap[] __asm__("s_095ceb60");
int swdlRetryMmap(int a0, int a1, int a2, int a3, int a4, int a5) __asm__("FUN_086e96dc");
int swdlRetryMmap(int a0, int a1, int a2, int a3, int a4, int a5)
{
    CHBTrace trace(&traceMmap);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameMmap, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameMmap, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_mmap(a0, a1, a2, a3, a4, a5);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceMemOffset64 __asm__("d_09cf58a0");
extern const char sNameMemOffset64[] __asm__("s_095ceb68");
int swdlRetryMemOffset64(int a0, int a1, int a2, int a3, int a4) __asm__("FUN_086e9824");
int swdlRetryMemOffset64(int a0, int a1, int a2, int a3, int a4)
{
    CHBTrace trace(&traceMemOffset64);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameMemOffset64, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameMemOffset64, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_mem_offset64(a0, a1, a2, a3, a4);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceMunmap __asm__("d_09cf58a0");
extern const char sNameMunmap[] __asm__("s_095ceb78");
int swdlRetryMunmap(int a0, int a1) __asm__("FUN_086e9968");
int swdlRetryMunmap(int a0, int a1)
{
    CHBTrace trace(&traceMunmap);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameMunmap, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameMunmap, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_munmap(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceStat __asm__("d_09cf58a0");
extern const char sNameStat[] __asm__("s_095ceb80");
int swdlRetryStat(int a0, int a1) __asm__("FUN_086e9a9c");
int swdlRetryStat(int a0, int a1)
{
    CHBTrace trace(&traceStat);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameStat, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameStat, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_stat(a0, a1);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceTell __asm__("d_09cf58a0");
extern const char sNameTell[] __asm__("s_095cebd0");
int swdlRetryTell(int a0) __asm__("FUN_086e9ffc");
int swdlRetryTell(int a0)
{
    CHBTrace trace(&traceTell);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameTell, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameTell, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_tell(a0);
        err = *__get_errno_ptr();
    } while (ret == -1 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceRemove __asm__("d_09cf58a0");
extern const char sNameRemove[] __asm__("s_095cebd8");
int swdlRetryRemove(int a0) __asm__("FUN_086ea12c");
int swdlRetryRemove(int a0)
{
    CHBTrace trace(&traceRemove);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameRemove, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameRemove, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_remove(a0);
        err = *__get_errno_ptr();
    } while (ret != 0 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}

extern const CHBTraceInfo traceRename __asm__("d_09cf58a0");
extern const char sNameRename[] __asm__("s_095cebe0");
int swdlRetryRename(int a0, int a1) __asm__("FUN_086ea25c");
int swdlRetryRename(int a0, int a1)
{
    CHBTrace trace(&traceRename);
    int tries = 0;
    int err = 0;
    int ret;
    do {
        if (tries > 0 && tries % 10 == 0)
            hbSleepMs(100);
        if (tries > 0 && tries % 10 == 0) {
            trace.info(sRetryInfo_095ce990, tries, sNameRename, err);
            hbSlog(sRetrySlog_095ce9b0, tries, sNameRename, err);
            *__get_errno_ptr() = err;
        }
        tries++;
        *__get_errno_ptr() = 0;
        ret = libc_rename(a0, a1);
        err = *__get_errno_ptr();
    } while (ret != 0 && retryErrno(err) && tries < 100);
    if (tries > 1 && tries < 100)
        trace.info(sRetryHandled_095ce9c8, tries);
    if (tries > 99)
        trace.error(sRetryGaveUp_095ce9ec, tries);
    *__get_errno_ptr() = err;
    return ret;
}
