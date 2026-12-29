/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapSettingsListener;
class SMapSettingsListenerListEntry;

class PL {
public:
    SMapSettingsListenerListEntry &at(int i) __asm__("FUN_0805f3e4");

    int m_0;
};

class CGMapSettingsListenerList {
public:
    CGMapSettingsListener *at(int index) __asm__("FUN_080f98e8");

private:
    int m_0;
    PL m_4;
};

class SMapSettingsListenerListEntry {
public:
    CGMapSettingsListener *m_0;
};

CGMapSettingsListener *CGMapSettingsListenerList::at(int index)
{
    return m_4.at(index).m_0;
}
