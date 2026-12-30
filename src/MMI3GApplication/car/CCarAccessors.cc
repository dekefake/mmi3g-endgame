/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09674bc4 .LC1=0x09674bcc */
class CCarComfortBAPHandler;
class CCarDriverAssistanceBAPHandler;
class CCarDriverAssistanceBAPHandlerData;
class CCarKombiBAPHandler;
class CCarKombiBAPHandlerData;
class CCarKombiBaseHandler;
class CCarKombiModel;
class CCarParkingSystemBAPHandler;
class CCarTrainRule;
class CCarTrainRuleData;
class CSPHCarDriverAssistanceAttribute5;

class CCarTrainRuleData {
public:
    int m_0[5];
    unsigned m_20;
};

class CCarTrainRule {
public:
    int vf08(int value, CCarTrainRuleData *carTrainRuleData) __asm__("FUN_0823a4f4");
};

class CCarComfortBAPHandler {
public:
    int value(int value) __asm__("FUN_08854d80");
};

class CCarDriverAssistanceBAPHandlerData {
public:
    signed char m_0;
};

class CCarDriverAssistanceBAPHandler {
public:
    bool isEqual(CCarDriverAssistanceBAPHandlerData *data) __asm__("FUN_0885a5b4");
};

class CCarKombiBaseHandler {
public:
    const char *value() __asm__("FUN_08865220");
};

class CCarParkingSystemBAPHandler {
public:
    int isChimeReady() __asm__("FUN_0886ead4");
    int isChimeAvailable() __asm__("FUN_0886eae8");

    int m_0[8];
    int m_32;
    int m_36;
};

class CCarKombiBAPHandlerData {
public:
    signed char m_0;
};

class CCarKombiBAPHandler {
public:
    bool isEqual(CCarKombiBAPHandlerData *data) __asm__("FUN_088779e8");
};

class CSPHCarDriverAssistanceAttribute5 {
public:
    bool isEqual(CSPHCarDriverAssistanceAttribute5 *other) __asm__("FUN_0915449c");

    int m_0;
};

class CCarKombiModel {
public:
    int *data() __asm__("FUN_091e4682");

    int m_0[7983];
    int m_31932;
};

extern signed char s_carComfortBAPHandlerValue __asm__("d_09a3bb00");

int CCarTrainRule::vf08(int value, CCarTrainRuleData *carTrainRuleData)
{
    return ((unsigned)(carTrainRuleData->m_20 >> 8) >> 1) & 1;
}

int CCarComfortBAPHandler::value(int value)
{
    return (unsigned char)(value ^ s_carComfortBAPHandlerValue);
}

bool CCarDriverAssistanceBAPHandler::isEqual(CCarDriverAssistanceBAPHandlerData *data)
{
    return !data->m_0;
}

const char *CCarKombiBaseHandler::value()
{
    return !this ? "false" : "true";
}

int CCarParkingSystemBAPHandler::isChimeReady()
{
    return m_32 == 1;
}

int CCarParkingSystemBAPHandler::isChimeAvailable()
{
    return m_36 == 1;
}

bool CCarKombiBAPHandler::isEqual(CCarKombiBAPHandlerData *data)
{
    return !data->m_0;
}

bool CSPHCarDriverAssistanceAttribute5::isEqual(CSPHCarDriverAssistanceAttribute5 *other)
{
    if (this == other)
        return true;
    return m_0 == other->m_0;
}

int *CCarKombiModel::data()
{
    return &m_31932;
}
