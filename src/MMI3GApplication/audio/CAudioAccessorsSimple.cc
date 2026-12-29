/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDiagnoseSpeechApi;
class CDiagnoseSpeechApiInfo;
class CDiagnoseSpeechApiInfoRef;

class CDiagnoseSpeechApiInfoRef {
public:
    CDiagnoseSpeechApiInfo *operator->() const { return m_0; }

    CDiagnoseSpeechApiInfo *m_0;
};

class CDiagnoseSpeechApi {
public:
    const char *vf10() __asm__("FUN_086030cc");
    const char *vf2c() __asm__("FUN_086030e2");

    int m_0[36];
    CDiagnoseSpeechApiInfoRef m_144;
};

class CDiagnoseSpeechApiInfo {
public:
    char m_0[17];
    char m_17[1];
};

const char *CDiagnoseSpeechApi::vf10()
{
    return m_144->m_17;
}

const char *CDiagnoseSpeechApi::vf2c()
{
    return m_144->m_17;
}
