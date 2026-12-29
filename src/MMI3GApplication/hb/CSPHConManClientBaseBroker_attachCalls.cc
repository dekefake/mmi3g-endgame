/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSCradleDiagnoseClientBaseBroker {
public:
    static CSCradleDiagnoseClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0919a5f4");
};

void createProxy() __asm__("FUN_0919a87c");
extern const char sSCradleDiagnose[] __asm__("d_099d863c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSCradleDiagnoseClientBaseBroker *CSCradleDiagnoseClientBaseBroker::attach(const char *text, int value)
{
    return (CSCradleDiagnoseClientBaseBroker *)hbGetProxyMajor(sSCradleDiagnose, text, createProxy, value, 1);
}
