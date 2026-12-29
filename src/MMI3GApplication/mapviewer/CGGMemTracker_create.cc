/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CGGMemRecordsC1Ev=0x08cf6620 */

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CGGMemRecords {
public:
    CGGMemRecords();

private:
    int m_data[9];
};

class CGGMemTracker {
public:
    void createRecords(CGGMemRecords *&records) __asm__("FUN_08cf6670");
};

void CGGMemTracker::createRecords(CGGMemRecords *&records)
{
    records = new CGGMemRecords;
}
