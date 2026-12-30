/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN14CGRendererFaceD1Ev=0x092ac3f8 _ZdlPv=0x0807e414 */
#pragma interface

class CGRendererFace
{
public:
    ~CGRendererFace();
};

struct SSignTexture {
    CGRendererFace *m_face;
};

struct SSignPart {
    int m_0[6];
    SSignPart *m_next;
    int m_28[6];
    SSignTexture *m_texture;
};

struct SSignTextureRef {
    int m_0;
};

class CGMapNameTextureManager
{
public:
    void release(SSignTextureRef *texture) __asm__("FUN_092b1a48");
};

class CGMapRenderer
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void deleteTexture(SSignTexture *texture);
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void releaseFace(CGRendererFace *face);
    int m_4[4];
    CGMapNameTextureManager *m_textures;
};

class CGMapNameStreetSign
{
public:
    void release(CGMapRenderer *renderer) __asm__("FUN_09292068");
    int m_0[7];
    SSignPart *m_parts;
    int m_32[6];
    int m_mode;
    SSignTextureRef m_texture;
};

void CGMapNameStreetSign::release(CGMapRenderer *renderer)
{
    for (SSignPart *part = m_parts; part; part = part->m_next) {
        if (m_mode == 1 && part->m_texture && part->m_texture->m_face) {
            renderer->releaseFace(part->m_texture->m_face);
            delete part->m_texture->m_face;
            delete part->m_texture;
            part->m_texture = 0;
        }
        if (m_mode == 0 && part->m_texture) {
            renderer->deleteTexture(part->m_texture);
            part->m_texture = 0;
        }
    }
    if (m_mode == 1 && m_texture.m_0 && renderer->m_textures) {
        renderer->m_textures->release(&m_texture);
        m_texture.m_0 = 0;
    }
}
