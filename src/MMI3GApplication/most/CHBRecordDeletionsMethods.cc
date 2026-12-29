/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBRecordDeletionEntry;
class CHBRecordInsertionEntry;

class CHBRecordDeletions {
public:
    CHBRecordDeletionEntry &doAt(int index) __asm__("FUN_080a52e4");
    CHBRecordDeletionEntry &at(int index) __asm__("FUN_080a7674");
};

class CHBRecordInsertions {
public:
    CHBRecordInsertionEntry &doAt(int index) __asm__("FUN_080a52ac");
    CHBRecordInsertionEntry &at(int index) __asm__("FUN_080a7660");
};

CHBRecordInsertionEntry &CHBRecordInsertions::at(int index)
{
    return doAt(index);
}

CHBRecordDeletionEntry &CHBRecordDeletions::at(int index)
{
    return doAt(index);
}
