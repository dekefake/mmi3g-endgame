/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fno-omit-frame-pointer -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN18CASWDLUpdateResultC1ERKS_=0x086560b0 _ZN18CASWDLUpdateResultC1Ev=0x08656320 _ZN18CASWDLUpdateResultD1Ev=0x08656048 _ZN19CSwdlUnsignedVectorC1Eii=0x08656300 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CASWDLSummaryContainer.h"

extern const CHBTraceInfo traceUpdateSummary __asm__("d_09ce3714");
extern const char sPrefix[] __asm__("s_095b2cf8");
extern const char sApp[] __asm__("s_095b2cb4");
extern const char sBolo[] __asm__("s_095b2cb8");
extern const char sUpdateSummaryApplication[] __asm__("s_095b2d10");
extern const char sUpdateSummaryBootloader[] __asm__("s_095b2d48");

void CASWDLSummaryContainer::updateSummary(CASWDLDownloadState *const state, const CSwdlDeviceVector &devices, CSwdlString name, int isForced)
{
    CHBTrace trace(&traceUpdateSummary);
    CSwdlLock lock(m_mutex);
    if ((state->isStarted() || state->isCancelled() || state->isFinished()) && !isForced)
        return;
    {
        int deviceCount = devices.count();
        int moduleCount = 0;
        for (int i = 0; i < deviceCount; i++) {
            const CSwdlDevice &device = devices.at(i);
            if (device.name().compare(name, 1) == 0) {
                const CSwdlModuleVector &modules = device.modules();
                moduleCount = modules.count();
                for (int j = 0; j < moduleCount;) {
                    const CSwdlModule &module = modules[j];
                    CASWDLUpdateResult *result = find(device.name(), module.name(), device.index(), 1);
                    unsigned application = module.m_application;
                    if (result) {
                        if (result->m_available != application || result->m_language != device.language()) {
                            result->m_available = application;
                            result->m_language = device.language();
                            state->notify(23, name);
                        }
                    } else if (application) {
                        CASWDLUpdateResult entry;
                        entry.m_device = device.name();
                        entry.m_module = module.name();
                        entry.m_deviceIndex = device.index();
                        entry.m_hardware = module.m_hardware;
                        entry.m_isApplication = 1;
                        entry.m_installed = 0;
                        if (module.m_targetApplication > module.m_application)
                            entry.m_target = module.m_targetApplication;
                        else
                            entry.m_target = module.m_application;
                        entry.m_available = module.m_application;
                        entry.m_updated = entry.m_target != 0;
                        entry.m_expectedLanguage = device.language();
                        entry.m_language = device.targetLanguage();
                        entry.m_isCancelled = 1;
                        if (trace.isEnabled(64))
                            trace.debug(sUpdateSummaryApplication, sPrefix, entry.m_device.c_str(), entry.m_module.c_str(),
                                        entry.m_deviceIndex, entry.m_hardware, entry.m_isApplication ? sApp : sBolo, entry.m_installed,
                                        entry.m_updated, entry.m_target);
                        m_results.append(entry);
                        state->notify(23, device.name());
                    }
                    result = find(device.name(), module.name(), device.index(), 0);
                    register int reserved __asm__("r11");
                    __asm__("" : "=r"(reserved));
                    unsigned bootloader = module.m_bootloader;
                    int next = j + 1;
                    if (result) {
                        if (result->m_available != bootloader || result->m_language != device.language()) {
                            result->m_available = bootloader;
                            result->m_language = device.language();
                            state->notify(23, device.name());
                        }
                    } else if (bootloader) {
                        CASWDLUpdateResult entry;
                        entry.m_device = device.name();
                        entry.m_module = module.name();
                        entry.m_deviceIndex = device.index();
                        entry.m_hardware = module.m_hardware;
                        entry.m_isApplication = 0;
                        entry.m_installed = 0;
                        if (module.m_targetBootloader > module.m_bootloader)
                            entry.m_target = module.m_targetBootloader;
                        else
                            entry.m_target = 0;
                        __asm__("" : : "r"(reserved));
                        entry.m_available = module.m_bootloader;
                        entry.m_updated = entry.m_target != 0;
                        entry.m_expectedLanguage = device.language();
                        entry.m_language = device.targetLanguage();
                        entry.m_isCancelled = 1;
                        if (trace.isEnabled(64))
                            trace.debug(sUpdateSummaryBootloader, sPrefix, entry.m_device.c_str(), entry.m_module.c_str(),
                                        entry.m_deviceIndex, entry.m_hardware, entry.m_isApplication ? sApp : sBolo, entry.m_installed,
                                        entry.m_updated, entry.m_target);
                        m_results.append(entry);
                        state->notify(23, device.name());
                    }
                    j = (short)next;
                }
            }
        }
    }
}
