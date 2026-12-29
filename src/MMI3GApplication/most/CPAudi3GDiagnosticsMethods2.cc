/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void sendDiagnostic(int code, int param1, int param2, unsigned char flag, long long extra, int arg6, int arg7) __asm__("FUN_09027a18");

class CPAudi3GDiagnostics {
public:
    void reportDiagnostic1(int, int param1, int param2, unsigned char flag) __asm__("FUN_08749084");
    void reportDiagnostic4(int, int param1, int param2, unsigned char flag) __asm__("FUN_0874919c");
    void reportDiagnostic5(int, int param1, int param2, unsigned char flag) __asm__("FUN_087491d0");
    void reportDiagnostic8(int, int param1, int param2, unsigned char flag) __asm__("FUN_08749378");
    void reportDiagnostic10(int, int param1, int param2, unsigned char flag) __asm__("FUN_087493ac");
    void reportDiagnostic11(int, int param1, int param2, unsigned char flag) __asm__("FUN_087493e0");
};

void CPAudi3GDiagnostics::reportDiagnostic1(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(1, param1, param2, flag, 0LL, 0, 0);
}

void CPAudi3GDiagnostics::reportDiagnostic4(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(4, param1, param2, flag, 0LL, 0, 0);
}

void CPAudi3GDiagnostics::reportDiagnostic5(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(5, param1, param2, flag, 0LL, 0, 0);
}

void CPAudi3GDiagnostics::reportDiagnostic8(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(8, param1, param2, flag, 0LL, 0, 0);
}

void CPAudi3GDiagnostics::reportDiagnostic10(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(10, param1, param2, flag, 0LL, 0, 0);
}

void CPAudi3GDiagnostics::reportDiagnostic11(int, int param1, int param2, unsigned char flag)
{
    sendDiagnostic(11, param1, param2, flag, 0LL, 0, 0);
}
