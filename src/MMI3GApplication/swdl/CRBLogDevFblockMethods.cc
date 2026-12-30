/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBLogRequest {
public:
    int m_0;
};

class CRBLogModeAttribute {
public:
    int m_0;
};

class CRBLogPhaseAttribute {
public:
    int m_0;
};

class CRBLogStreamAttribute {
public:
    int m_0;
};

class CRBLogProgressAttribute {
public:
    int m_0;
};

class CRBLogDevFblock {
public:
    CRBLogRequest *device() __asm__("FUN_0876651c");
    CRBLogRequest *version() __asm__("FUN_08766530");
    CRBLogRequest *status() __asm__("FUN_08766544");
    CRBLogModeAttribute *mode() __asm__("FUN_08766558");
    CRBLogPhaseAttribute *phase() __asm__("FUN_0876656c");
    CRBLogStreamAttribute *dataStatus() __asm__("FUN_08766594");
    CRBLogStreamAttribute *blockStatus() __asm__("FUN_087665a8");
    CRBLogRequest *module() __asm__("FUN_087665bc");
    CRBLogRequest *application() __asm__("FUN_087665d0");
    CRBLogProgressAttribute *progress() __asm__("FUN_087665e4");
    void *addr4416() __asm__("FUN_08766580");

private:
    int m_0[158];
    CRBLogRequest m_device;
    int m_636[130];
    CRBLogRequest m_version;
    int m_1160[176];
    CRBLogRequest m_status;
    int m_1868[111];
    CRBLogModeAttribute m_mode;
    int m_2316[141];
    CRBLogPhaseAttribute m_phase;
    int m_2884[383];
    int m_4416;
    int m_pad4420[125];
    CRBLogStreamAttribute m_dataStatus;
    int m_4924[154];
    CRBLogStreamAttribute m_blockStatus;
    int m_5544[268];
    CRBLogRequest m_module;
    int m_6620[353];
    CRBLogRequest m_application;
    int m_8036[173];
    CRBLogProgressAttribute m_progress;
};

CRBLogRequest *CRBLogDevFblock::device()
{
    return &m_device;
}

CRBLogRequest *CRBLogDevFblock::version()
{
    return &m_version;
}

CRBLogRequest *CRBLogDevFblock::status()
{
    return &m_status;
}

CRBLogModeAttribute *CRBLogDevFblock::mode()
{
    return &m_mode;
}

CRBLogPhaseAttribute *CRBLogDevFblock::phase()
{
    return &m_phase;
}

CRBLogStreamAttribute *CRBLogDevFblock::dataStatus()
{
    return &m_dataStatus;
}

CRBLogStreamAttribute *CRBLogDevFblock::blockStatus()
{
    return &m_blockStatus;
}

CRBLogRequest *CRBLogDevFblock::module()
{
    return &m_module;
}

CRBLogRequest *CRBLogDevFblock::application()
{
    return &m_application;
}

CRBLogProgressAttribute *CRBLogDevFblock::progress()
{
    return &m_progress;
}

void *CRBLogDevFblock::addr4416()
{
    return &m_4416;
}
