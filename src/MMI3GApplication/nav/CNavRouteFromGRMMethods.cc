/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMessageAddress;
class SNavCoreMessage;
class SNavRouteFromGRMData;

class CNavRouteDeviation {
public:
    void readRP_DeviationCalculate(const SNavCoreMessage *result, const CHBMessageAddress &client) __asm__("FUN_081ed908");

    int m_0;
};

class CNavRouteFromGRM {
public:
    void readRP_DeviationCalculate(const SNavCoreMessage *message, const CHBMessageAddress &client) __asm__("FUN_081ec7b0");
    void readRing() __asm__("FUN_081ec9f0");
    void readRingSpeicher() __asm__("FUN_081ecc48");

private:
    int m_0[5];
    SNavRouteFromGRMData *m_20;
};

class SNavRouteFromGRMData {
public:
    int m_0[648];
    CNavRouteDeviation m_2592;
};

void CNavRouteFromGRM::readRP_DeviationCalculate(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    m_20->m_2592.readRP_DeviationCalculate(message, client);
}

void CNavRouteFromGRM::readRingSpeicher()
{
    readRing();
}
