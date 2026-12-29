/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fno-gcse -fno-cse-skip-blocks */
/* asmtree-syms: _ZN20CSwdlFlashStatisticsC1Ev=0x086e3288 _ZN20CSwdlFlashStatisticsD1Ev=0x086e32a4 */
#pragma interface

class CSwdlFlashStatistics {
public:
    CSwdlFlashStatistics();
    ~CSwdlFlashStatistics();
    void count(int result) __asm__("FUN_086e32d8");
    int result() const __asm__("FUN_086e3330");
    int m_0[3];
};

struct CSwdlDeviceState {
    int m_0[4];
    int m_isApplicationValid;
    int m_isLoaderValid;
};

struct CSwdlDeviceInfo {
    void setState(const CSwdlDeviceState &state) __asm__("FUN_086df45c");
    int m_0[15];
    int &loader() { return m_loader; }
    int &application() { return m_application; }
    int m_application;
    int m_loader;
    int m_result;
};

void CSwdlDeviceInfo::setState(const CSwdlDeviceState &state)
{
    if (m_loader != 2 && m_loader != 3)
        loader() = !state.m_isLoaderValid;
    if (m_application != 2 && m_application != 3)
        application() = !state.m_isApplicationValid;
    CSwdlFlashStatistics statistics;
    statistics.count(m_loader);
    statistics.count(m_application);
    m_result = statistics.result();
}
