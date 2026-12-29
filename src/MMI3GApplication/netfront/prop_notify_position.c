/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int propGetPosition(void *prop, int id, int *x, int *y, int a, int b) __asm__("FUN_08a19bd0");
void Prop_notifyHost(void *prop, int id, int x, int y, int a, int state, int b) __asm__("FUN_08a1bd90");
int propGetState(void *prop, int id) __asm__("FUN_08a1c264");
void propNotifyPosition(void *prop, int id) __asm__("FUN_08a1d478");

void propNotifyPosition(void *prop, int id)
{
    int x;
    int y;
    int state;
    propGetPosition(prop, id, &x, &y, 0, 0);
    state = propGetState(prop, id);
    Prop_notifyHost(prop, id, x, y, 0, state, 1);
}
