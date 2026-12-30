/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLaneInfoC1Ev=0x085cc16c */
class CHmiLocationData;
class CNavLocation;
class CNavSegmentKey;

class CSegmentReference {
public:
    void get(CNavSegmentKey &, const int &, const int &, const int &) __asm__("FUN_081b045c");
};

class CRouteSegmentKey : public CSegmentReference {
public:
    void read(CNavSegmentKey &navSegmentKey) __asm__("FUN_085ccf44");
};

class CNavSegmentKey {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class CNavLaneInfoList {
public:
    void clear() __asm__("FUN_085cd920");
};

class CNavLaneInfo {
public:
    CNavLaneInfo();

    int m_pad[13];
};

class CNavLocationNameList {
public:
};

class CNavLocationDescriptor {
public:
    void copy(CNavLocationNameList &, CNavLocation &) __asm__("FUN_085cfe00");
    void convertTo(CHmiLocationData &hmiLocationData) __asm__("FUN_085cff28");

    int m_pad[2];
    CNavLocationNameList m_navLocationNameList;
    int m_pad2[7];
    CNavLocationNameList m_navLocationNameList2;
    int m_pad3[7];
    CNavLocationNameList m_navLocationNameList3;
};

class CNavLocationDetails {
public:
    void setDetails(CNavLocation &) __asm__("FUN_0810f558");
    void setDescription(CNavLocation &) __asm__("FUN_0810f570");
    void setLocation(CNavLocation &) __asm__("FUN_08344ad4");
};

class CHmiLocationData : public CNavLocationDetails {
public:
};

class CNavLocation {
public:
    ~CNavLocation();
    CNavLocation();

    int m_pad[8];
};

class CHBReportData {
public:
    CHBReportData &operator=(CHBReportData &) __asm__("FUN_08086194");
};

class CFieldQ : public CHBReportData {
public:
    CFieldQ &operator=(CFieldQ &fieldQ) __asm__("FUN_08709244");
};

class CSPHPersistenceClientBaseBroker {
public:
    static CSPHPersistenceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08719548");
};

class CSPHOnOffClientBaseBroker {
public:
    static CSPHOnOffClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08768818");
};

void createProxy() __asm__("FUN_08719c5c");
void createProxy2() __asm__("FUN_08768c20");
extern const char sSPHPersistence[] __asm__("s_095d8238");
extern const char sSPHOnOff[] __asm__("s_095e53ec");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void resize(CNavLaneInfoList *, int, CNavLaneInfo *) __asm__("FUN_085cd8a0");

void CRouteSegmentKey::read(CNavSegmentKey &navSegmentKey)
{
    get(navSegmentKey, navSegmentKey.m_value2, navSegmentKey.m_value3, navSegmentKey.m_value4);
}

void CNavLaneInfoList::clear()
{
    CNavLaneInfo navLaneInfo;
    resize(this, 0, &navLaneInfo);
}

void CNavLocationDescriptor::convertTo(CHmiLocationData &hmiLocationData)
{
    CNavLocation navLocation;
    copy(m_navLocationNameList, navLocation);
    hmiLocationData.setLocation(navLocation);
    copy(m_navLocationNameList2, navLocation);
    hmiLocationData.setDetails(navLocation);
    copy(m_navLocationNameList3, navLocation);
    hmiLocationData.setDescription(navLocation);
}

CFieldQ &CFieldQ::operator=(CFieldQ &fieldQ)
{
    if (&fieldQ != this)
        CHBReportData::operator=(fieldQ);
    return *this;
}

CSPHPersistenceClientBaseBroker *CSPHPersistenceClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHPersistenceClientBaseBroker *)hbGetProxyMajor(sSPHPersistence, text, createProxy, value, 1);
}

CSPHOnOffClientBaseBroker *CSPHOnOffClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHOnOffClientBaseBroker *)hbGetProxyMajor(sSPHOnOff, text, createProxy2, value, 1);
}
