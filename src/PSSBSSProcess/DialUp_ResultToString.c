/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUpEnum {
    const char *name;
    int value;
};

const char *DialUp_ResultToString(int value) __asm__("FUN_08160c58");

const struct DialUpEnum dialup_results[] __asm__("d_08351bb4") = {
    { "DIALUP_RESULT_OK" },
    { "DIALUP_RESULT_TIMEOUT", 1 },
    { "DIALUP_RESULT_CONNECTION_FAILED", 2 },
    { "DIALUP_RESULT_NO_CONNECTION", 3 },
    { "DIALUP_RESULT_CONNECTION_ALREADY_ACTIVE", 4 },
    { "DIALUP_RESULT_SYSTEM_ERROR", 5 },
};

const char *DialUp_ResultToString(int value)
{
    unsigned int i;

    for (i = 0; i < 6; i++)
        if (value == dialup_results[i].value)
            return dialup_results[i].name;
    return 0;
}
