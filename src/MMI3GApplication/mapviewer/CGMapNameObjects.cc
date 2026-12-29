/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CGMapName=0x09a00e84 _ZN9CGMapNameD1Ev=0x0929fb50 _ZN9CGMapNameD0Ev=0x0929fb6c _ZdlPv=0x0807e414 */

#pragma interface

class CGMapName {
public:
    virtual ~CGMapName();

private:
    int m_4;
};

CGMapName::~CGMapName()
{
    m_4 = 0;
}
