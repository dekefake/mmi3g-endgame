/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN13CHBStringListC1Ei=0x0806c468 */
#include "CHBString.h"

class CDmsStringList;

class CGMmeDmsNotifier {
public:
    void notifyTablesChanged(CDmsStringList &) __asm__("FUN_08f95828");
    void tableChanged(CHBString &string) __asm__("FUN_08f95918");
};

class CDmsStringList {
public:
};

class CHBSqlStringList : public CDmsStringList {
public:
    ~CHBSqlStringList();
};

class CHBStringList : public CHBSqlStringList {
public:
    CHBStringList(int);
    void append(CHBString &) __asm__("FUN_08064d54");

    int m_pad[4];
};

void CGMmeDmsNotifier::tableChanged(CHBString &string)
{
    CHBStringList stringList(1);
    stringList.append(string);
    notifyTablesChanged(stringList);
}
