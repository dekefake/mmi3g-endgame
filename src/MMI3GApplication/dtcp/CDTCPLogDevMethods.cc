/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPContentKeyProcedure {
public:
    int m_0;
};

class CDTCPProcedure {
public:
    int m_0;
};

class CDTCPLogDev {
public:
    CDTCPContentKeyProcedure *contentKeyProcedure() __asm__("FUN_0843f382");
    CDTCPProcedure *statusProperty() __asm__("FUN_0843f396");

private:
    int m_0[143];
    CDTCPContentKeyProcedure m_contentKeyProcedure;
    int m_576[155];
    CDTCPProcedure m_statusProperty;
};

CDTCPContentKeyProcedure *CDTCPLogDev::contentKeyProcedure()
{
    return &m_contentKeyProcedure;
}

CDTCPProcedure *CDTCPLogDev::statusProperty()
{
    return &m_statusProperty;
}
