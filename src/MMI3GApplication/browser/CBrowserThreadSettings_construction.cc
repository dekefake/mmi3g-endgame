/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBrowserQueuePtrC1ERKS_=0x0839ef20 _ZN17CBrowserPanelsPtrC1ERKS_=0x0839e490 _ZN22CBrowserThreadSettingsC1ERKS_=0x083a20c4 _ZN5SDataC1EPKS_=0x0839e4a8 */

class CBrowserQueuePtr {
public:
    CBrowserQueuePtr(const CBrowserQueuePtr &other);
    ~CBrowserQueuePtr();

    char m_data0[4];
};

class CBrowserPanelsPtr {
public:
    CBrowserPanelsPtr(const CBrowserPanelsPtr &other);
    ~CBrowserPanelsPtr();

    char m_data0[4];
};

class SData {
public:
    SData(const SData *);
    ~SData();

    char m_data0[4];
};

class SData2 {
public:
    char m_data[4];
};

class CBrowserThreadSettings {
public:
    CBrowserThreadSettings(const CBrowserThreadSettings &other);

    CBrowserQueuePtr m_0;
    CBrowserPanelsPtr m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    SData m_24;
    SData2 m_28;
};

void update(SData2 *, const SData2 *) __asm__("FUN_0839e4c0");

CBrowserThreadSettings::CBrowserThreadSettings(const CBrowserThreadSettings &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(&other.m_24)
{
    update(&m_28, &other.m_28);
}
