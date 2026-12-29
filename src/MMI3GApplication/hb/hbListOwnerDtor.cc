/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CHBListResetOpC1Ev=0x08d0e424 _ZN14CHBListResetOpD1Ev=0x08d0e2d2 _ZN14CHBListStorageD1Ev=0x08d0e474 _ZN12CHBListOwnerD0Ev=0x08d0eb7c _ZTV12CHBListOwner=0x0982fdb4 */
#pragma interface

struct CHBListResetOp {
    CHBListResetOp();
    ~CHBListResetOp();
    int a;
    int b;
};

struct CHBListItemEntry {
    int f0;
    int value;
};

struct CHBListStorage {
    ~CHBListStorage();
    int count;
    int size() const { return count; }
    CHBListItemEntry *at(int idx) __asm__("FUN_08d0e3b4");
    void reset(int a, CHBListResetOp *b) __asm__("FUN_08d0eaf8");
};

void hbListReleaseItem(void *self, int v) __asm__("FUN_08d0e0a0");

struct CHBListOwner {
    virtual ~CHBListOwner();
    char pad[16];
    CHBListStorage list;
};

CHBListOwner::~CHBListOwner() {
    for (int i = 0; i < list.size(); i++)
        hbListReleaseItem(this, list.at(i)->value);
    CHBListResetOp op;
    list.reset(0, &op);
}
