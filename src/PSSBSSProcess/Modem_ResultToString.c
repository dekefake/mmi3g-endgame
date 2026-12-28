/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ModemEnum {
    int value;
    const char *name;
};

int ModemEnum_FromString(const char *s, int *value, const struct ModemEnum *t) __asm__("FUN_08166534");
int ModemEnum_ToString(int value, const char **s, const struct ModemEnum *t) __asm__("FUN_08166594");
int Modem_ResultToString(int result, const char **str) __asm__("FUN_081665d0");
int Modem_TypeFromString(const char *s, int *value) __asm__("FUN_081665ec");
int Modem_DataModeFromString(const char *s, int *value) __asm__("FUN_08166608");
int Modem_LineFromString(const char *s, int *value) __asm__("FUN_08166624");

const struct ModemEnum modemLineTab[] __asm__("d_08353fe4") = {
    { 0, "transparent" },
    { 1, "nontransparent" },
    { -1 },
};

const struct ModemEnum modemDataModeTab[] __asm__("d_08353ffc") = {
    { 0, "asynchron" },
    { 1, "synchron" },
    { -1 },
};

const struct ModemEnum modemTypeTab[] __asm__("d_08354014") = {
    { 0, "v34" },
    { 1, "v110" },
    { -1 },
};

const struct ModemEnum modemResultTab[] __asm__("d_0835402c") = {
    { 0, "MODEM_RESULT_TIMEOUT" },
    { 1, "MODEM_RESULT_OK" },
    { 2, "MODEM_RESULT_NOT_SUPPORTED" },
    { 3, "MODEM_RESULT_NOT_ALLOWED" },
    { 4, "MODEM_RESULT_PARAMETER_ERROR" },
    { 5, "MODEM_RESULT_SYSTEM_ERROR" },
    { 6, "MODEM_RESULT_ABORTED" },
    { -1 },
};

int Modem_ResultToString(int result, const char **str)
{
    return ModemEnum_ToString(result, str, modemResultTab);
}

int Modem_TypeFromString(const char *s, int *value)
{
    return ModemEnum_FromString(s, value, modemTypeTab);
}

int Modem_DataModeFromString(const char *s, int *value)
{
    return ModemEnum_FromString(s, value, modemDataModeTab);
}

int Modem_LineFromString(const char *s, int *value)
{
    return ModemEnum_FromString(s, value, modemLineTab);
}
