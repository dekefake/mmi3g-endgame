/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7BMsg30cC1EiRKi=0x083ac30c _ZN8BMsgBaseC2Ei=0x083a6ab4 _ZTV7BMsg30c=0x094ec4d0 */
#pragma interface

class BMsg30c;
class BMsgBase;

class BMsgBase {
public:
    BMsgBase(int id);
    virtual ~BMsgBase();

    int m_4[2];
};

class BMsg30c : public BMsgBase {
public:
    BMsg30c(int id, const int &value);
    virtual ~BMsg30c();

    int m_12;
};

BMsg30c::BMsg30c(int id, const int &value)
    : BMsgBase(id), m_12(value)
{
}
