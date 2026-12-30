/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGSNavCtrl;
class CGSNavCtrlItem;
class CGSNavCtrlItem2;
class CHBString;
class CReconnectElement;

class CGSNavCtrl {
public:
    void store(int value, int value2, const CReconnectElement &reconnectElement) __asm__("FUN_08dba090");

    CGSNavCtrlItem2 *m_0;
    CGSNavCtrlItem *m_4;
};

class CHBString {
public:
    CHBString &operator=(const CReconnectElement &other) __asm__("FUN_080641d0");
};

class CGSNavCtrlItem {
public:
    short m_0;
    char m_2[2];
    int m_4;
    CHBString m_8;
};

class CGSNavCtrlItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

void CGSNavCtrl::store(int value, int value2, const CReconnectElement &reconnectElement)
{
    m_4->m_0 = value;
    m_4->m_4 = value2;
    m_4->m_8.operator=(reconnectElement);
    if (m_0)
        m_0->vf0c();
}
