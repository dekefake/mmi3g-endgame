/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CManeuverSpeechC1Ev=0x0821ed7c _ZN14CManeuverTextsC1Ev=0x0828b29c _ZN14CNavCoordinateC1Ev=0x0820827c _ZN13CSignPostTextC1Ev=0x0821127c */
#include "CNavCoordinate.h"

class CManeuverTexts {
public:
    CManeuverTexts();
    void clear() __asm__("FUN_0828b198");

private:
    int m_0[86];
};

class CSignPostText {
public:
    CSignPostText();

private:
    int m_0[255];
};

class CManeuverSpeech {
public:
    CManeuverSpeech();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    short m_index;
    short m_count;
    int m_isFirst;
    CManeuverTexts m_texts;
    short m_direction;
    CNavCoordinate m_position;
    CSignPostText m_signPost;
};

CManeuverSpeech::CManeuverSpeech()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_index(-1), m_count(0), m_isFirst(1), m_direction(0)
{
    m_texts.clear();
}
