/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CHBDmsSqlProxyC1EPKcRK10CHBChannel=0x08f5fbd8 _ZTV14CHBDmsSqlProxy=0x099305ac _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN10CHBIntListC1Ev=0x08099b5c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08f5fa58");

struct CHBDmsTableChange {
    CHBDmsTableChange();

    int m_0[2];
};

struct CHBSqlResult {
    CHBSqlResult(int size);

    int m_0[3];
};

struct CHBSqlSerializedRecordset {
    CHBSqlSerializedRecordset();

    int m_0[22];
};

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CHBDmsSqlProxy : public CHBProxyBase {
public:
    CHBDmsSqlProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBDmsSqlProxy();

private:
    CHBDmsTableChange m_100;
    int m_versions[1];
    int m_requests[5];
    CHBSqlResult m_132;
    CHBSqlSerializedRecordset m_144;
    CHBIntList m_232;
};

CHBDmsSqlProxy::CHBDmsSqlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 25, attributeInfo(), m_versions, m_requests), m_132(0)
{
}

CHBDmsSqlProxy *createCHBDmsSqlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08f5fc6c");

CHBDmsSqlProxy *createCHBDmsSqlProxy(const char *key, const CHBChannel &channel)
{
    return new CHBDmsSqlProxy(key, channel);
}
