/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN14CNavTripStartsD1Ev=0x08e3a204 _ZN12CChannelListD1Ev=0x0808588c _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN20CLISelectionCriteriaD1Ev=0x08e3b35c _ZN11CMostHandleD1Ev=0x08defd54 _ZN16SValueListStatusD1Ev=0x081d7c58 _ZN24CSNCNavLocationInputDataD1Ev=0x081d9334 */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CLISelectionCriteria {
public:
    ~CLISelectionCriteria();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CNavTripStarts {
public:
    ~CNavTripStarts();

    int m_0;
};

class SValueListStatus {
public:
    ~SValueListStatus();

    int m_0;
};

class CSNCNavLocationInputData {
public:
    ~CSNCNavLocationInputData();

private:
    int m_0;
    SValueListStatus m_4;
    int m_8[7];
    CMostHandle m_36;
    int m_40[2];
    CHBString m_48;
    CLISelectionCriteria m_52;
    int m_56[7];
    CNavTripStart m_84;
    int m_88[16];
    CHBSqlStringList m_152;
    int m_156[3];
    CChannelList m_168;
    int m_172[3];
    CHBString m_184;
    CHBString m_188;
    int m_192;
    CNavTripStart m_196;
    int m_200[14];
    CNavTripStart m_256;
    int m_260[13];
    CChannelList m_312;
    int m_316[8];
    CNavTripStarts m_348;
    int m_352[28];
    CHBString m_464;
    CHBSqlStringList m_468;
    int m_472[3];
    CHBSqlStringList m_484;
};

CSNCNavLocationInputData::~CSNCNavLocationInputData()
{
}
