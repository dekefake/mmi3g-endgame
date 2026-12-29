/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN4Sub0D1Ev=0x0809b908 _ZN4Sub1D1Ev=0x0809cfb4 _ZN5Base0D2Ev=0x080ab768 _ZN5Base1D2Ev=0x080ab768 _ZdlPv=0x0807e414 _ZTV4Obj0=0x0985c038 _ZN4Obj0D0Ev=0x08df6788 _ZTV4Obj1=0x0985cce8 _ZN4Obj1D0Ev=0x08dfbc38 _ZTV4Obj2=0x0985d830 _ZN4Obj2D0Ev=0x08e00f74 _ZTV4Obj3=0x0985dce8 _ZN4Obj3D0Ev=0x08e02f5c _ZTV4Obj4=0x0985de18 _ZN4Obj4D0Ev=0x08e03490 _ZTV4Obj5=0x0985e20c _ZN4Obj5D0Ev=0x08e045e4 _ZTV4Obj6=0x09860254 _ZN4Obj6D0Ev=0x08e10f6c _ZTV4Obj7=0x098602ec _ZN4Obj7D0Ev=0x08e11210 _ZTV4Obj8=0x0986041c _ZN4Obj8D0Ev=0x08e118c8 _ZTV4Obj9=0x09860c9c _ZN4Obj9D0Ev=0x08e14c70 _ZTV5Obj10=0x09860d34 _ZN5Obj10D0Ev=0x08e14f44 _ZTV5Obj11=0x09861154 _ZN5Obj11D0Ev=0x08e17348 _ZTV5Obj12=0x098611ec _ZN5Obj12D0Ev=0x08e17614 _ZTV5Obj13=0x09861924 _ZN5Obj13D0Ev=0x08e19adc _ZTV5Obj14=0x09861d84 _ZN5Obj14D0Ev=0x08e1ae68 _ZTV5Obj15=0x099733a0 _ZN5Obj15D0Ev=0x08fec17c _ZTV5Obj16=0x09973d00 _ZN5Obj16D0Ev=0x08fef058 _ZTV5Obj17=0x09973f28 _ZN5Obj17D0Ev=0x08fef9a4 _ZTV5Obj18=0x09976d0c _ZN5Obj18D0Ev=0x09004ce4 _ZTV5Obj19=0x099781c4 _ZN5Obj19D0Ev=0x0900cee8 _ZTV5Obj20=0x09979068 _ZN5Obj20D0Ev=0x0900ffe0 _ZTV5Obj21=0x09979100 _ZN5Obj21D0Ev=0x09010328 _ZTV5Obj22=0x09979198 _ZN5Obj22D0Ev=0x0901059c _ZTV5Obj23=0x0997af08 _ZN5Obj23D0Ev=0x09016920 _ZTV5Obj24=0x0997b188 _ZN5Obj24D0Ev=0x09017694 _ZTV5Obj25=0x099eff80 _ZN5Obj25D0Ev=0x092417ac */
#pragma interface

struct Sub0 { char pad[68]; ~Sub0(); };
struct Sub1 { char pad[24]; ~Sub1(); };
struct BaseIface { virtual void v0(); };
struct Base0 { virtual ~Base0(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); char pad[136]; };
struct Base1 { virtual ~Base1(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); char pad[136]; };

struct Obj0 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj0(); };
Obj0::~Obj0() {}
struct Obj1 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj1(); };
Obj1::~Obj1() {}
struct Obj2 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj2(); };
Obj2::~Obj2() {}
struct Obj3 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj3(); };
Obj3::~Obj3() {}
struct Obj4 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj4(); };
Obj4::~Obj4() {}
struct Obj5 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj5(); };
Obj5::~Obj5() {}
struct Obj6 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj6(); };
Obj6::~Obj6() {}
struct Obj7 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj7(); };
Obj7::~Obj7() {}
struct Obj8 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj8(); };
Obj8::~Obj8() {}
struct Obj9 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj9(); };
Obj9::~Obj9() {}
struct Obj10 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj10(); };
Obj10::~Obj10() {}
struct Obj11 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj11(); };
Obj11::~Obj11() {}
struct Obj12 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj12(); };
Obj12::~Obj12() {}
struct Obj13 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj13(); };
Obj13::~Obj13() {}
struct Obj14 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj14(); };
Obj14::~Obj14() {}
struct Obj15 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj15(); };
Obj15::~Obj15() {}
struct Obj16 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub0 m1; virtual ~Obj16(); };
Obj16::~Obj16() {}
struct Obj17 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj17(); };
Obj17::~Obj17() {}
struct Obj18 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj18(); };
Obj18::~Obj18() {}
struct Obj19 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj19(); };
Obj19::~Obj19() {}
struct Obj20 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj20(); };
Obj20::~Obj20() {}
struct Obj21 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj21(); };
Obj21::~Obj21() {}
struct Obj22 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj22(); };
Obj22::~Obj22() {}
struct Obj23 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj23(); };
Obj23::~Obj23() {}
struct Obj24 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj24(); };
Obj24::~Obj24() {}
struct Obj25 : Base1, BaseIface { char p0[212]; Sub1 m0; Sub1 m1; virtual ~Obj25(); };
Obj25::~Obj25() {}
