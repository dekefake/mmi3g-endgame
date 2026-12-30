/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSmsDeliverPdu;
class CSmsDeliverPduData;
class CSmsUserText;

class CSmsDeliverPdu {
public:
    static int vfa8(CSmsDeliverPduData *smsDeliverPduData, const CHBString &text) __asm__("FUN_08f7b63c");
};

class CSmsUserText {
public:
    int setBinary(const CHBString &hex) __asm__("FUN_08f7936c");

    int m_0;
};

class CSmsDeliverPduData {
public:
    int m_0[3];
    CSmsUserText m_12;
};

int CSmsDeliverPdu::vfa8(CSmsDeliverPduData *smsDeliverPduData, const CHBString &text)
{
    return smsDeliverPduData->m_12.setBinary(text) ? 0 : 2;
}
