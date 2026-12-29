/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcRecordList;

class CGTmc50kmRadiusFilter {
public:
    int isInside(const int &storageId) const __asm__("FUN_08d64760");
    int matches(const int &storageId) __asm__("FUN_08d64810");
};

class CGTmcRejectedEventCodeFilter {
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
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual int v27(const int &storageId) = 0;
    int matches(const int &storageId) __asm__("FUN_08d63e28");
};

class CTmcMessageStore {
public:
    void clear(CTmcRecordList *list) __asm__("FUN_08d64d64");
};

class CTmcRecordList {
public:
    int m_0;
    int m_4;
};

int CGTmcRejectedEventCodeFilter::matches(const int &storageId)
{
    return v27(storageId);
}

int CGTmc50kmRadiusFilter::matches(const int &storageId)
{
    return isInside(storageId);
}

void CTmcMessageStore::clear(CTmcRecordList *list)
{
    list->m_0 = 0;
    list->m_4 = 0;
}
