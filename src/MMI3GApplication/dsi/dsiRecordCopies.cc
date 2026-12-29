/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14ScreenPositionC1ERKS_=0x0856026a _ZN18OrientationSettingC1ERKS_=0x0905871c _ZN9CDsiValueC1ERKS_=0x090585cc _ZN12FlagSettingsC1ERKS_=0x090587dc */
class ScreenPosition {
public:
    ScreenPosition(const ScreenPosition &other);

    int m_0[1];
};

class OrientationSetting {
public:
    OrientationSetting(const OrientationSetting &other);

    int m_key;
    ScreenPosition m_value;
};

class CDsiValue {
public:
    CDsiValue(const CDsiValue &other);

    int m_0[1];
};

class FlagSettings {
public:
    FlagSettings(const FlagSettings &other);

    int m_key;
    CDsiValue m_value;
};

OrientationSetting::OrientationSetting(const OrientationSetting &other) : m_key(other.m_key), m_value(other.m_value)
{
}

FlagSettings::FlagSettings(const FlagSettings &other) : m_key(other.m_key), m_value(other.m_value)
{
}
