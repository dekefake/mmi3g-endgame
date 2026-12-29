/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const unsigned char g_diagStartupData[] __asm__("d_09a5cbac");

class CPDiagnosisStartup {
public:
    static const unsigned char *startupData() __asm__("FUN_08fd3818");
};

const unsigned char *CPDiagnosisStartup::startupData()
{
    return g_diagStartupData;
}
