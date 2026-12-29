/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGSNavCtrl;
class CGSNavCtrlItem;
class CGSNavCtrlItem2;
class CStringList;

class CGSNavCtrl {
public:
    void store(int value) __asm__("FUN_08db8e28");
    void store2(int value) __asm__("FUN_08db8e48");
    void store3(int value) __asm__("FUN_08db8fb4");
    void store4(int value) __asm__("FUN_08db9ce4");
    void store5(int value) __asm__("FUN_08dba390");
    void store(int value, const CStringList &stringList) __asm__("FUN_08dbc9f8");

    CGSNavCtrlItem2 *m_0;
    CGSNavCtrlItem *m_4;
};

class CStringList {
public:
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");
};

class CGSNavCtrlItem {
public:
    int m_0;
    CStringList m_4;
};

class CGSNavCtrlItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

void CGSNavCtrl::store(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavCtrl::store2(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavCtrl::store3(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavCtrl::store4(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavCtrl::store5(int value)
{
    m_4->m_0 = value;
    if (m_0)
        m_0->vf0c();
}

void CGSNavCtrl::store(int value, const CStringList &stringList)
{
    m_4->m_0 = value;
    m_4->m_4.operator=(stringList);
    if (m_0)
        m_0->vf0c();
}
