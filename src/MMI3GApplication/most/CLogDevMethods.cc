/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CControlRequest {
public:
    int m_0;
};

class CDTCPRequest {
public:
    int m_0;
};

class CLogDev {
public:
    CControlRequest *request() __asm__("FUN_08fe595c");
    CDTCPRequest *statusRequest() __asm__("FUN_08fe5970");

private:
    int m_0[261];
    CControlRequest m_request;
    int m_1048[148];
    CDTCPRequest m_statusRequest;
};

CControlRequest *CLogDev::request()
{
    return &m_request;
}

CDTCPRequest *CLogDev::statusRequest()
{
    return &m_statusRequest;
}
