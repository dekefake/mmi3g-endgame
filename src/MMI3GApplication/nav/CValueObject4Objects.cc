/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CValueObject4=0x099246f4 _ZN17CValueObject4BaseC2Ev=0x08f370d0 _ZN13CValueObject4C1Ev=0x08f370f0 _ZTV13CXacHnrSource=0x09929f44 _ZN10CXacSourceC2Ev=0x08f4ac74 _ZN13CXacHnrSourceC1Ev=0x08f4aaf4 */

#pragma interface

class CValueObject4Base {
public:
    CValueObject4Base();
    virtual ~CValueObject4Base();
};

class CValueObject4 : public CValueObject4Base {
public:
    CValueObject4();
    virtual ~CValueObject4();
};

class CXacSource {
public:
    CXacSource();
    virtual ~CXacSource();
};

class CXacHnrSource : public CXacSource {
public:
    CXacHnrSource();
    virtual ~CXacHnrSource();
};

CValueObject4::CValueObject4()
{
}

CXacHnrSource::CXacHnrSource()
{
}
