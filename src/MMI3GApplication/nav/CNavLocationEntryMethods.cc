/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavPosition;
class CSGNavAppProxy;

class CGNavAppBase {
public:
    CSGNavAppProxy *navDevCtrl() const __asm__("FUN_08135edc");
};

class CSGNavAppEventListener {
public:
    int m_0;
};

class CNavLocation {
public:
    int m_0;
};

class CGNavAppPoiInputSM {
public:
    void requestSpellResult() __asm__("FUN_0813f2a8");

    int m_0;
    CGNavAppBase *m_4;
    int m_8;
    CSGNavAppEventListener m_12;
    int m_16[7];
    int m_44;
    int m_48[38];
    CNavLocation m_200;
};

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(const CNavPosition &other) __asm__("FUN_08340678");

    int m_0;
};

class CNavLocationEntry {
public:
    void setName(const CHBString &name) __asm__("FUN_0813ecc4");
    void setPosition(const CNavPosition &position) __asm__("FUN_081517b8");
    void setCriterion(int criterion) __asm__("FUN_081270de");

    int m_criterion;
    int m_pad4;
    CHBString m_name;
    CNavGeoPosition m_position;
};

class CSGNavAppProxy {
public:
    int requestLI_GetSpellerData(CSGNavAppEventListener *listener, const CNavLocation &location) __asm__("FUN_08106204");
};

void CNavLocationEntry::setName(const CHBString &name)
{
    m_name = name;
}

void CGNavAppPoiInputSM::requestSpellResult()
{
    m_44 = 1;
    m_4->navDevCtrl()->requestLI_GetSpellerData(&m_12, m_200);
}

void CNavLocationEntry::setPosition(const CNavPosition &position)
{
    m_position = position;
}

void CNavLocationEntry::setCriterion(int criterion)
{
    m_criterion = criterion;
}
