/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNetworkMasterDiagnostics {
public:
    void responseError(int status) __asm__("FUN_08dd6678");
    void responseTriggered(int functionId) __asm__("FUN_08dd669c");
};

void hbCheckFailed(int line, const char *file, const char *msg) __asm__("FUN_0807eea8");
extern const char textCGNetworkMasterDiagnosticsCpp[] __asm__("s_09852dc0");
extern const char textCGNetworkMasterDiagnosticsRespon[] __asm__("s_09852de0");
extern const char textCGNetworkMasterDiagnosticsReques[] __asm__("s_09852e1c");

void CGNetworkMasterDiagnostics::responseError(int status)
{
    hbCheckFailed(240, textCGNetworkMasterDiagnosticsCpp, textCGNetworkMasterDiagnosticsRespon);
}

void CGNetworkMasterDiagnostics::responseTriggered(int functionId)
{
    hbCheckFailed(213, textCGNetworkMasterDiagnosticsCpp, textCGNetworkMasterDiagnosticsReques);
}
