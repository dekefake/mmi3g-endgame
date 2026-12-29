/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGGRTextures {
public:
    void release(int *texture) __asm__("FUN_092b1a48");
};

class CGGRVertexStore {
public:
    void detach(CGGRTextures *textures) __asm__("FUN_092ad3b0");

private:
    int m_0[49];
    int m_texture;
};

void CGGRVertexStore::detach(CGGRTextures *textures)
{
    textures->release(&m_texture);
    m_texture = 0;
}
