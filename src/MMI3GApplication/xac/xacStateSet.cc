/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct CXacStateEntry {
    char pad[20];
    int f20;
    int f24;
};

CXacStateEntry **xacCurrentState(void *p) __asm__("FUN_08080f34");

struct CXacStateHolder {
    char pad[12];
    void *ctx;
    void setBounds(int a, int b) __asm__("FUN_08cf657c");
};

void CXacStateHolder::setBounds(int a, int b) {
    (*xacCurrentState(ctx))->f20 = a;
    (*xacCurrentState(ctx))->f24 = b;
}
