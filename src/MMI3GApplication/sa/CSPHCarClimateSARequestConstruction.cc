/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHCarClimateSARequestDataC1Ev=0x0909e3f4 _ZN23CSPHCarClimateSARequestC1Ev=0x0909e40c _ZN13SAuxTimerDataD1Ev=0x09144690 _ZN23CSPHCarClimateSARequestD1Ev=0x0909e424 */

class CSPHCarClimateSARequestData {
public:
    CSPHCarClimateSARequestData();

    int m_0;
};

class SAuxTimerData {
public:
    ~SAuxTimerData();

    int m_0;
};

class CSPHCarClimateSARequest {
public:
    CSPHCarClimateSARequest();
    ~CSPHCarClimateSARequest();

private:
    int m_0[28];
    CSPHCarClimateSARequestData m_112;
    SAuxTimerData m_116;
};

CSPHCarClimateSARequest::CSPHCarClimateSARequest()
{
}

CSPHCarClimateSARequest::~CSPHCarClimateSARequest()
{
}
