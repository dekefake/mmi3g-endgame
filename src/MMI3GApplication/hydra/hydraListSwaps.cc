/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
void hbListSwap(void *a, void *b) __asm__("FUN_08084a60");

class CGLayerInfoList {
public:
    void swap(CGLayerInfoList &other) __asm__("FUN_08c87d78");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CGLayerInfoList::swap(CGLayerInfoList &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}

class SHydraListBox4 {
public:
    void swap(SHydraListBox4 &other) __asm__("FUN_08c87d9c");

private:
    int m_0;
    int m_4;
    int m_8;
};

void SHydraListBox4::swap(SHydraListBox4 &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}

class SHydraListBox1 {
public:
    void swap(SHydraListBox1 &other) __asm__("FUN_08c87dc0");

private:
    int m_0;
    int m_4;
    int m_8;
};

void SHydraListBox1::swap(SHydraListBox1 &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}

class SHydraListBox3 {
public:
    void swap(SHydraListBox3 &other) __asm__("FUN_08c87de4");

private:
    int m_0;
    int m_4;
    int m_8;
};

void SHydraListBox3::swap(SHydraListBox3 &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}

class SGContainerList {
public:
    void swap(SGContainerList &other) __asm__("FUN_08c87e08");

private:
    int m_0;
    int m_4;
    int m_8;
};

void SGContainerList::swap(SGContainerList &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}

class SHydraListBox5 {
public:
    void swap(SHydraListBox5 &other) __asm__("FUN_08c89d60");

private:
    int m_0;
    int m_4;
    int m_8;
};

void SHydraListBox5::swap(SHydraListBox5 &other)
{
    hbListSwap(this, &other);
    int size = m_8;
    m_8 = other.m_8;
    other.m_8 = size;
}
