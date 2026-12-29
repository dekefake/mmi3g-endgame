/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGNamingImageLoaderD0Ev=0x0926b770 _ZN8CHBMutexD1Ev=0x080847ec _ZTV19CGNamingImageLoader=0x099faea0 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBMutex {
public:
    ~CHBMutex();

private:
    int m_0;
};

class CGNamingImageLoader {
public:
    virtual ~CGNamingImageLoader();

private:
    CHBMutex m_4;
    int m_8;
    char *m_12;
};

CGNamingImageLoader::~CGNamingImageLoader()
{
    delete[] m_12;
}
