/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN10CGLaneInfoC1Ev=0x0833a9e0 */
#include "CHBString.h"

extern const char laneFormat[] __asm__("s_0948b9b8");

class CGLaneInfo {
public:
    CGLaneInfo();
    CHBString toString() const __asm__("FUN_0833aaa0");

private:
    unsigned char m_type;
    signed char m_firstDirection;
    int m_firstMarking;
    signed char m_secondDirection;
    int m_secondMarking;
    signed char m_thirdDirection;
    int m_thirdMarking;
    signed char m_fourthDirection;
    int m_fourthMarking;
    signed char m_fifthDirection;
    int m_fifthMarking;
    signed char m_sixthDirection;
    int m_sixthMarking;
    unsigned char m_recommendation;
    unsigned char m_shape;
};

CGLaneInfo::CGLaneInfo()
{
    m_type = 0;
    m_firstDirection = -1;
    m_firstMarking = 0;
    m_secondDirection = -1;
    m_secondMarking = 0;
    m_thirdDirection = -1;
    m_thirdMarking = 0;
    m_fourthDirection = -1;
    m_fourthMarking = 0;
    m_fifthDirection = -1;
    m_fifthMarking = 0;
    m_sixthDirection = -1;
    m_sixthMarking = 0;
    m_recommendation = 2;
    m_shape = 0;
}

CHBString CGLaneInfo::toString() const
{
    CHBString text;
    text.format(laneFormat, m_type, m_firstDirection, m_firstMarking, m_secondDirection, m_secondMarking, m_thirdDirection, m_thirdMarking, m_fourthDirection, m_fourthMarking, m_fifthDirection, m_fifthMarking, m_sixthDirection, m_sixthMarking, m_recommendation, m_shape);
    return text;
}
