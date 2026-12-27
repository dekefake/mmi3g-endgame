/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/usb */
/* asmtree-syms: open=0x0804cc5c memset=0x0804b7cc _ZN18CMediaLauncherInfoC1ERKi=0x089c3a30 _ZN18CMediaLauncherInfoD1Ev=0x089c3cb8 _ZN19CMediaLauncherEventC1ERK18CMediaLauncherInfo=0x089c4804 _ZN19CMediaLauncherEventD1Ev=0x089c4514 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN20CMediaLauncherWorkerC1Ev=0x089c50dc _ZTV20CMediaLauncherWorker=0x0971cd54 */
#include "CMediaLauncher.h"

extern "C" int open(const char *path, int flags, ...);
extern "C" void *memset(void *data, int value, unsigned size);
extern const char textDevice[] __asm__("s_0971cd74");

static inline void clearFiles(CFileSet *files)
{
    memset(files, 0, sizeof(*files));
}

static inline void addFile(int file, CFileSet *files)
{
    files->m_bits[(unsigned)file / 32] |= 1 << (file & 31);
}

CMediaLauncherWorker::CMediaLauncherWorker()
    : m_file(-1)
{
    clearFiles(&m_files);
    unsigned long long microseconds = 0;
    m_running = 1;
    m_84 = microseconds;
    if ((m_file = open(textDevice, 2)) != -1) {
        clearFiles(&m_files);
        addFile(m_file, &m_files);
        CMediaLauncherEvent event(CMediaLauncherInfo(3));
        event.send();
        requestNotifications();
    } else {
        CMediaLauncherEvent event(CMediaLauncherInfo(2));
        event.send();
    }
}
