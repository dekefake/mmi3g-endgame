/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CRImageOGLDataBaseD2Ev=0x08d0cdec _ZN15CGRImageOGLDataD1Ev=0x08d0ce10 */

class CRImageOGLDataBase {
public:
    ~CRImageOGLDataBase();

    int m_0;
};

class CGRImageOGLData : public CRImageOGLDataBase {
public:
    ~CGRImageOGLData();
};

CGRImageOGLData::~CGRImageOGLData()
{
}
