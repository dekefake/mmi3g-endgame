/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CPMapInternalDataC1ERKS_=0x0856d670 _ZN18CSPDiagSerResponseC1ERKS_=0x085f3f7c _ZN19CSPHStartupResponseC1ERKS_=0x0871e8b4 _ZN21CSPProfMgrAdbResponseC1ERKS_=0x091d0730 _ZN22CHBMOSTControlResponseC1ERKS_=0x08088f64 _ZN22CSPHWavePlayerResponseC1ERKS_=0x091c7250 _ZN26CSPHMediaDiagnosisResponseC1ERKS_=0x09189590 _ZN27CSPHAudioManagementResponseC1ERKS_=0x09132828 _ZN28CSGDisplayManagementResponseC1ERKS_=0x085f6580 _ZN29CSPHDisplayManagementResponseC1ERKS_=0x0917c314 _ZN32CSPPhonebookDownloadCtrlResponseC1ERKS_=0x091cc020 */
class CSPDiagSerResponse {
public:
    CSPDiagSerResponse(const CSPDiagSerResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
};

CSPDiagSerResponse::CSPDiagSerResponse(const CSPDiagSerResponse &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

class CHBMOSTControlResponse {
public:
    CHBMOSTControlResponse(const CHBMOSTControlResponse &other);

private:
    signed char m_0;
    int m_4;
    int m_8;
};

CHBMOSTControlResponse::CHBMOSTControlResponse(const CHBMOSTControlResponse &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

class CSGDisplayManagementResponse {
public:
    CSGDisplayManagementResponse(const CSGDisplayManagementResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSGDisplayManagementResponse::CSGDisplayManagementResponse(const CSGDisplayManagementResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36)
{
}

class CSPHStartupResponse {
public:
    CSPHStartupResponse(const CSPHStartupResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

CSPHStartupResponse::CSPHStartupResponse(const CSPHStartupResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52), m_56(other.m_56)
{
}

class CSPHDisplayManagementResponse {
public:
    CSPHDisplayManagementResponse(const CSPHDisplayManagementResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSPHDisplayManagementResponse::CSPHDisplayManagementResponse(const CSPHDisplayManagementResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36)
{
}

class CSPProfMgrAdbResponse {
public:
    CSPProfMgrAdbResponse(const CSPProfMgrAdbResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSPProfMgrAdbResponse::CSPProfMgrAdbResponse(const CSPProfMgrAdbResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36)
{
}

class CPMapInternalData {
public:
    CPMapInternalData(const CPMapInternalData &other);

private:
    int m_0;
    int m_4;
    int m_8;
};

CPMapInternalData::CPMapInternalData(const CPMapInternalData &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

class CSPHAudioManagementResponse {
public:
    CSPHAudioManagementResponse(const CSPHAudioManagementResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CSPHAudioManagementResponse::CSPHAudioManagementResponse(const CSPHAudioManagementResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CSPHMediaDiagnosisResponse {
public:
    CSPHMediaDiagnosisResponse(const CSPHMediaDiagnosisResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
};

CSPHMediaDiagnosisResponse::CSPHMediaDiagnosisResponse(const CSPHMediaDiagnosisResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

class CSPHWavePlayerResponse {
public:
    CSPHWavePlayerResponse(const CSPHWavePlayerResponse &other);

private:
    short m_0;
    int m_4;
    int m_8;
    int m_12;
};

CSPHWavePlayerResponse::CSPHWavePlayerResponse(const CSPHWavePlayerResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CSPPhonebookDownloadCtrlResponse {
public:
    CSPPhonebookDownloadCtrlResponse(const CSPPhonebookDownloadCtrlResponse &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CSPPhonebookDownloadCtrlResponse::CSPPhonebookDownloadCtrlResponse(const CSPPhonebookDownloadCtrlResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20)
{
}
