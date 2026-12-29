/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN4Sub0D1Ev=0x0809b908 _ZN4Sub1D1Ev=0x0809cfb4 _ZN5Base0D2Ev=0x080ab768 _ZdlPv=0x0807e414 _ZTV4Obj0=0x095e1040 _ZN4Obj0D0Ev=0x0874d660 */
#pragma interface

struct Sub0 { char pad[68]; ~Sub0(); };
struct Sub1 { char pad[24]; ~Sub1(); };
struct BaseIface { virtual void v0(); };
struct Base0 { virtual ~Base0(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); char pad[136]; };

struct Obj0 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj0(); };
Obj0::~Obj0() {}
