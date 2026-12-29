/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPAdbEngineeringResponseC1ERKS_=0x09121d90 _ZN24CSPHMediaMMECtrlResponseC1ERKS_=0x0918be64 _ZN32CSPHSelfDiagnosisTriggerResponseC1ERKS_=0x091a571c _ZN27CSPHTelephonyStatesResponseC1ERKS_=0x091b7ad0 _ZN16CSPVCardResponseC1ERKS_=0x091c8b88 _ZN27CSPShutdownCallbackResponseC1ERKS_=0x091ca10c */

class CSPAdbEngineeringResponse {
public:
    CSPAdbEngineeringResponse(const CSPAdbEngineeringResponse &other);

    int m_result;
    int m_status;
};

CSPAdbEngineeringResponse::CSPAdbEngineeringResponse(const CSPAdbEngineeringResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}

class CSPHMediaMMECtrlResponse {
public:
    CSPHMediaMMECtrlResponse(const CSPHMediaMMECtrlResponse &other);

    int m_result;
    int m_status;
};

CSPHMediaMMECtrlResponse::CSPHMediaMMECtrlResponse(const CSPHMediaMMECtrlResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}

class CSPHSelfDiagnosisTriggerResponse {
public:
    CSPHSelfDiagnosisTriggerResponse(const CSPHSelfDiagnosisTriggerResponse &other);

    int m_result;
    int m_status;
};

CSPHSelfDiagnosisTriggerResponse::CSPHSelfDiagnosisTriggerResponse(const CSPHSelfDiagnosisTriggerResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}

class CSPHTelephonyStatesResponse {
public:
    CSPHTelephonyStatesResponse(const CSPHTelephonyStatesResponse &other);

    int m_result;
    int m_status;
};

CSPHTelephonyStatesResponse::CSPHTelephonyStatesResponse(const CSPHTelephonyStatesResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}

class CSPVCardResponse {
public:
    CSPVCardResponse(const CSPVCardResponse &other);

    int m_result;
    int m_status;
};

CSPVCardResponse::CSPVCardResponse(const CSPVCardResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}

class CSPShutdownCallbackResponse {
public:
    CSPShutdownCallbackResponse(const CSPShutdownCallbackResponse &other);

    int m_result;
    int m_status;
};

CSPShutdownCallbackResponse::CSPShutdownCallbackResponse(const CSPShutdownCallbackResponse &other)
{
    m_result = other.m_result;
    int status = other.m_status;
    m_status = status;
}
