/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-omit-frame-pointer -fno-optimize-sibling-calls */

class CADBView;

struct CADBEntryList {
    int m_count;
};

class CADBViewListener {
public:
    virtual void l0();
    virtual void l1();
    virtual void l2();
    virtual void l3();
    virtual void l4();
    virtual void l5();
    virtual void l6();
    virtual void l7();
    virtual void l8();
    virtual void l9();
    virtual void l10();
    virtual void l11();
    virtual void l12();
    virtual void l13();
    virtual void l14();
    virtual void readEntries(const int &request, const CADBView &view);
};

class CADBStub {
public:
    void readView2nd(const int &request, const CADBView &view) __asm__("FUN_0887e638");
    void readView(const int &request, const CADBView &view) __asm__("FUN_0887e744");
    void viewResult2nd(const int &result, const CADBEntryList &entries) __asm__("FUN_0887e5bc");
    void viewResult(const int &result, const CADBEntryList &entries) __asm__("FUN_0887e67c");

private:
    int m_0[319];
    CADBEntryList m_noEntries;
    int m_500[17];
    CADBViewListener *m_view;
    CADBViewListener *m_view2nd;
};

void CADBStub::readView2nd(const int &request, const CADBView &view)
{
    if (m_view2nd)
        m_view2nd->readEntries(request, view);
    else
        viewResult2nd(3, m_noEntries);
}

void CADBStub::readView(const int &request, const CADBView &view)
{
    if (m_view)
        m_view->readEntries(request, view);
    else
        viewResult(3, m_noEntries);
}
