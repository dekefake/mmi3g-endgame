/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CGGdbDatabase {
public:
    const char *getXacId() __asm__("FUN_08cb3a28");
    const char *getXacName() __asm__("FUN_08cb3a30");

    int m_0[227];
    char m_xacId;
    char m_909[15];
    char m_xacName;
};

class SGdbTileElement {
public:
    int left() const __asm__("FUN_08cb3d04");
    int bottom() const __asm__("FUN_08cb3d08");
    int right() const __asm__("FUN_08cb3d0c");
    int top() const __asm__("FUN_08cb3d10");
    void clear() __asm__("FUN_0924f568");

    int m_0[8];
    int m_left;
    int m_bottom;
    int m_right;
    int m_top;
};

void *hbMemset(SGdbTileElement *p, int c, unsigned n) __asm__("FUN_0804b7cc");

const char *CGGdbDatabase::getXacId()
{
    return &m_xacId;
}

const char *CGGdbDatabase::getXacName()
{
    return &m_xacName;
}

int SGdbTileElement::left() const
{
    return m_left;
}

int SGdbTileElement::bottom() const
{
    return m_bottom;
}

int SGdbTileElement::right() const
{
    return m_right;
}

int SGdbTileElement::top() const
{
    return m_top;
}

void SGdbTileElement::clear()
{
    hbMemset(this, 0, 48);
}
