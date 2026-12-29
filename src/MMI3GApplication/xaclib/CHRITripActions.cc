/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteMutex;

class CRouteMutex {
public:
    void unlock(int) __asm__("FUN_08235cfc");
    void lock() __asm__("FUN_08235d80");
};

extern CRouteMutex s_state __asm__("d_0943788c");

int xacGetStreetKind(int, int, int) __asm__("FUN_08280984");
int HydraSingletonFunc14() __asm__("FUN_08eb3aec");

int xacGetFeKind(int fe, int kind) __asm__("FUN_08280a04");

int xacGetFeKind(int fe, int kind)
{
    int result;

    s_state.lock();
    result = xacGetStreetKind(HydraSingletonFunc14(), fe, kind);
    s_state.unlock(4368);
    return result;
}
