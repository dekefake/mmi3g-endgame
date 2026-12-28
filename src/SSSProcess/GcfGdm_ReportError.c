/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct GdmChan;

int GcfGdm_SendError(struct GdmChan *c, int src, int code, int *result) __asm__("FUN_0804e3a0");
void GcfGdm_Reset(struct GdmChan *c) __asm__("FUN_0804c298");
int GcfGdm_SetStateName(struct GdmChan *c, const char *state) __asm__("FUN_0804c488");

int GcfGdm_ReportError(struct GdmChan *c, int src, int code) __asm__("FUN_0804c568");

int GcfGdm_ReportError(struct GdmChan *c, int src, int code)
{
    int result = 0;

    GcfGdm_SendError(c, src, code, &result);
    if (result == 1) {
        GcfGdm_Reset(c);
        if (GcfGdm_SetStateName(c, "ERROR") != 0)
            GcfGdm_SendError(c, 0, 24, 0);
    }
    return result;
}
