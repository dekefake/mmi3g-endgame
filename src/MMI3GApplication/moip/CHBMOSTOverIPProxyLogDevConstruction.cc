/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBMOSTOverIPProxyLogDev=0x0985a87c _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN24CHBMOSTOverIPProxyLogDevD0Ev=0x08df2cb0 _ZdlPv=0x0807e414 */

#pragma interface

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBMOSTOverIPProxyLogDev : public CHBLogDevBase {
public:
    virtual ~CHBMOSTOverIPProxyLogDev();

private:
    int m_92;
};

CHBMOSTOverIPProxyLogDev::~CHBMOSTOverIPProxyLogDev()
{
    m_92 = 0;
}
