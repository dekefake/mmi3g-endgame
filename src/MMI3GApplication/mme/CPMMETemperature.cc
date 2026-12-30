/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN35CPersistencySysCtrlClientDataMapperC2ERK9CHBString=0x08523768 _ZN16CMediaKeyPressedC1EP24CMediaKeyEventDispatcher=0x087834c8 _ZN17CMediaKeyReleasedC1EP24CMediaKeyEventDispatcher=0x08783894 _ZN16CPMMETemperatureC1EP20CTemperatureListener=0x087838f8 _ZTV16CPMMETemperature=0x095f0458 */
#include "CHBString.h"

#pragma interface

class CTemperatureListener;

class CMediaKeyEventDispatcher {
public:
    virtual void v0();
};

class CPersistencySysCtrlClientDataMapper : public CMediaKeyEventDispatcher {
public:
    CPersistencySysCtrlClientDataMapper(const CHBString &);
    CPersistencySysCtrlClientDataMapper();

    int m_pad[5];
};

class CMediaKeyPressed {
public:
    CMediaKeyPressed(CMediaKeyEventDispatcher *);
    CMediaKeyPressed();
};

class CMediaKeyReleased {
public:
    CMediaKeyReleased(CMediaKeyEventDispatcher *);
    CMediaKeyReleased();
};

class CPMMETemperature : public CPersistencySysCtrlClientDataMapper {
public:
    CPMMETemperature(CTemperatureListener *temperatureListener);

    CTemperatureListener *m_temperatureListener;
    CMediaKeyPressed m_mediaKeyPressed;
    int m_pad[6];
    CMediaKeyReleased m_mediaKeyReleased;
};

class CMmeApiEventsData {
public:
    int m_pad;
    CHBString m_string;
};

const char *const *pfGetA() __asm__("FUN_0804d424");
void handle(CMmeApiEventsData *mmeApiEventsData, const char *text) __asm__("FUN_08f9cf60");

CPMMETemperature::CPMMETemperature(CTemperatureListener *temperatureListener)
    : CPersistencySysCtrlClientDataMapper(CHBString(*pfGetA())), m_temperatureListener(temperatureListener), m_mediaKeyPressed(this), m_mediaKeyReleased(this)
{
}

void handle(CMmeApiEventsData *mmeApiEventsData, const char *text)
{
    mmeApiEventsData->m_string = CHBString(text);
}
