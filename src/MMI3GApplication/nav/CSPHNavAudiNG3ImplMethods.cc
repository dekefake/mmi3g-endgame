/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CNavPoiPositionList;
class CRouteDescription;

class CSPHNavSDSCtrl {
public:
    void vf1ac() __asm__("FUN_085976a0");
    void vf1b0() __asm__("FUN_08597700");
    void requestSdsCountryContent(const int &destinationType) __asm__("FUN_08597eec");
    void requestFirstSpeakableContent(const int &destinationType, const CHBString &fileName) __asm__("FUN_08597f40");
    void requestSdsNaviDestinationDataTypeGet() __asm__("FUN_08598090");
    void requestSdsAbort() __asm__("FUN_085983b8");
    void requestSdsFileInfo(const int &destinationType, const int &inputMode) __asm__("FUN_0859887c");
    void requestSdsPoiShortcutSet(const int &poiMode, const int &poiCategory) __asm__("FUN_08599334");
    void requestSdsSetPoiMode(const int &poiMode) __asm__("FUN_0859af2c");
    void requestSdsFileGet(const int &fileType, const int &destinationType, const int &inputType, const CHBString &language,
                           const CHBString &fileName) __asm__("FUN_08597a54");

    int m_0;
};

class CSPHNavRRDCtrl {
public:
    void startCalculation(const CNavPoiPositionList &positions) __asm__("FUN_08592e5c");
    void requestRrdStartCalculation(const CHBString &anchor, const int &numberToCalc) __asm__("FUN_08592f98");

    int m_0;
};

class CSPHNavPersistentRouteCtrl {
public:
    void requestRmMakeRoutePersistent(const CRouteDescription &route) __asm__("FUN_085869ac");

    int m_0;
};

class CSPHNavAudiNG3ImplData {
public:
    void vf244() __asm__("FUN_0858807c");
    void vf248() __asm__("FUN_08588114");

    int m_0;
};

class CSPHNavAudiNG3Impl {
public:
    void requestSdsFileInfo(const int &destinationType, const int &inputMode) __asm__("FUN_08570d54");
    void vf1ac() __asm__("FUN_08570d70");
    void vf1b0() __asm__("FUN_08570d8c");
    void requestSdsSetPoiMode(const int &poiMode) __asm__("FUN_08570da8");
    void requestRrdStartCalculation(const CHBString &anchor, const int &numberToCalc) __asm__("FUN_08570eec");
    void requestRmMakeRoutePersistent(const CRouteDescription &route) __asm__("FUN_08571034");
    void vf1d8() __asm__("FUN_085710bc");
    void startCalculation(const CNavPoiPositionList &positions) __asm__("FUN_0857166c");
    void requestSdsPoiShortcutSet(const int &poiMode, const int &poiCategory) __asm__("FUN_08571acc");
    void requestSdsAbort() __asm__("FUN_08571b04");
    void requestSdsNaviDestinationDataTypeGet() __asm__("FUN_085720c4");
    void requestFirstSpeakableContent(const int &destinationType, const CHBString &fileName) __asm__("FUN_085720e0");
    void requestSdsCountryContent(const int &destinationType) __asm__("FUN_085720fc");
    void vf244() __asm__("FUN_08572118");
    void vf248() __asm__("FUN_08572134");
    void requestSdsFileGet(const int &fileType, const int &destinationType, const int &inputType, const CHBString &language,
                           const CHBString &fileName) __asm__("FUN_08570d38");

private:
    int m_0[678];
    CSPHNavSDSCtrl m_2712;
    int m_2716[120];
    CSPHNavRRDCtrl m_3196;
    int m_3200[89];
    CSPHNavAudiNG3ImplData m_3556;
    int m_3560[13];
    CSPHNavPersistentRouteCtrl m_3612;
};

void CSPHNavAudiNG3Impl::requestSdsFileInfo(const int &destinationType, const int &inputMode)
{
    m_2712.requestSdsFileInfo(destinationType, inputMode);
}

void CSPHNavAudiNG3Impl::vf1ac()
{
    m_2712.vf1ac();
}

void CSPHNavAudiNG3Impl::vf1b0()
{
    m_2712.vf1b0();
}

void CSPHNavAudiNG3Impl::requestSdsSetPoiMode(const int &poiMode)
{
    m_2712.requestSdsSetPoiMode(poiMode);
}

void CSPHNavAudiNG3Impl::requestRrdStartCalculation(const CHBString &anchor, const int &numberToCalc)
{
    m_3196.requestRrdStartCalculation(anchor, numberToCalc);
}

void CSPHNavAudiNG3Impl::requestRmMakeRoutePersistent(const CRouteDescription &route)
{
    m_3612.requestRmMakeRoutePersistent(route);
}

void CSPHNavAudiNG3Impl::vf1d8()
{
}

void CSPHNavAudiNG3Impl::startCalculation(const CNavPoiPositionList &positions)
{
    m_3196.startCalculation(positions);
}

void CSPHNavAudiNG3Impl::requestSdsPoiShortcutSet(const int &poiMode, const int &poiCategory)
{
    m_2712.requestSdsPoiShortcutSet(poiMode, poiCategory);
}

void CSPHNavAudiNG3Impl::requestSdsAbort()
{
    m_2712.requestSdsAbort();
}

void CSPHNavAudiNG3Impl::requestSdsNaviDestinationDataTypeGet()
{
    m_2712.requestSdsNaviDestinationDataTypeGet();
}

void CSPHNavAudiNG3Impl::requestFirstSpeakableContent(const int &destinationType, const CHBString &fileName)
{
    m_2712.requestFirstSpeakableContent(destinationType, fileName);
}

void CSPHNavAudiNG3Impl::requestSdsCountryContent(const int &destinationType)
{
    m_2712.requestSdsCountryContent(destinationType);
}

void CSPHNavAudiNG3Impl::vf244()
{
    m_3556.vf244();
}

void CSPHNavAudiNG3Impl::vf248()
{
    m_3556.vf248();
}

void CSPHNavAudiNG3Impl::requestSdsFileGet(const int &fileType, const int &destinationType, const int &inputType, const CHBString &language, const CHBString &fileName)
{
    m_2712.requestSdsFileGet(fileType, destinationType, inputType, language, fileName);
}
