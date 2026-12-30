/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

struct CWindowTablePtrList {
    void *&at(int i) __asm__("FUN_0805f3e4");

    int m_0[4];
};

void releaseWindowEntry(void *entry) __asm__("FUN_0809e5c4");

class CHBWindowTableProperty {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();

    void clear() __asm__("FUN_08098fe0");

    char m_pad4[192];
    int m_196;
    char m_pad200[32];
    unsigned char m_count;
    char m_pad233[111];
    CWindowTablePtrList m_list0;
    CWindowTablePtrList m_list1;
    CWindowTablePtrList m_list2;
};

void CHBWindowTableProperty::clear()
{
    vf11();
    for (int i = 0; i < m_count; i++) {
        releaseWindowEntry(m_list0.at(i));
        releaseWindowEntry(m_list1.at(i));
        releaseWindowEntry(m_list2.at(i));
    }
    m_196 = 0;
}
