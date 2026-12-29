/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBDmsStreamableTypeD1Ev=0x083343dc _ZTV20CHBDmsStreamableType=0x0948a024 _ZdlPv=0x0807e414 */
#pragma interface

class CHBDmsStreamableType;

class CHBDmsStreamableType {
public:
    virtual ~CHBDmsStreamableType();

    int m_4;
    int m_8;
};

CHBDmsStreamableType::~CHBDmsStreamableType()
{
    m_8 = 0;
}
