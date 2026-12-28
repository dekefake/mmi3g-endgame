/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/car */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19CSPHPersistenceDataC1Ev=0x0835cd10 _ZN19CSPHPersistenceDataC1ERKS_=0x084442e8 _ZN19CSPHPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 __get_errno_ptr=0x0804acc0 stat=0x0804c55c mkdir=0x0804d110 mount=0x0804bc48 strerror=0x080491bc memcpy=0x08049910 pathmgr_symlink=0x0804a3e4 */
#include "COnOffPresCtrl.h"

struct stat {
    int m_0[18];
};

extern "C" {
int stat(const char *path, struct stat *status);
int mkdir(const char *path, unsigned mode);
int mount(const char *image, const char *directory, int flags, const char *type, const void *data, int size);
int pathmgr_symlink(const char *path, const char *link);
int *__get_errno_ptr();
char *strerror(int error);
void *memcpy(void *d, const void *s, unsigned n);
}

struct SPersistenceLink {
    const char *path;
    const char *link;
};

struct SPersistenceLinks {
    SPersistenceLink links[9];
};

extern const CHBTraceInfo tiPersistenceEventIoc __asm__("d_09d01d94");
extern const char sHwIndex[] __asm__("s_096a8bd4");
extern const char sResetReadFailed[] __asm__("s_096a8bf4");
extern const char sResetRead[] __asm__("s_096a8c28");
extern const char sDeletePart1[] __asm__("s_096a8c50");
extern const char sDeletePart12[] __asm__("s_096a8c88");
extern const char sNormalShutdown[] __asm__("s_096a8cc4");
extern const char sRegionCode[] __asm__("s_096a8d00");
extern const char sUsa[] __asm__("s_096a8d1a");
extern const char sTelSettings[] __asm__("s_096a8d20");
extern const char sBtAvailable[] __asm__("s_096a8d3c");
extern const char sProductionModeFailed[] __asm__("s_096a8d5c");
extern const char sProductionModeRead[] __asm__("s_096a8d90");
extern const char sEfsPersist[] __asm__("s_096a8dac");
extern const char sEfsExtended[] __asm__("s_096a8dc0");
extern const char sEfsSystem[] __asm__("s_096a8dd4");
extern const char sRemounted[] __asm__("s_096a8de4");
extern const char sEarlyFiles[] __asm__("s_096a8e3c");
extern const char sCreateFailed[] __asm__("s_096a8e64");
extern const char sNormalFiles[] __asm__("s_096a8e80");
extern const SPersistenceLinks persistenceLinks __asm__("d_096a9084");
extern const char sLinkFailed[] __asm__("s_096a90cc");
extern const char sResetWritten[] __asm__("s_096a90e8");

enum { KeyHwInfo = 0x12, KeyRegionCode = 0x11000f, KeyProductionMode = 0x110013, KeyTrainName = 0x120004, KeySystemReset = 0x130000, KeyTelSettings = 0x14002e };
enum { AreaSystem = 7, KeyCountry = 0x2032d, KeyResetCount = 0x20645, RegionUsa = 2, MountRemount = 0x2000 };

void setFsmProductionMode(COnOffFSM *fsm, int on) __asm__("FUN_088e2cf8");
void setTrainName(CSystemInfo *info, int id, const CHBString &name) __asm__("FUN_088e6c5c");
int setFullyOperable(SPersistencyAdmin *admin, CPersistencySysListener *listener, int on) __asm__("FUN_0903053c");
unsigned char &dataAt(CSPHPersistenceData *data, int i) __asm__("FUN_0835cd80");

static inline int joined(int low, unsigned short high) { return low + (high << 8); }

void COnOffPresCtrl::processPersistenceEventIoc(COnOffPresCtrl *const self, int result, int id)
{
    CHBTrace trace(&tiPersistenceEventIoc);
    switch (result) {
    case (int)0x80000003:
        if (self->broker->pending() == 0 && id == KeyHwInfo) {
            CSPHPersistenceData data(self->broker->data);
            if (data.m_0[0] > 0) {
                self->m_1992 = dataAt(&data, 0);
                unsigned short high = (signed char)dataAt(&data, 1);
                self->m_1994 = joined(dataAt(&data, 2), high);
                trace.info(sHwIndex, self->m_1992, (unsigned short)self->m_1994);
            }
        }
        break;
    case (int)0x80000005:
        if (self->broker->pending() == 0 && id == KeyTrainName) {
            CHBString name(self->broker->stringValue());
            setTrainName(&self->systemInfo, id, name);
        }
        break;
    case (int)0x80000001:
        if (id == KeySystemReset) {
            unsigned char value;
            if (self->broker->pending() != 0) {
                value = 0;
                trace.error(sResetReadFailed, value);
            } else {
                value = self->broker->intValue();
                trace.info(sResetRead, value);
            }
            if (value != 0) {
                self->broker->requestReadInt(0, KeyResetCount);
                if (value > 1) {
                    if (value == 2)
                        trace.error(sDeletePart1);
                    else
                        trace.error(sDeletePart12);
                }
            } else {
                trace.info(sNormalShutdown);
            }
        } else if (id == KeyRegionCode) {
            if (self->broker->pending() == 0) {
                unsigned char region = self->broker->intValue();
                trace.info(sRegionCode, region);
                if (region == RegionUsa) {
                    char country[4];
                    memcpy(country, sUsa, 3);
                    CSPHPersistenceData data;
                    for (unsigned char i = 0; i < 3; i++)
                        data.append(country[i]);
                    self->broker->requestWriteData(AreaSystem, KeyCountry, data);
                }
            }
        } else if (id == KeyTelSettings) {
            if (self->broker->pending() == 0) {
                unsigned settings = self->broker->intValue();
                trace.info(sTelSettings, settings);
                if ((settings >> 1) & 1) {
                    trace.info(sBtAvailable);
                    self->btPresent = 1;
                }
            }
        } else if (id == KeyProductionMode) {
            unsigned char mode;
            if (self->broker->pending() != 0) {
                mode = 1;
                trace.error(sProductionModeFailed, mode);
                return;
            } else {
                mode = (unsigned char)self->broker->intValue();
                trace.info(sProductionModeRead, mode);
            }
            setFsmProductionMode(&self->fsm, mode != 0);
            struct stat status;
            if (mode == 0) {
                if (!self->pad9) {
                    self->pad9 = 1;
                    mount(0, sEfsPersist, MountRemount, 0, 0, 0);
                    mount(0, sEfsExtended, MountRemount, 0, 0, 0);
                    mount(0, sEfsSystem, MountRemount, 0, 0, 0);
                    CPersistencySysListener *listener = self;
                    setFullyOperable(self->persistencyAdmin, listener, 1);
                    trace.info(sRemounted);
                    struct stat status;
                    if (stat(sEarlyFiles, &status) != 0 && mkdir(sEarlyFiles, 0777) != 0)
                        trace.error(sCreateFailed, strerror(*__get_errno_ptr()), sEarlyFiles);
                    if (stat(sNormalFiles, &status) != 0 && mkdir(sNormalFiles, 0777) != 0)
                        trace.error(sCreateFailed, strerror(*__get_errno_ptr()), sNormalFiles);
                }
            }
            if (mode != 0 && !self->pad9) {
                SPersistenceLinks links = persistenceLinks;
                for (SPersistenceLink *link = links.links;; link++) {
                    if (!*link->path)
                        break;
                    if (stat(link->link, &status) != 0 && pathmgr_symlink(link->path, link->link) == -1) {
                        const char *&target = link->link;
                        trace.error(sLinkFailed, link->path, target, strerror(*__get_errno_ptr()));
                    }
                }
            }
        }
        break;
    case (int)0x80000000:
        if (id == KeySystemReset) {
            trace.info(sResetWritten);
            self->handlePersistenceDone(1);
        }
        break;
    }
}
