/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdlPv=0x0807e414 */

struct SSwdlItem {
    ~SSwdlItem() {}

    int m_0;
};

class CSwdlOwnedItem12 {
public:
    CSwdlOwnedItem12 &operator=(CSwdlOwnedItem12 &other) __asm__("FUN_08692b64");

private:
    SSwdlItem *take() __asm__("FUN_08692b50");

    SSwdlItem *m_item;
};

class CSwdlOwnedItem14 {
public:
    CSwdlOwnedItem14 &operator=(CSwdlOwnedItem14 &other) __asm__("FUN_08692ad8");

private:
    SSwdlItem *take() __asm__("FUN_08692ac4");

    SSwdlItem *m_item;
};

class CSwdlOwnedItem18 {
public:
    CSwdlOwnedItem18 &operator=(CSwdlOwnedItem18 &other) __asm__("FUN_0869593c");

private:
    SSwdlItem *take() __asm__("FUN_08695928");

    SSwdlItem *m_item;
};

class CSwdlOwnedItem20 {
public:
    CSwdlOwnedItem20 &operator=(CSwdlOwnedItem20 &other) __asm__("FUN_086958b0");

private:
    SSwdlItem *take() __asm__("FUN_0869589c");

    SSwdlItem *m_item;
};

CSwdlOwnedItem14 &CSwdlOwnedItem14::operator=(CSwdlOwnedItem14 &other)
{
    if (&other != this) {
        delete m_item;
        m_item = other.take();
    }
    return *this;
}

CSwdlOwnedItem12 &CSwdlOwnedItem12::operator=(CSwdlOwnedItem12 &other)
{
    if (&other != this) {
        delete m_item;
        m_item = other.take();
    }
    return *this;
}

CSwdlOwnedItem20 &CSwdlOwnedItem20::operator=(CSwdlOwnedItem20 &other)
{
    if (&other != this) {
        delete m_item;
        m_item = other.take();
    }
    return *this;
}

CSwdlOwnedItem18 &CSwdlOwnedItem18::operator=(CSwdlOwnedItem18 &other)
{
    if (&other != this) {
        delete m_item;
        m_item = other.take();
    }
    return *this;
}

SSwdlItem *CSwdlOwnedItem20::take()
{
    SSwdlItem *taken = m_item;
    m_item = 0;
    return taken;
}

SSwdlItem *CSwdlOwnedItem18::take()
{
    SSwdlItem *taken = m_item;
    m_item = 0;
    return taken;
}

SSwdlItem *CSwdlOwnedItem14::take()
{
    SSwdlItem *taken = m_item;
    m_item = 0;
    return taken;
}

SSwdlItem *CSwdlOwnedItem12::take()
{
    SSwdlItem *taken = m_item;
    m_item = 0;
    return taken;
}
