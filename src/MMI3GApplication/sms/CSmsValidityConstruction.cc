/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSmsValidity=0x09934d08 _ZN13CSmsTimeStampC1Ev=0x08f7774c _ZN12CSmsValidityC1Eh=0x08f775a0 */

#pragma interface

class CSmsTimeStamp {
public:
    CSmsTimeStamp();

    int m_0;
};

class CSmsValidity {
public:
    CSmsValidity(unsigned char value);
    virtual ~CSmsValidity();

private:
    int m_4;
    unsigned char m_8;
    char m_9[3];
    CSmsTimeStamp m_12;
};

CSmsValidity::CSmsValidity(unsigned char value)
    : m_4(1), m_8(value)
{
}
