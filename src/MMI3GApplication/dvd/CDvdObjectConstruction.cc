/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CDvdObject=0x09599fc4 _ZN23CBrowserScrollbarObjectD2Ev=0x08f8e110 _ZN10CDvdObjectD1Ev=0x085f1090 _ZN10CDvdObjectD0Ev=0x085f10b0 _ZdlPv=0x0807e414 _ZTV11CDvdObject2=0x09599fec _ZN24CBrowserScrollbarObject2D2Ev=0x08f8e1b8 _ZN11CDvdObject2D1Ev=0x085f1114 _ZN11CDvdObject2D0Ev=0x085f1134 _ZTV11CDvdObject3=0x0959a008 _ZN32CSGHDTunerEngineeringProxyObjectD2Ev=0x08fad00c _ZN11CDvdObject3D1Ev=0x085f1184 _ZN11CDvdObject3D0Ev=0x085f11a4 */

#pragma interface

class CBrowserScrollbarObject {
public:
    virtual ~CBrowserScrollbarObject();
};

class CBrowserScrollbarObject2 {
public:
    virtual ~CBrowserScrollbarObject2();
};

class CDvdObject : public CBrowserScrollbarObject {
public:
    virtual ~CDvdObject();
};

class CDvdObject2 : public CBrowserScrollbarObject2 {
public:
    virtual ~CDvdObject2();
};

class CSGHDTunerEngineeringProxyObject {
public:
    virtual ~CSGHDTunerEngineeringProxyObject();
};

class CDvdObject3 : public CSGHDTunerEngineeringProxyObject {
public:
    virtual ~CDvdObject3();
};

CDvdObject::~CDvdObject()
{
}

CDvdObject2::~CDvdObject2()
{
}

CDvdObject3::~CDvdObject3()
{
}
