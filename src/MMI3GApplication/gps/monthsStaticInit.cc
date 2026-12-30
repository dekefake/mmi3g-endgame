/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_january=0x08e7c25c _ZN6CMonthC1Eh=0x08e7c1f8 april=0x09d117e0 august=0x09d117dc december=0x09d117d8 february=0x09d117e2 january=0x09d117e3 july=0x09d117dd june=0x09d117de march=0x09d117e1 may=0x09d117df november=0x09d117d9 october=0x09d117da september=0x09d117db */
class CMonth {
public:
    CMonth(unsigned char number);

private:
    signed char m_number;
};

CMonth january(0);
CMonth february(1);
CMonth march(2);
CMonth april(3);
CMonth may(4);
CMonth june(5);
CMonth july(6);
CMonth august(7);
CMonth september(8);
CMonth october(9);
CMonth november(10);
CMonth december(11);
