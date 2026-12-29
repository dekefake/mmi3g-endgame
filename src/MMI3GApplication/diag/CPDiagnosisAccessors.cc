/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagTelegram;

class CDiagnosisData {
public:
    void process(const CDiagTelegram &telegram, int kind) __asm__("FUN_08fd3724");
};

class CPDiagnosis {
public:
    void process(const CDiagTelegram &telegram, int kind) __asm__("FUN_08fd3a20");

private:
    int m_0[2];
    CDiagnosisData *m_8;
};

void diagLogBlocks(const char *text, const CDiagTelegram &blocks, int value) __asm__("FUN_08fd44e0");
void diagLog(const char *text) __asm__("FUN_08fd46fc");
void diagRecord(unsigned char event, int info, int restart) __asm__("FUN_08fd530c");
extern const char textEXTERNCh[] __asm__("s_0996f280");
extern const char textCGDiagnosisReceiveDiagTelegramBE[] __asm__("s_0996f290");
extern const char textCGDiagnosisReceiveDiagTelegramEN[] __asm__("s_0996f2b8");

void CPDiagnosis::process(const CDiagTelegram &telegram, int kind)
{
    diagLogBlocks(textEXTERNCh, telegram, kind);
    diagRecord(0, 0, 1);
    diagLog(textCGDiagnosisReceiveDiagTelegramBE);
    m_8->process(telegram, kind);
    diagLog(textCGDiagnosisReceiveDiagTelegramEN);
}
