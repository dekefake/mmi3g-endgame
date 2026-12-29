/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserEventHandlers {
public:
    int update2(int) __asm__("FUN_08c7c36c");
    int query(const int &key) __asm__("FUN_083aebd8");
};

int update(const int *) __asm__("FUN_083aebc8");

int CBrowserEventHandlers::query(const int &key)
{
    return update2(update(&key));
}
