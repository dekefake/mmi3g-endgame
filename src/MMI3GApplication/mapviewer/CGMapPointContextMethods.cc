/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapStyleImage;
class CGMapStylePointArchive;

class CGMapStyleAreaHandler {
public:
    unsigned texture(unsigned index) __asm__("FUN_09272470");

    int m_0;
};

class CGMapPointContext {
public:
    int load(unsigned key, CGMapStyleImage &image, int &format) __asm__("FUN_0926b93c");
    int vf20() const __asm__("FUN_0926b992");
    unsigned texture(unsigned index) __asm__("FUN_0926bbe8");

    int m_0[5];
    CGMapStylePointArchive *m_20;
    int m_24[314];
    CGMapStyleAreaHandler m_1280;
};

class CGMapStyle {
public:
    void vf14() __asm__("FUN_0926ba88");
};

class CGMapStylePointArchive {
public:
    int load(unsigned key, CGMapStyleImage &image, int &format) __asm__("FUN_08d1e180");
};

int CGMapPointContext::load(unsigned key, CGMapStyleImage &image, int &format)
{
    return m_20->load(key, image, format);
}

int CGMapPointContext::vf20() const
{
    return 0;
}

void CGMapStyle::vf14()
{
}

unsigned CGMapPointContext::texture(unsigned index)
{
    return m_1280.texture(index);
}
