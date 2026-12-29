/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti */

struct SDiag5 {
    int pad[5];
    int handle;
    int enabled;
    int connected;
};

extern "C" {
int resolveDiag5(int handle) __asm__("FUN_091e43c6");
int setDiagFlag5(int target, int on) __asm__("FUN_08847b08");
int commitDiag5(int target, int a, int b) __asm__("FUN_08c5c738");
}

int applyDiag5(SDiag5 *self, void *on) __asm__("FUN_08849ab8");
int applyDiag5(SDiag5 *self, void *on)
{
    int state = self->enabled;
    if (state != 1)
        return state;
    state = self->connected;
    if (state != 1)
        return state;
    setDiagFlag5(resolveDiag5(self->handle), on != 0);
    return commitDiag5(resolveDiag5(self->handle), 0, 5);
}
