/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#pragma interface

class CHBFunctionMask {
public:
    int isSet(int bit) const __asm__("FUN_0809b520");
    void set(int bit) __asm__("FUN_0809b566");

    int m_0[9];
};

class CMostTableMethod {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void selectRow(unsigned char row);
    int setColumn1(int row) __asm__("FUN_084eb254");
    int setColumn2(int row) __asm__("FUN_084eb2d0");
    int setColumn3(int row) __asm__("FUN_084eb34c");
    int setColumn4(int row) __asm__("FUN_084eb3c8");
    int setColumn5(int row) __asm__("FUN_084eb444");
    int setColumn6(int row) __asm__("FUN_084eb4c0");
    int setColumn7(int row) __asm__("FUN_084eb53c");

    int m_4[96];
    CHBFunctionMask m_startMask;
    unsigned char m_rows;
    unsigned char m_columns;
};

int CMostTableMethod::setColumn1(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 1)) {
            m_startMask.set(row * m_columns + 1);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn2(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 2)) {
            m_startMask.set(row * m_columns + 2);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn3(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 3)) {
            m_startMask.set(row * m_columns + 3);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn4(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 4)) {
            m_startMask.set(row * m_columns + 4);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn5(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 5)) {
            m_startMask.set(row * m_columns + 5);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn6(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 6)) {
            m_startMask.set(row * m_columns + 6);
            changed = 1;
        }
    }
    return changed;
}

int CMostTableMethod::setColumn7(int row)
{
    int changed = 0;
    if (row < m_rows) {
        selectRow(row + 1);
        if (!m_startMask.isSet(row * m_columns + 7)) {
            m_startMask.set(row * m_columns + 7);
            changed = 1;
        }
    }
    return changed;
}
