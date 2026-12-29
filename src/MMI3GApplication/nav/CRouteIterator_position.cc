/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRouteCursor {
public:
    virtual void vf00();
    virtual int vf04(const void *position);
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24(const void *position);
    virtual int vf28(const void *position, int option);
    virtual int vf2c(const void *position);
};

class CRouteIterator {
public:
    int getExit() const __asm__("FUN_0821c02c");
    int time(int option) const __asm__("FUN_0821c04a");
    int isValid() const __asm__("FUN_0821c06c");
    int offset() const __asm__("FUN_0821f548");

private:
    int m_0;
    int m_4;
    int m_8[223];
    CRouteCursor *m_cursor;
};

int CRouteIterator::getExit() const
{
    return m_cursor->vf24(m_8);
}

int CRouteIterator::time(int option) const
{
    return m_cursor->vf28(m_8, option);
}

int CRouteIterator::isValid() const
{
    return m_cursor->vf04(m_8);
}

int CRouteIterator::offset() const
{
    return m_cursor->vf2c(m_8);
}
