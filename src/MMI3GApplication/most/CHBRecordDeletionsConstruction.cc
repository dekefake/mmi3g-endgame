/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBRecordInsertion=0x093da1f4 _ZN19CHBParameterRecordsC1Ev=0x080a17f0 _ZN18CHBRecordInsertionC1Ev=0x080a7634 _ZN19CHBRecordInsertionsC1Ev=0x080a7834 _ZN18CHBRecordDeletionsC1Ev=0x080a78ac */

#pragma interface

class CHBParameterRecords {
public:
    CHBParameterRecords();

    int m_0;
};

class CHBRecordDeletions {
public:
    CHBRecordDeletions();
    void init(int value7) __asm__("FUN_080a787c");
};

class CHBRecordInsertion {
public:
    CHBRecordInsertion();
    virtual ~CHBRecordInsertion();

    int m_4;
    short m_8;
    short m_10;
    CHBParameterRecords m_12;
};

class CHBRecordInsertions {
public:
    CHBRecordInsertions();
    void init(int value7) __asm__("FUN_080a7804");
};

CHBRecordInsertion::CHBRecordInsertion()
    : m_4(0), m_8(0), m_10(0)
{
}

CHBRecordInsertions::CHBRecordInsertions()
{
    init(0);
}

CHBRecordDeletions::CHBRecordDeletions()
{
    init(0);
}
