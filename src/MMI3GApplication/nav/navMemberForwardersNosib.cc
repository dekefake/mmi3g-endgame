/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CMostPayload {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0807d524");
    char m_0;
};

class CNavNosibForwarder {
public:
    void destroy(int b, int c, int d) __asm__("FUN_081c424c");

private:
    int m_pad;
    CMostPayload m_target;
};

class CNavSemaphore {
public:
    void destroy(int b, int c, int d) __asm__("FUN_081fd0bc");
    char m_0;
};

class CNavNosibForwarder_2 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08202c30");

private:
    int m_pad[8];
    CNavSemaphore m_target;
};

class SArmList {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0821e9f4");
    char m_0;
};

class CNavNosibForwarder_3 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0828c750");

private:
    int m_pad[55];
    SArmList m_target;
};

class CNavNosibTarget {
public:
    void invoke(int b, int c, int d) __asm__("FUN_08de2f10");
    char m_0;
};

class CNavNosibForwarder_4 {
public:
    void invoke(int b, int c, int d) __asm__("FUN_08de2f28");

private:
    int m_pad[3];
    CNavNosibTarget m_target;
};

class CCdmJobQueue {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e9aa58");
    char m_0;
};

class CNavNosibForwarder_5 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08e90a14");

private:
    int m_pad[6];
    CCdmJobQueue m_target;
};
void CNavNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CNavNosibForwarder_2::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CNavNosibForwarder_3::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CNavNosibForwarder_4::invoke(int b, int c, int d)
{
    m_target.invoke(b, c, d);
}

void CNavNosibForwarder_5::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}
