/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGGRImageGroupD2Ev=0x08d12930 _ZN22CGGRImageInstanceGroupD0Ev=0x0931f584 _ZTV22CGGRImageInstanceGroup=0x09a0dce4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CGGRImageGroup {
public:
    virtual ~CGGRImageGroup();
};

class CGGRImageInstanceGroup : public CGGRImageGroup {
public:
    virtual ~CGGRImageInstanceGroup();

private:
    char *m_4;
};

CGGRImageInstanceGroup::~CGGRImageInstanceGroup()
{
    delete[] m_4;
}
