/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListC1ERS_=0x0806c508 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN13CLongLongListC1ERS_=0x087d1a14 _ZN11Arguments36C1ER15Arguments36Data=0x090e4d74 _ZN19CSPHVCardExchangeSAC1ER23CSPHVCardExchangeSAData=0x0911f340 */
#include "CHBString.h"

class Arguments36Data;
class CSPHVCardExchangeSAData;

class CHBSqlStringList {
public:
    CHBSqlStringList(CHBSqlStringList &);
    CHBSqlStringList();
};

class Arguments36 {
public:
    Arguments36(Arguments36Data &arguments36Data);

    int m_value;
    CHBSqlStringList m_sqlStringList;
    int m_pad[3];
    CHBString m_string;
    CHBString m_string2;
    int m_value2;
};

class CLongLongList {
public:
    CLongLongList(CLongLongList &);
    CLongLongList();
};

class CSPHVCardExchangeSA {
public:
    CSPHVCardExchangeSA(CSPHVCardExchangeSAData &hvCardExchangeSAData);

    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
    CLongLongList m_longLongList;
};

class CSPHDiagHMIMethodsStub {
public:
    void sendError(unsigned) __asm__("FUN_09176eb8");
    void releaseStreams() __asm__("FUN_09177078");
};

class Arguments36Data {
public:
    int m_value;
    CHBSqlStringList m_sqlStringList;
    int m_pad[3];
    CHBString m_string;
    CHBString m_string2;
    int m_value2;
};

class CSPHVCardExchangeSAData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
    CLongLongList m_longLongList;
};

extern unsigned g_value[] __asm__("d_099d5e08");

Arguments36::Arguments36(Arguments36Data &arguments36Data)
    : m_value(arguments36Data.m_value), m_sqlStringList(arguments36Data.m_sqlStringList), m_string(arguments36Data.m_string), m_string2(arguments36Data.m_string2)
{
    m_value2 = arguments36Data.m_value2;
}

CSPHVCardExchangeSA::CSPHVCardExchangeSA(CSPHVCardExchangeSAData &hvCardExchangeSAData)
    : m_value(hvCardExchangeSAData.m_value), m_string(hvCardExchangeSAData.m_string), m_value2(hvCardExchangeSAData.m_value2), m_value3(hvCardExchangeSAData.m_value3), m_longLongList(hvCardExchangeSAData.m_longLongList)
{
}

void CSPHDiagHMIMethodsStub::releaseStreams()
{
    for (unsigned i = 0; i < 9; i++) {
        unsigned result = g_value[i];
        sendError(result);
    }
}
