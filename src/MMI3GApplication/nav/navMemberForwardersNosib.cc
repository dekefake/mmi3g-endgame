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

void CNavNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CNavNosibForwarder_2::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}
