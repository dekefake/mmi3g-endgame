/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGeneralTimeSettings=0x0955b314 _ZN24CGeneralTimeSettingsBaseC2Ev=0x08523768 _ZN24CGeneralTimeSettingsDataC1EPv=0x08555c7c _ZN20CGeneralTimeSettingsC1ERK9CHBStringP28CGeneralTimeSettingsListener=0x08555e7c */
#include "CHBString.h"

#pragma interface

class CGeneralTimeSettingsListener;

class CGeneralTimeSettingsBase {
public:
    CGeneralTimeSettingsBase();
    virtual ~CGeneralTimeSettingsBase();

    int m_4[5];
};

class CGeneralTimeSettingsData {
public:
    CGeneralTimeSettingsData(void *value);

    int m_0;
};

class CGeneralTimeSettings : public CGeneralTimeSettingsBase {
public:
    CGeneralTimeSettings(const CHBString &string, CGeneralTimeSettingsListener *generalTimeSettingsListener);
    virtual ~CGeneralTimeSettings();

private:
    CGeneralTimeSettingsListener *m_24;
    CGeneralTimeSettingsData m_data;
};

CGeneralTimeSettings::CGeneralTimeSettings(const CHBString &string, CGeneralTimeSettingsListener *generalTimeSettingsListener)
    : m_24(generalTimeSettingsListener), m_data(this)
{
}
