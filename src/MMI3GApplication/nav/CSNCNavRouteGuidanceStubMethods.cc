/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavPayload;
class SLaneDescription;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CNavPayload &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CLaneGuidance {
public:
    CLaneGuidance &operator=(const SLaneDescription &other) __asm__("FUN_081d0774");

    int m_0;
};

class CSNCNavRouteGuidanceStub {
public:
    void notify(unsigned id) __asm__("FUN_08e512dc");
    void setManeuverDescriptionList(const CNavPayload &data) __asm__("FUN_08e519d4");
    void setRerouteInformation(const CHBString &text) __asm__("FUN_08e51a34");
    void setLaneDescription(const SLaneDescription &lanes) __asm__("FUN_08e51be4");
    void setNextTurnToInfo(const CHBString &text) __asm__("FUN_08e51d04");
    void setTurnToInfo(const CHBString &text) __asm__("FUN_08e51d34");
    void setNextPositionInfo(const CHBString &text) __asm__("FUN_08e51d64");
    void setCurrentPositionInfo(const CHBString &text) __asm__("FUN_08e51d90");

private:
    int m_0[30];
    CHBString m_120;
    CHBString m_124;
    CHBString m_128;
    CHBString m_132;
    int m_136[42];
    CLaneGuidance m_304;
    int m_308[26];
    CHBString m_412;
    int m_416[4];
    CHBByteBuffer m_432;
};

void CSNCNavRouteGuidanceStub::setManeuverDescriptionList(const CNavPayload &data)
{
    m_432 = data;
    notify(-1073741804);
}

void CSNCNavRouteGuidanceStub::setRerouteInformation(const CHBString &text)
{
    m_412 = text;
    notify(-1073741807);
}

void CSNCNavRouteGuidanceStub::setLaneDescription(const SLaneDescription &lanes)
{
    m_304 = lanes;
    notify(-1073741815);
}

void CSNCNavRouteGuidanceStub::setNextTurnToInfo(const CHBString &text)
{
    m_132 = text;
    notify(-1073741820);
}

void CSNCNavRouteGuidanceStub::setTurnToInfo(const CHBString &text)
{
    m_128 = text;
    notify(-1073741821);
}

void CSNCNavRouteGuidanceStub::setNextPositionInfo(const CHBString &text)
{
    m_124 = text;
    notify(-1073741822);
}

void CSNCNavRouteGuidanceStub::setCurrentPositionInfo(const CHBString &text)
{
    m_120 = text;
    notify(-1073741823);
}
