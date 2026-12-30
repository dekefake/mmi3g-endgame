/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostFieldValue {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int setValue(unsigned char value);
};

struct CMostFieldPtrVector {
    CMostFieldValue **at(int index) __asm__("FUN_0805f3e4");
    char m_data[16];
};

struct CMostDirtyFlags {
    int test(int bit) __asm__("FUN_0809b520");
    void set(int bit) __asm__("FUN_0809b566");
    char m_data[52];
};

class CMostRecordFieldArray {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void selectRecord(unsigned char index);
    int setRecordField_0(int index, int value) __asm__("FUN_08ff06c4");
    int setRecordField_1(int index, int value) __asm__("FUN_08ff0768");
    int setRecordField_2(int index, int value) __asm__("FUN_090091dc");
    int setRecordField_3(int index, int value) __asm__("FUN_09009280");
    int setRecordField_4(int index, int value) __asm__("FUN_090199dc");
    int setRecordField_5(int index, int value) __asm__("FUN_09019b20");
    int setRecordField_6(int index, int value) __asm__("FUN_09019d34");
private:
    char m_pad4[176];
    CMostDirtyFlags m_dirtyFlags;
    unsigned char m_maxRecords;
    unsigned char m_fieldsPerRecord;
    char m_pad234[126];
    CMostFieldPtrVector m_column0;
    char m_pad_376[16];
    CMostFieldPtrVector m_column1;
    CMostFieldPtrVector m_column2;
    CMostFieldPtrVector m_column3;
};

int CMostRecordFieldArray::setRecordField_0(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column2.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 4)) {
                fl->set(index * *cols + 4);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_1(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column1.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 3)) {
                fl->set(index * *cols + 3);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_2(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column3.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 5)) {
                fl->set(index * *cols + 5);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_3(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column1.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 3)) {
                fl->set(index * *cols + 3);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_4(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column0.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 1)) {
                fl->set(index * *cols + 1);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_5(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column1.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 3)) {
                fl->set(index * *cols + 3);
                changed = 1;
            }
        }
    }
    return changed;
}

int CMostRecordFieldArray::setRecordField_6(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        selectRecord(index + 1);
        CMostFieldValue *field = *m_column0.at(index);
        if (field->setValue(value)) {
            CMostDirtyFlags *fl = &m_dirtyFlags;
            unsigned char *cols = &m_fieldsPerRecord;
            if (!fl->test(index * *cols + 1)) {
                fl->set(index * *cols + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
