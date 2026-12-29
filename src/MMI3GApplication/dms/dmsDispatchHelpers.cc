/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

int dmsDispatchEntry(void *a, int b) __asm__("FUN_083224e8");

struct CDmsTableProxy {
    char pad[68];
    void **entries;
    int dispatch(int idx, int arg) __asm__("FUN_0832250c");
};

int CDmsTableProxy::dispatch(int idx, int arg) {
    if (!entries)
        return 0;
    return dmsDispatchEntry(entries[idx], arg);
}

struct CDmsOutputStream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int writeInt(int a);
};

int writeResultField(const int *a, CDmsOutputStream *b) __asm__("FUN_0832b006");
int writeResultField(const int *a, CDmsOutputStream *b) {
    return b->writeInt(*a);
}
