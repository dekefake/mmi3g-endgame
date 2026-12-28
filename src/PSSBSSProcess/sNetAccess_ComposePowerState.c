/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int sNetAccess_ComposePowerState(void *gcf, const char *state) __asm__("FUN_08151b34");

int sNetAccess_ComposePowerState(void *gcf, const char *state)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (state == 0)
        ret = 2;
    else if (GCFStruct_AppendIdentFV(gcf, "power_state", state) != 0)
        ret = 1;
    return ret;
}
