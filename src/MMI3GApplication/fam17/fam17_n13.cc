/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN4Sub0D1Ev=0x0809b908 _ZN4Sub1D1Ev=0x0809cfb4 _ZN4Sub2D1Ev=0x0809e644 _ZN4Sub3D1Ev=0x08c57098 _ZN5Base0D2Ev=0x080ab768 _ZTV4Obj0=0x0985cfa0 _ZN4Obj0D1Ev=0x08dfd15c _ZTV4Obj1=0x0985d298 _ZN4Obj1D1Ev=0x08dff07c _ZTV4Obj2=0x0985d550 _ZN4Obj2D1Ev=0x08e0048c _ZTV4Obj3=0x0985d5e8 _ZN4Obj3D1Ev=0x08e00778 _ZTV4Obj4=0x0985d8c8 _ZN4Obj4D1Ev=0x08e01214 _ZTV4Obj5=0x0985d960 _ZN4Obj5D1Ev=0x08e01520 _ZTV4Obj6=0x0985deb0 _ZN4Obj6D1Ev=0x08e03698 _ZTV4Obj7=0x0985dfe0 _ZN4Obj7D1Ev=0x08e03ca8 _ZTV4Obj8=0x098604b4 _ZN4Obj8D1Ev=0x08e11b48 _ZTV4Obj9=0x098608d4 _ZN4Obj9D1Ev=0x08e13150 _ZTV5Obj10=0x09860b6c _ZN5Obj10D1Ev=0x08e146e0 _ZTV5Obj11=0x0986131c _ZN5Obj11D1Ev=0x08e17c4c _ZTV5Obj12=0x098615d4 _ZN5Obj12D1Ev=0x08e18688 _ZTV5Obj13=0x0986188c _ZN5Obj13D1Ev=0x08e1976c _ZTV5Obj14=0x098619bc _ZN5Obj14D1Ev=0x08e19d5c _ZTV5Obj15=0x099786fc _ZN5Obj15D1Ev=0x0900e12c _ZTV5Obj16=0x099788a4 _ZN5Obj16D1Ev=0x0900e8f4 _ZTV5Obj17=0x09979cf4 _ZN5Obj17D1Ev=0x09013448 _ZTV5Obj18=0x09979e0c _ZN5Obj18D1Ev=0x090136b8 _ZTV5Obj19=0x0997a2c8 _ZN5Obj19D1Ev=0x090145d4 _ZTV5Obj20=0x099854a8 _ZN5Obj20D1Ev=0x0904d638 _ZTV5Obj21=0x09985650 _ZN5Obj21D1Ev=0x0904dedc */
#pragma interface

struct Sub0 { char pad[68]; ~Sub0(); };
struct Sub1 { char pad[24]; ~Sub1(); };
struct Sub2 { char pad[20]; ~Sub2(); };
struct Sub3 { char pad[48]; ~Sub3(); };
struct BaseIface { virtual void v0(); };
struct Base0 { virtual ~Base0(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); char pad[136]; };

struct Obj0 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj0(); };
Obj0::~Obj0() {}
struct Obj1 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub2 m1; virtual ~Obj1(); };
Obj1::~Obj1() {}
struct Obj2 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj2(); };
Obj2::~Obj2() {}
struct Obj3 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj3(); };
Obj3::~Obj3() {}
struct Obj4 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj4(); };
Obj4::~Obj4() {}
struct Obj5 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj5(); };
Obj5::~Obj5() {}
struct Obj6 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj6(); };
Obj6::~Obj6() {}
struct Obj7 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj7(); };
Obj7::~Obj7() {}
struct Obj8 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub1 m1; virtual ~Obj8(); };
Obj8::~Obj8() {}
struct Obj9 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub3 m1; virtual ~Obj9(); };
Obj9::~Obj9() {}
struct Obj10 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub3 m1; virtual ~Obj10(); };
Obj10::~Obj10() {}
struct Obj11 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub1 m1; virtual ~Obj11(); };
Obj11::~Obj11() {}
struct Obj12 : Base0, BaseIface { char p0[212]; Sub3 m0; Sub0 m1; virtual ~Obj12(); };
Obj12::~Obj12() {}
struct Obj13 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub3 m1; virtual ~Obj13(); };
Obj13::~Obj13() {}
struct Obj14 : Base0, BaseIface { char p0[212]; Sub0 m0; Sub1 m1; virtual ~Obj14(); };
Obj14::~Obj14() {}
struct Obj15 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub3 m1; virtual ~Obj15(); };
Obj15::~Obj15() {}
struct Obj16 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub3 m1; virtual ~Obj16(); };
Obj16::~Obj16() {}
struct Obj17 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub3 m1; virtual ~Obj17(); };
Obj17::~Obj17() {}
struct Obj18 : Base0, BaseIface { char p0[212]; Sub2 m0; Sub1 m1; virtual ~Obj18(); };
Obj18::~Obj18() {}
struct Obj19 : Base0, BaseIface { char p0[212]; Sub3 m0; Sub0 m1; virtual ~Obj19(); };
Obj19::~Obj19() {}
struct Obj20 : Base0, BaseIface { char p0[212]; Sub2 m0; Sub1 m1; virtual ~Obj20(); };
Obj20::~Obj20() {}
struct Obj21 : Base0, BaseIface { char p0[212]; Sub1 m0; Sub0 m1; virtual ~Obj21(); };
Obj21::~Obj21() {}
