/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CHBDmsSqlClientTransaction {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual int v17(int notifySteps) = 0;
    void setQuery(const CHBString &query, int kind, const CHBString &filter) __asm__("FUN_08f61978");
    void setAll(int all) __asm__("FUN_08f61a14");
    int rowCount() __asm__("FUN_08f61a34");
    int beginNotify(int notifySteps) __asm__("FUN_08f61a54");

private:
    int m_4[16];
    CHBString m_68;
    int m_72;
    CHBString m_76;
    int m_all;
    int m_rowCount;
    int m_88[8];
    int m_120;
};

void CHBDmsSqlClientTransaction::setQuery(const CHBString &query, int kind, const CHBString &filter)
{
    m_68 = query;
    m_72 = kind;
    m_76 = filter;
}

void CHBDmsSqlClientTransaction::setAll(int all)
{
    m_all = all;
}

int CHBDmsSqlClientTransaction::rowCount()
{
    return m_rowCount;
}

int CHBDmsSqlClientTransaction::beginNotify(int notifySteps)
{
    m_120 = notifySteps;
    return v17(notifySteps);
}
