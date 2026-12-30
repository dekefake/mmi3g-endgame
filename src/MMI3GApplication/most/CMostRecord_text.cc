/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CHBString;
const CHBString &emptyText() __asm__("FUN_08c57b9c");

class CHBParameter {
public:
    virtual ~CHBParameter();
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
    virtual const CHBString &text();
};

class CHBParameterList {
public:
    CHBParameter *const &at(int index) const __asm__("FUN_0807193c");

private:
    int m_0;
};

class CMostRecordList {
public:
    virtual ~CMostRecordList();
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
    virtual void selectRow(unsigned char row);
    const CHBString &text(int index) __asm__("FUN_09019474");

private:
    int m_4[57];
    unsigned char m_count;
    int m_236[31];
    CHBParameterList m_texts;
};

const CHBString &CMostRecordList::text(int index)
{
    if (index >= m_count)
        return emptyText();
    selectRow(index + 1);
    return m_texts.at(index)->text();
}
