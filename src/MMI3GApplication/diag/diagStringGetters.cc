/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_HBpersistenceDiagnosisCfg[] __asm__("s_095d0f44");
extern const char s_HBpersistenceDiagdebugCfg[] __asm__("s_095d0f64");
extern const char s_WAI005[] __asm__("s_09a2433c");
extern const char s_Text10052005[] __asm__("s_09a24344");
extern const char s_RTD005[] __asm__("s_09a24350");
extern const char s_Text08072004[] __asm__("s_09a24358");
extern const char s_POR101[] __asm__("s_09a24364");
extern const char s_Text20070417[] __asm__("s_09a24370");
extern const char s_MRD002[] __asm__("s_09a2437c");
extern const char s_Text15062007[] __asm__("s_09a24384");
extern const char s_MLC001[] __asm__("s_09a24390");
extern const char s_Text29102004[] __asm__("s_09a24398");
extern const char s_RLC001[] __asm__("s_09a243a4");
extern const char s_Text080720042[] __asm__("s_09a243ac");
extern const char s_Text20080619[] __asm__("s_09a243bc");
extern const char s_E333[] __asm__("s_09a243c8");
extern const char s_XACLIB750BaseE008[] __asm__("s_09a243d0");
extern const char s_DDBTimer[] __asm__("s_09a2534c");
extern const char s_DDBSelect[] __asm__("s_09a25a0c");
extern const char s_DDBIOSub[] __asm__("s_09a25f1c");
extern const char s_DDBFormat[] __asm__("s_09a26784");

class CPDiagnosis {
public:
    const char *getTextVf18() const __asm__("FUN_086f1730");
    const char *getTextVf1c() const __asm__("FUN_086f1744");
};

class CRBDiagIOSub {
public:
    const char *getTextVf14() const __asm__("FUN_093b1b7c");
};

class CRBDiagSelect {
public:
    const char *getTextVf14() const __asm__("FUN_093af0f4");
};

class CRBDiagTimer {
public:
    const char *getTextVf14() const __asm__("FUN_093accec");
};

class DiagFormat {
public:
    const char *getTextVf14() const __asm__("FUN_093b5594");
};

const char *getWAI005() __asm__("FUN_093a4634");
const char *getText10052005() __asm__("FUN_093a4648");
const char *getRTD005() __asm__("FUN_093a465c");
const char *getText08072004() __asm__("FUN_093a4670");
const char *getPOR101() __asm__("FUN_093a4684");
const char *getText20070417() __asm__("FUN_093a4698");
const char *getMRD002() __asm__("FUN_093a46ac");
const char *getText15062007() __asm__("FUN_093a46c0");
const char *getMLC001() __asm__("FUN_093a46d4");
const char *getText29102004() __asm__("FUN_093a46e8");
const char *getRLC001() __asm__("FUN_093a46fc");
const char *getText080720042() __asm__("FUN_093a4710");
const char *getText20080619() __asm__("FUN_093a47a4");
const char *getE333() __asm__("FUN_093a47b8");
const char *getXACLIB750BaseE008() __asm__("FUN_093a47e0");

const char *CPDiagnosis::getTextVf18() const
{
    return s_HBpersistenceDiagnosisCfg;
}

const char *CPDiagnosis::getTextVf1c() const
{
    return s_HBpersistenceDiagdebugCfg;
}

const char *CRBDiagIOSub::getTextVf14() const
{
    return s_DDBIOSub;
}

const char *CRBDiagSelect::getTextVf14() const
{
    return s_DDBSelect;
}

const char *CRBDiagTimer::getTextVf14() const
{
    return s_DDBTimer;
}

const char *DiagFormat::getTextVf14() const
{
    return s_DDBFormat;
}

const char *getWAI005()
{
    return s_WAI005;
}

const char *getText10052005()
{
    return s_Text10052005;
}

const char *getRTD005()
{
    return s_RTD005;
}

const char *getText08072004()
{
    return s_Text08072004;
}

const char *getPOR101()
{
    return s_POR101;
}

const char *getText20070417()
{
    return s_Text20070417;
}

const char *getMRD002()
{
    return s_MRD002;
}

const char *getText15062007()
{
    return s_Text15062007;
}

const char *getMLC001()
{
    return s_MLC001;
}

const char *getText29102004()
{
    return s_Text29102004;
}

const char *getRLC001()
{
    return s_RLC001;
}

const char *getText080720042()
{
    return s_Text080720042;
}

const char *getText20080619()
{
    return s_Text20080619;
}

const char *getE333()
{
    return s_E333;
}

const char *getXACLIB750BaseE008()
{
    return s_XACLIB750BaseE008;
}
