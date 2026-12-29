/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN13CVCardCommandC2EP20CVCardCommandHandler=0x088abc3c _ZTV13CVCardCommand=0x09692d10 */
#include "CHBString.h"

#pragma interface

class CHBDmsSqlClient;
class CLongLongList;
class CVCardCommandHandler;

class CVCardExchangePresCtrl {
public:
    void exportVCard(const int &, CHBString &, const int &, const int &, CLongLongList &) __asm__("FUN_088a4060");
};

class CVCardCommand {
public:
    CVCardCommand(CVCardCommandHandler *cvCardCommandHandler);
    virtual void v0();

    CHBDmsSqlClient *m_dmsSqlClient;
    CVCardCommandHandler *m_cvCardCommandHandler;
};

class CLongLongList {
public:
};

class CVCardParserData {
public:
    int m_pad[2];
    CVCardExchangePresCtrl *m_cvCardExchangePresCtrl;
    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
    CLongLongList m_longLongList;
};

extern const char sAddrbook[] __asm__("s_09692d54");

CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");
void exportVCard(CVCardParserData *cvCardParserData) __asm__("FUN_088a6118");

void exportVCard(CVCardParserData *cvCardParserData)
{
    cvCardParserData->m_cvCardExchangePresCtrl->exportVCard(cvCardParserData->m_value, cvCardParserData->m_string, cvCardParserData->m_value2, cvCardParserData->m_value3, cvCardParserData->m_longLongList);
}

CVCardCommand::CVCardCommand(CVCardCommandHandler *cvCardCommandHandler)
{
    {
        CHBString string(sAddrbook);
        m_dmsSqlClient = dmsSqlClient(string);
    }
    m_cvCardCommandHandler = cvCardCommandHandler;
}
