/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CHBDmsSqlProxyC1Eii=0x08f5fbd8 _ZTV14CHBDmsSqlProxy=0x099305ac _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN10CHBIntListC1Ev=0x08099b5c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08f5fa58");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CHBDmsSqlProxy : public CHBClient {
public:
    CHBDmsSqlProxy(int a, int b);
    virtual ~CHBDmsSqlProxy();

private:
    CHBDmsTableChange m_100;
    int m_versions[1];
    int m_requests[5];
    CHBSqlResult m_132;
    CHBSqlSerializedRecordset m_144;
    CHBIntList m_232;
};

CHBDmsSqlProxy::CHBDmsSqlProxy(int a, int b)
    : CHBClient(a, b, 25, attributeInfo(), m_versions, m_requests), m_132(0)
{
}

CHBDmsSqlProxy *createCHBDmsSqlProxy(int a, int b) __asm__("FUN_08f5fc6c");

CHBDmsSqlProxy *createCHBDmsSqlProxy(int a, int b)
{
    return new CHBDmsSqlProxy(a, b);
}
