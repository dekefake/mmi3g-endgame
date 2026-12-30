/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

#include "CHBString.h"

class CADBWindow {
public:
    virtual ~CADBWindow();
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
    virtual int move(int offset, int count, int current);
};

class CADBView;

class CADBSource {
public:
    virtual ~CADBSource();
    virtual CADBWindow *openWindow(CADBView *view, const CHBString &query, int offset, int count, int first, int kind,
                                   int filter, int current);
};

class CADBQueries {
public:
    int find(const int &type) const __asm__("FUN_08880860");
    const CHBString &valueAt(int index) const __asm__("FUN_0887ebf4");

private:
    int m_0[21];
};

class CADBView {
public:
    void requestWindow(const int &current, const int &offset, const int &count) __asm__("FUN_08886848");

private:
    int m_0;
    CADBSource *m_source;
    int m_8[2];
    CADBQueries m_queries;
    int m_type;
    int m_104[3];
    CADBWindow *m_window;
};

void CADBView::requestWindow(const int &current, const int &offset, const int &count)
{
    if (m_window) {
        m_window->move(offset, count, current);
    } else {
        int type = m_type;
        CHBString query(m_queries.valueAt(m_queries.find(type)));
        if (m_source)
            m_window = m_source->openWindow(this, query, offset, count, 0, 4, 0, current);
    }
}
