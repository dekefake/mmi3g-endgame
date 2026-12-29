/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNameEngine {
public:
    void setAlignment(int horizontal, int vertical) __asm__("FUN_08cfb664");

    int m_0;
    int m_4;
};

class CGPRFCache {
public:
    void construct() __asm__("FUN_08cfb63c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGPRFFactory {
public:
    void construct() __asm__("FUN_08cfb624");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CGPRFFactory::construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

void CGPRFCache::construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

void CGNameEngine::setAlignment(int horizontal, int vertical)
{
    m_0 = horizontal;
    m_4 = vertical;
}
