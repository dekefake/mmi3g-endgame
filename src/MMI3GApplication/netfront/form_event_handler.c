/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Event {
    int m_type;
};

void formEventNotify(struct Event **event, int context) __asm__("FUN_08b144c8");
int formEventHandler(int unused, int unused2, struct Event **event, int context) __asm__("FUN_08b14d54");

int formEventHandler(int unused, int unused2, struct Event **event, int context)
{
    switch ((*event)->m_type) {
    case 1:
        formEventNotify(event, context);
        break;
    case 2:
        formEventNotify(event, context);
        break;
    }
    return 0;
}
