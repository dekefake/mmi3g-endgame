/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN4Sub0D1Ev=0x0809b908 _ZN4Sub1D1Ev=0x0809cfb4 _ZN4Sub2D1Ev=0x0809e644 _ZN4Sub3D1Ev=0x08c57098 _ZN5Base0D2Ev=0x080ab768 _ZTV4Obj0=0x0985c760 _ZN4Obj0D1Ev=0x08df8a84 _ZTV4Obj1=0x0985c8e8 _ZN4Obj1D1Ev=0x08df9a88 _ZTV4Obj2=0x0985cc50 _ZN4Obj2D1Ev=0x08dfb950 _ZTV4Obj3=0x0985d680 _ZN4Obj3D1Ev=0x08e009d0 _ZTV4Obj4=0x0985d798 _ZN4Obj4D1Ev=0x08e00c64 _ZTV4Obj5=0x0985dc50 _ZN4Obj5D1Ev=0x08e02ccc _ZTV4Obj6=0x0985ecbc _ZN4Obj6D1Ev=0x08e07810 _ZTV4Obj7=0x0985f62c _ZN4Obj7D1Ev=0x08e0be28 _ZTV4Obj8=0x0986054c _ZN4Obj8D1Ev=0x08e11e2c _ZTV4Obj9=0x09860c04 _ZN4Obj9D1Ev=0x08e149c4 _ZTV5Obj10=0x098613b4 _ZN5Obj10D1Ev=0x08e17ea0 _ZTV5Obj11=0x0986b070 _ZN5Obj11D1Ev=0x08e400b8 _ZTV5Obj12=0x0986b218 _ZN5Obj12D1Ev=0x08e409a0 _ZTV5Obj13=0x09972f60 _ZN5Obj13D1Ev=0x08feab60 _ZTV5Obj14=0x09973790 _ZN5Obj14D1Ev=0x08fed3b4 _ZTV5Obj15=0x09976984 _ZN5Obj15D1Ev=0x090035ec _ZTV5Obj16=0x09977418 _ZN5Obj16D1Ev=0x09007888 _ZTV5Obj17=0x099783e8 _ZN5Obj17D1Ev=0x0900d628 _ZTV5Obj18=0x0997893c _ZN5Obj18D1Ev=0x0900ebc0 _ZTV5Obj19=0x09978b48 _ZN5Obj19D1Ev=0x0900ef60 _ZTV5Obj20=0x09978e28 _ZN5Obj20D1Ev=0x0900f77c _ZTV5Obj21=0x09979604 _ZN5Obj21D1Ev=0x09011190 _ZTV5Obj22=0x09979714 _ZN5Obj22D1Ev=0x0901159c _ZTV5Obj23=0x099797ac _ZN5Obj23D1Ev=0x09011834 _ZTV5Obj24=0x09979ea4 _ZN5Obj24D1Ev=0x09013948 _ZTV5Obj25=0x0997a884 _ZN5Obj25D1Ev=0x09014f94 _ZTV5Obj26=0x0997a9b4 _ZN5Obj26D1Ev=0x090152d0 _ZTV5Obj27=0x0997aae4 _ZN5Obj27D1Ev=0x09015910 _ZTV5Obj28=0x0997ab7c _ZN5Obj28D1Ev=0x09015b30 _ZTV5Obj29=0x0997ae70 _ZN5Obj29D1Ev=0x09016668 _ZTV5Obj30=0x099855b8 _ZN5Obj30D1Ev=0x0904dc2c */
#pragma interface

struct Sub0 { char pad[68]; ~Sub0(); };
struct Sub1 { char pad[24]; ~Sub1(); };
struct Sub2 { char pad[20]; ~Sub2(); };
struct Sub3 { char pad[48]; ~Sub3(); };
struct BaseIface { virtual void v0(); };
struct Base0 { virtual ~Base0(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); char pad[136]; };

struct Obj0 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj0(); };
Obj0::~Obj0() {}
struct Obj1 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj1(); };
Obj1::~Obj1() {}
struct Obj2 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj2(); };
Obj2::~Obj2() {}
struct Obj3 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj3(); };
Obj3::~Obj3() {}
struct Obj4 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj4(); };
Obj4::~Obj4() {}
struct Obj5 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj5(); };
Obj5::~Obj5() {}
struct Obj6 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj6(); };
Obj6::~Obj6() {}
struct Obj7 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj7(); };
Obj7::~Obj7() {}
struct Obj8 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj8(); };
Obj8::~Obj8() {}
struct Obj9 : Base0, BaseIface { char p0[212]; Sub3 m0; virtual ~Obj9(); };
Obj9::~Obj9() {}
struct Obj10 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj10(); };
Obj10::~Obj10() {}
struct Obj11 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj11(); };
Obj11::~Obj11() {}
struct Obj12 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj12(); };
Obj12::~Obj12() {}
struct Obj13 : Base0, BaseIface { char p0[212]; Sub0 m0; virtual ~Obj13(); };
Obj13::~Obj13() {}
struct Obj14 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj14(); };
Obj14::~Obj14() {}
struct Obj15 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj15(); };
Obj15::~Obj15() {}
struct Obj16 : Base0, BaseIface { char p0[212]; Sub2 m0; virtual ~Obj16(); };
Obj16::~Obj16() {}
struct Obj17 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj17(); };
Obj17::~Obj17() {}
struct Obj18 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj18(); };
Obj18::~Obj18() {}
struct Obj19 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj19(); };
Obj19::~Obj19() {}
struct Obj20 : Base0, BaseIface { char p0[212]; Sub3 m0; virtual ~Obj20(); };
Obj20::~Obj20() {}
struct Obj21 : Base0, BaseIface { char p0[212]; Sub3 m0; virtual ~Obj21(); };
Obj21::~Obj21() {}
struct Obj22 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj22(); };
Obj22::~Obj22() {}
struct Obj23 : Base0, BaseIface { char p0[212]; Sub3 m0; virtual ~Obj23(); };
Obj23::~Obj23() {}
struct Obj24 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj24(); };
Obj24::~Obj24() {}
struct Obj25 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj25(); };
Obj25::~Obj25() {}
struct Obj26 : Base0, BaseIface { char p0[212]; Sub2 m0; virtual ~Obj26(); };
Obj26::~Obj26() {}
struct Obj27 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj27(); };
Obj27::~Obj27() {}
struct Obj28 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj28(); };
Obj28::~Obj28() {}
struct Obj29 : Base0, BaseIface { char p0[212]; Sub2 m0; virtual ~Obj29(); };
Obj29::~Obj29() {}
struct Obj30 : Base0, BaseIface { char p0[212]; Sub1 m0; virtual ~Obj30(); };
Obj30::~Obj30() {}
