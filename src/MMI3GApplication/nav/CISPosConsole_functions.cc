/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

extern const char s_sEMMP16[] __asm__("s_09917c84");
extern const char s_sE[] __asm__("d_09917c8c");
extern const char s_sEMTR[] __asm__("s_09917b18");
extern const char s_sEDELAY[] __asm__("s_09917b2c");
extern const char s_pS[] __asm__("d_09917c90");
extern const char s_sEKRES[] __asm__("s_09917c94");
extern const char s_sSW[] __asm__("d_09917c9c");
extern const char s_sSX[] __asm__("d_09917ca0");
extern const char s_sV[] __asm__("d_09917ca4");
extern const char s_sSD[] __asm__("d_09917ca8");

void calibrationCommand() __asm__("FUN_08ee8974");
void callback() __asm__("FUN_08ee8f14");
void positionCommand() __asm__("FUN_08ee8a04");
void posResetCalibrationCommand() __asm__("FUN_08ee893c");
void callback2() __asm__("FUN_08ee8f48");
void startCommand() __asm__("FUN_08ee8f74");
void posVersionCommand() __asm__("FUN_08ee901c");
void demoCommand() __asm__("FUN_08ee9058");
int registerNavCommand(const char *, Callback) __asm__("FUN_08e85280");
void clearRoadCache() __asm__("FUN_08ee9270");

void clearRoadCache()
{
    registerNavCommand(s_sEMMP16, calibrationCommand);
    registerNavCommand(s_sE, callback);
    registerNavCommand(s_sEMTR, positionCommand);
    registerNavCommand(s_sEDELAY, positionCommand);
    registerNavCommand(s_pS, positionCommand);
    registerNavCommand(s_sEKRES, posResetCalibrationCommand);
    registerNavCommand(s_sSW, callback2);
    registerNavCommand(s_sSX, startCommand);
    registerNavCommand(s_sV, posVersionCommand);
    registerNavCommand(s_sSD, demoCommand);
}
