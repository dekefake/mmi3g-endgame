/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-optimize-sibling-calls -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN4Sub0D1Ev=0x0809cfb4 _ZN5Base0D2Ev=0x080ab768 _ZTV4Obj0=0x09544b28 _ZN4Obj0D1Ev=0x084f8ad8 _ZTV4Obj1=0x09544bc0 _ZN4Obj1D1Ev=0x084f8d0c _ZTV4Obj2=0x09544c58 _ZN4Obj2D1Ev=0x084f8f40 */
#pragma interface

struct Sub0 { char pad[24]; ~Sub0(); };
struct BaseIface { virtual void v0(); };
struct Base0 { virtual ~Base0(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); char pad[136]; };

struct Obj0 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj0(); };
Obj0::~Obj0() {}
struct Obj1 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj1(); };
Obj1::~Obj1() {}
struct Obj2 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj2(); };
Obj2::~Obj2() {}
