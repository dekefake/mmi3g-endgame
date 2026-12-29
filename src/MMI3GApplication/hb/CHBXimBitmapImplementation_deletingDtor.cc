/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBBitmapImplementationD2Ev=0x08c83900 _ZN26CHBXimBitmapImplementationD0Ev=0x09242cc4 _ZTV26CHBXimBitmapImplementation=0x099f0258 _ZdlPv=0x0807e414 */
#pragma interface

class CHBBitmapImplementation {
public:
    virtual ~CHBBitmapImplementation();

    int m_4[13];
};

class CHBXimBitmapImplementation : public CHBBitmapImplementation {
public:
    virtual ~CHBXimBitmapImplementation();

private:
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
};

CHBXimBitmapImplementation::~CHBXimBitmapImplementation()
{
    m_56 = 0;
    m_64 = 0;
    m_72 = 0;
    m_76 = 0;
}
