/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CTMCStationListPropertyLogDev=0x0940b154 _ZN20CTMCTunerPropertyc18D1Ev=0x081b8eac _ZN20CTMCTunerProperty206D1Ev=0x081b8cd0 _ZN20CTMCTunerProperty205D1Ev=0x081b8b34 _ZN23CTMCStationListPropertyD1Ev=0x081b9624 _ZN23CTMCServiceListPropertyD1Ev=0x081b996c _ZN20CTMCTunerProperty202D1Ev=0x081b8968 _ZN20CTMCTunerProperty100D1Ev=0x081b8760 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN29CTMCStationListPropertyLogDevD1Ev=0x081b9b6c _ZN29CTMCStationListPropertyLogDevD0Ev=0x081b9ac8 _ZdlPv=0x0807e414 */

#pragma interface

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CTMCServiceListProperty {
public:
    ~CTMCServiceListProperty();

    int m_0;
};

class CTMCStationListProperty {
public:
    ~CTMCStationListProperty();

    int m_0;
};

class CTMCTunerPropertyc18 {
public:
    ~CTMCTunerPropertyc18();

    int m_0;
};

class CTMCTunerProperty206 {
public:
    ~CTMCTunerProperty206();

    int m_0;
};

class CTMCTunerProperty205 {
public:
    ~CTMCTunerProperty205();

    int m_0;
};

class CTMCTunerProperty202 {
public:
    ~CTMCTunerProperty202();

    int m_0;
};

class CTMCTunerProperty100 {
public:
    ~CTMCTunerProperty100();

    int m_0;
};

class CTMCStationListPropertyLogDev : public CHBLogDevBase {
public:
    virtual ~CTMCStationListPropertyLogDev();

private:
    CTMCTunerProperty100 m_92;
    int m_96[134];
    CTMCTunerProperty202 m_632;
    int m_636[110];
    CTMCServiceListProperty m_1076;
    int m_1080[125];
    CTMCStationListProperty m_1580;
    int m_1584[133];
    CTMCTunerProperty205 m_2116;
    int m_2120[122];
    CTMCTunerProperty206 m_2608;
    int m_2612[111];
    CTMCTunerPropertyc18 m_3056;
};

CTMCStationListPropertyLogDev::~CTMCStationListPropertyLogDev()
{
}
