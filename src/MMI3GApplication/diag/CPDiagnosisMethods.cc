/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagStream;
class CPDiagnosis;
class SDiagnosisData;

class CDiagnosis {
public:
    int startupResult() __asm__("FUN_08fd33e0");
    void start(CPDiagnosis *owner, const char *fallbackConfig) __asm__("FUN_08fd3414");
    const unsigned char *startupData() __asm__("FUN_08fd3818");
};

class CDiagnosisData {
public:
    const CDiagStream &streamOf(int function, int size) __asm__("FUN_0874cdc0");

    int m_0;
};

class CPDiagnosis {
public:
    void start() __asm__("FUN_086f4c48");
    const CDiagStream &streamOf(int function, int size) __asm__("FUN_086f4c90");
    void readConfiguration(const char *name) __asm__("FUN_08fd3a04");
    int startupResult() __asm__("FUN_08fd3b4c");
    const unsigned char *startupData() __asm__("FUN_08fd3b64");

private:
    int m_0[2];
    CDiagnosis *m_8;
    int m_12[55];
    SDiagnosisData *m_232;
    int m_236[2];
    SDiagnosisData *m_244;
};

class SDiagnosisData {
public:
    int m_0;
    int m_4[381];
    CDiagnosisData m_1528;
};

void CPDiagnosis::start()
{
}

const CDiagStream &CPDiagnosis::streamOf(int function, int size)
{
    m_232->m_0 = size;
    return m_244->m_1528.streamOf(function, size);
}

void CPDiagnosis::readConfiguration(const char *name)
{
    m_8->start(this, name);
}

int CPDiagnosis::startupResult()
{
    return m_8->startupResult();
}

const unsigned char *CPDiagnosis::startupData()
{
    return m_8->startupData();
}
