/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

extern const char g_mapCmdOk[] __asm__("s_098351c4");
extern const char g_mapCmdWrongRole[] __asm__("s_098351c8");
void readMapCmdParam(void *cmd, void *param, CHBString *out) __asm__("FUN_0807c09c");
void writeMapCmdResult(void *cmd, void *result, const CHBString &val) __asm__("FUN_0807c2c4");
void *findMapViewByRole(const char *roleName) __asm__("FUN_08d2ada8");

extern char g_mapRoleCmd0[] __asm__("d_09d0e8a4");
extern char g_mapRoleIn0[] __asm__("d_09d0e894");
extern char g_mapRoleOut0[] __asm__("d_09d0e88c");
void applyMapRoleAction_0(void *view) __asm__("FUN_08d2b060");
int execMapRoleCommand_0() __asm__("FUN_08d40bf8");
int execMapRoleCommand_0()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd0, g_mapRoleIn0, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_0(view);
        writeMapCmdResult(g_mapRoleCmd0, g_mapRoleOut0, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd0, g_mapRoleOut0, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd1[] __asm__("d_09d0e7a8");
extern char g_mapRoleIn1[] __asm__("d_09d0e798");
extern char g_mapRoleOut1[] __asm__("d_09d0e790");
void applyMapRoleAction_1(void *view) __asm__("FUN_08d2b56c");
int execMapRoleCommand_1() __asm__("FUN_08d40ea0");
int execMapRoleCommand_1()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd1, g_mapRoleIn1, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_1(view);
        writeMapCmdResult(g_mapRoleCmd1, g_mapRoleOut1, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd1, g_mapRoleOut1, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd2[] __asm__("d_09d0e584");
extern char g_mapRoleIn2[] __asm__("d_09d0e574");
extern char g_mapRoleOut2[] __asm__("d_09d0e56c");
void applyMapRoleAction_2(void *view) __asm__("FUN_08d2b9f8");
int execMapRoleCommand_2() __asm__("FUN_08d41528");
int execMapRoleCommand_2()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd2, g_mapRoleIn2, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_2(view);
        writeMapCmdResult(g_mapRoleCmd2, g_mapRoleOut2, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd2, g_mapRoleOut2, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd3[] __asm__("d_09d0e4c8");
extern char g_mapRoleIn3[] __asm__("d_09d0e4b8");
extern char g_mapRoleOut3[] __asm__("d_09d0e4b0");
void applyMapRoleAction_3(void *view) __asm__("FUN_08d2b29c");
int execMapRoleCommand_3() __asm__("FUN_08d4181c");
int execMapRoleCommand_3()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd3, g_mapRoleIn3, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_3(view);
        writeMapCmdResult(g_mapRoleCmd3, g_mapRoleOut3, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd3, g_mapRoleOut3, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd4[] __asm__("d_09d0e3ec");
extern char g_mapRoleIn4[] __asm__("d_09d0e3dc");
extern char g_mapRoleOut4[] __asm__("d_09d0e3d4");
void applyMapRoleAction_4(void *view) __asm__("FUN_08d2b0d0");
int execMapRoleCommand_4() __asm__("FUN_08d41a90");
int execMapRoleCommand_4()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd4, g_mapRoleIn4, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_4(view);
        writeMapCmdResult(g_mapRoleCmd4, g_mapRoleOut4, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd4, g_mapRoleOut4, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd5[] __asm__("d_09d0e3ec");
extern char g_mapRoleIn5[] __asm__("d_09d0e3dc");
extern char g_mapRoleOut5[] __asm__("d_09d0e3d4");
void applyMapRoleAction_5(void *view) __asm__("FUN_08d2b0f8");
int execMapRoleCommand_5() __asm__("FUN_08d41eb0");
int execMapRoleCommand_5()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd5, g_mapRoleIn5, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_5(view);
        writeMapCmdResult(g_mapRoleCmd5, g_mapRoleOut5, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd5, g_mapRoleOut5, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd6[] __asm__("d_09d0e094");
extern char g_mapRoleIn6[] __asm__("d_09d0e084");
extern char g_mapRoleOut6[] __asm__("d_09d0e07c");
void applyMapRoleAction_6(void *view) __asm__("FUN_08d2b1d8");
int execMapRoleCommand_6() __asm__("FUN_08d42310");
int execMapRoleCommand_6()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd6, g_mapRoleIn6, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_6(view);
        writeMapCmdResult(g_mapRoleCmd6, g_mapRoleOut6, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd6, g_mapRoleOut6, CHBString(g_mapCmdWrongRole));
    return 0;
}

extern char g_mapRoleCmd7[] __asm__("d_09d0d640");
extern char g_mapRoleIn7[] __asm__("d_09d0d630");
extern char g_mapRoleOut7[] __asm__("d_09d0d628");
void applyMapRoleAction_7(void *view) __asm__("FUN_08d2bc6c");
int execMapRoleCommand_7() __asm__("FUN_08d43c64");
int execMapRoleCommand_7()
{
    CHBString roleName;
    readMapCmdParam(g_mapRoleCmd7, g_mapRoleIn7, &roleName);
    void *view = findMapViewByRole(roleName.c_str());
    if (view) {
        applyMapRoleAction_7(view);
        writeMapCmdResult(g_mapRoleCmd7, g_mapRoleOut7, CHBString(g_mapCmdOk));
    } else
        writeMapCmdResult(g_mapRoleCmd7, g_mapRoleOut7, CHBString(g_mapCmdWrongRole));
    return 0;
}
