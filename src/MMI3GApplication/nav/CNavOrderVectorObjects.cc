/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNavOrderVector=0x0986c0f0 _ZN19CNavOrderVectorDataC1Ev=0x08e46984 _ZN15CNavOrderVectorC1Ei=0x08e469f4 */

#pragma interface

class CNavOrderVectorData {
public:
    CNavOrderVectorData();

    int m_0;
};

class CNavOrderVector {
public:
    CNavOrderVector(int value);
    virtual ~CNavOrderVector();

private:
    CNavOrderVectorData m_4;
};

CNavOrderVector::CNavOrderVector(int value)
{
}
