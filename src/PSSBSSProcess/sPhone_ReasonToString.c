/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
const char *sPhone_ReasonToString(int reason) __asm__("FUN_0812b338");

const char *sPhone_ReasonToString(int reason)
{
    switch (reason) {
    case 1:
        return "PHONE_REASON_OPP_NOT_ALLOWED";
    case 2:
        return "PHONE_REASON_OPP_NOT_SUPPORTED";
    case 3:
        return "PHONE_REASON_SIM_NOT_INSERTED";
    case 4:
        return "PHONE_REASON_SIM_PIN_REQUIRED";
    case 5:
        return "PHONE_REASON_SIM_PUK_REQUIRED";
    case 6:
        return "PHONE_REASON_SIM_FAILURE";
    case 7:
        return "PHONE_REASON_SIM_BUSY";
    case 8:
        return "PHONE_REASON_INCORRECT_PASSWORD";
    case 9:
        return "PHONE_REASON_SIM_PIN2_REQUIRED";
    case 10:
        return "PHONE_REASON_SIM_PUK2_REQUIRED";
    case 11:
        return "PHONE_REASON_MEMORY_FULL";
    case 12:
        return "PHONE_REASON_INVALID_INDEX";
    case 13:
        return "PHONE_REASON_MEMORY_FAILURE";
    case 14:
        return "PHONE_REASON_TEXT_STRING_TOO_LONG";
    case 15:
        return "PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING";
    case 16:
        return "PHONE_REASON_DIAL_STRING_TOO_LONG";
    case 17:
        return "PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING";
    case 18:
        return "PHONE_REASON_NO_NETWORK_SERVICE";
    case 19:
        return "PHONE_REASON_NETWORK_NOT_ALLOWED";
    case 20:
        return "PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED";
    case 21:
        return "PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED";
    case 22:
        return "PHONE_REASON_CALL_BARRED";
    case 23:
        return "PHONE_REASON_PHONE_BUSY";
    case 24:
        return "PHONE_REASON_SIM_BLOCKED";
    case 25:
        return "PHONE_REASON_CALLSETUP_IN_PROGRESS";
    }
    return "PHONE_REASON_UNKNOWN";
}
