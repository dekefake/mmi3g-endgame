/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBSqlJobEventC1EiiRKiRK9CHBString=0x08320ed4 _ZN16CHBDmsStringListC1ERKS_=0x0806c508 _ZN21CHBSqlJobNotifyTablesC1EiRK16CHBDmsStringListii=0x0831f674 _ZN21SHbDmsRequest83c1f5a8C1EiRK16CHBDmsStringListii=0x0831f5a8 _ZN6CHBJobC2Ev=0x08c78038 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV14CHBSqlJobEvent=0x09488798 _ZTV21CHBSqlJobNotifyTables=0x09488570 */
#include "CHBString.h"

#pragma interface

class CHBJob {
public:
    CHBJob();
    virtual void vf00();

    int m_4[8];
};

class CHBDmsStringList {
public:
    CHBDmsStringList(const CHBDmsStringList &other);

    int m_0[4];
};

class SHbDmsRequest83c1f5a8 {
public:
    SHbDmsRequest83c1f5a8(int a, const CHBDmsStringList &tables, int c, int d);

private:
    int m_0;
    CHBDmsStringList m_tables;
    int m_20;
    int m_24;
};

SHbDmsRequest83c1f5a8::SHbDmsRequest83c1f5a8(int a, const CHBDmsStringList &tables, int c, int d)
    : m_0(a), m_tables(tables), m_20(c), m_24(d)
{
}

class CHBSqlJobNotifyTables : public CHBJob {
public:
    CHBSqlJobNotifyTables(int a, const CHBDmsStringList &tables, int c, int d);

private:
    int m_36;
    CHBDmsStringList m_tables;
    int m_56;
    int m_60;
};

CHBSqlJobNotifyTables::CHBSqlJobNotifyTables(int a, const CHBDmsStringList &tables, int c, int d)
    : m_36(a), m_tables(tables), m_56(c), m_60(d)
{
}

class CHBSqlJobEvent {
public:
    virtual void vf00();
    CHBSqlJobEvent(int a, int b, const int &result, const CHBString &text);

private:
    int m_4;
    int m_8;
    int m_12;
    CHBString m_text;
};

CHBSqlJobEvent::CHBSqlJobEvent(int a, int b, const int &result, const CHBString &text) : m_4(a), m_8(b), m_12(result), m_text(text)
{
}
