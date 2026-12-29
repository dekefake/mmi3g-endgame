/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteCalcContext;
class SRGRPEStateMachineTable;
class SRoundaboutObject12Data;

class CRGRPEStateMachine {
public:
    const SRGRPEStateMachineTable *vf14() const __asm__("FUN_082eaf08");
};

class CRoundaboutObject12 {
public:
    int vf30() const __asm__("FUN_082d1ce0");

    int m_0[454];
    SRoundaboutObject12Data *m_1816;
};

class CRouteCalcState {
public:
    void change(CRouteCalcContext &context, CRouteCalcState &next) __asm__("FUN_082e9a5c");

    int m_0;
};

class CRoundaboutObject21 : public CRouteCalcState {
public:
    void vf10(CRouteCalcContext &context) __asm__("FUN_082e9950");
    void vf0c(CRouteCalcContext &context) __asm__("FUN_082e9994");
};

class CSpeechAnnouncement {
public:
    void vf2c(int value) __asm__("FUN_082f181c");
    void vf30(int value) __asm__("FUN_082f182e");
    void vf40(int value) __asm__("FUN_082f1840");
    void vf50(int value) __asm__("FUN_082f1864");
    void vf54(int value) __asm__("FUN_082f1876");
    void vf58(int value) __asm__("FUN_082f1888");
    void vf5c(int value) __asm__("FUN_082f189a");
    void vf60(int value) __asm__("FUN_082f18ac");
    void vf64(int value) __asm__("FUN_082f18be");
    void vf68(int value) __asm__("FUN_082f18d0");

    int m_0[13];
    short m_hours;
    short m_minutes;
    int m_56[11];
    int m_isDestinationStreet;
    int m_104[3];
    int m_street;
    short m_hour;
    short m_122;
    int m_country;
    int m_compass;
    int m_132;
    int m_priority;
    int m_exitNumber;
};

class SRoundaboutObject12Data {
public:
    int m_0[457];
    int m_1828;
};

CRouteCalcState &idleState() __asm__("FUN_082e98e0");
extern const SRGRPEStateMachineTable rgrpeStateMachineTableObject __asm__("d_09cd18e0");

int CRoundaboutObject12::vf30() const
{
    return m_1816->m_1828;
}

void CRoundaboutObject21::vf10(CRouteCalcContext &context)
{
    change(context, idleState());
}

void CRoundaboutObject21::vf0c(CRouteCalcContext &context)
{
    change(context, idleState());
}

const SRGRPEStateMachineTable *CRGRPEStateMachine::vf14() const
{
    return &rgrpeStateMachineTableObject;
}

void CSpeechAnnouncement::vf2c(int value)
{
    m_hours = value;
}

void CSpeechAnnouncement::vf30(int value)
{
    m_minutes = value;
}

void CSpeechAnnouncement::vf40(int value)
{
    m_isDestinationStreet = value;
}

void CSpeechAnnouncement::vf50(int value)
{
    m_street = value;
}

void CSpeechAnnouncement::vf54(int value)
{
    m_hour = value;
}

void CSpeechAnnouncement::vf58(int value)
{
    m_country = value;
}

void CSpeechAnnouncement::vf5c(int value)
{
    m_compass = value;
}

void CSpeechAnnouncement::vf60(int value)
{
    m_132 = value;
}

void CSpeechAnnouncement::vf64(int value)
{
    m_priority = value;
}

void CSpeechAnnouncement::vf68(int value)
{
    m_exitNumber = value;
}
