/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SMapviewerStringOwn1 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_080825d8");
    char m_0;
};

class CMapviewerNosibForwarder {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0808260c");

private:
    int m_pad;
    SMapviewerStringOwn1 m_target;
};

class CGSceneryTileImages {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08d130f8");
    char m_0;
};

class CMapviewerNosibForwarder_2 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_08d132c0");

private:
    int m_pad[3];
    CGSceneryTileImages m_target;
};

class CGTextureAreaList {
public:
    void destroy(int b, int c, int d) __asm__("FUN_092afbd0");
    char m_0;
};

class CMapviewerNosibForwarder_3 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_092afbe8");

private:
    int m_pad[2];
    CGTextureAreaList m_target;
};

class E0930bbdc {
public:
    void destroy(int b, int c, int d) __asm__("FUN_0930731c");
    char m_0;
};

class CMapviewerNosibForwarder_4 {
public:
    void destroy(int b, int c, int d) __asm__("FUN_09308100");

private:
    int m_pad;
    E0930bbdc m_target;
};
void CMapviewerNosibForwarder::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CMapviewerNosibForwarder_2::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CMapviewerNosibForwarder_3::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}

void CMapviewerNosibForwarder_4::destroy(int b, int c, int d)
{
    m_target.destroy(b, c, d);
}
