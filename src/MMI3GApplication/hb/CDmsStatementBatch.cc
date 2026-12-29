/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsUpdate;

class CDmsMultiStatement {
public:
    void set(const CDmsUpdate &update) __asm__("FUN_0830b4b4");
};

class CDmsStatementBatch : public CDmsMultiStatement {
public:
    void set(const CDmsUpdate &update) __asm__("FUN_08315a74");
};

void CDmsStatementBatch::set(const CDmsUpdate &update)
{
    CDmsMultiStatement::set(update);
}
