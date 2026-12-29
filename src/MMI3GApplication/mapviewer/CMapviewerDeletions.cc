/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHmiDSIControllerItem1 {
public:
    virtual ~CHmiDSIControllerItem1();
};

class CHmiDSIControllerItem2 {
public:
    virtual ~CHmiDSIControllerItem2();
};

class CHmiDSIControllerItem3 {
public:
    virtual ~CHmiDSIControllerItem3();
};

class CHmiDSIControllerItem4 {
public:
    virtual ~CHmiDSIControllerItem4();
};

class CHmiDSIControllerItem5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void release();
};

class CIconrendererItem1 {
public:
    virtual ~CIconrendererItem1();
};

class CIconrendererItem2 {
public:
    virtual ~CIconrendererItem2();
};

class CIconrendererItem3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void release();
};

class CIconrendererItem4 {
public:
    virtual ~CIconrendererItem4();
};

class CIconrendererItem5 {
public:
    virtual ~CIconrendererItem5();
};

class CIconrendererItem6 {
public:
    virtual ~CIconrendererItem6();
};

class CDiagItem1 {
public:
    virtual ~CDiagItem1();
};

class CDiagItem2 {
public:
    virtual ~CDiagItem2();
};

class CDiagItem3 {
public:
    virtual ~CDiagItem3();
};

class CDiagItem4 {
public:
    virtual ~CDiagItem4();
};

class CDiagItem5 {
public:
    virtual ~CDiagItem5();
};

class CDiagItem6 {
public:
    virtual ~CDiagItem6();
};

class CDiagItem7 {
public:
    virtual ~CDiagItem7();
};

class CDiagItem8 {
public:
    virtual ~CDiagItem8();
};

class CDiagItem9 {
public:
    virtual ~CDiagItem9();
};

class CG3dJVSymbolicTurnObject {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void release();
};

class CG3dJVSymbolicExitObject {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void release();
};

class CG3dJVSymbolicTripleExitObject {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void release();
};

class CG3dJVSymbolicForkObject {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void release();
};


class CHmiDSIController {
};

class CIconrendererImplObject {
};

class CDiagObject {
};

class CG3dJVSymbolicTurn {
};

class CG3dJVSymbolicExit {
};

class CG3dJVSymbolicTripleExit {
};

class CG3dJVSymbolicFork {
};

void deleteHmiDSIControllerItem1(CHmiDSIControllerItem1 *object) __asm__("FUN_0804dbec");
void deleteHmiDSIControllerItem2(CHmiDSIControllerItem2 *object) __asm__("FUN_0804dc60");
void deleteHmiDSIControllerItem3(CHmiDSIControllerItem3 *object) __asm__("FUN_0804dcd4");
void deleteHmiDSIControllerItem4(CHmiDSIControllerItem4 *object) __asm__("FUN_0804ddb4");
void releaseHmiDSIControllerItem5(CHmiDSIControllerItem5 *object) __asm__("FUN_0804e6e4");
void deleteIconrendererItem1(CIconrendererItem1 *object) __asm__("FUN_0804f118");
void deleteIconrendererItem2(CIconrendererItem2 *object) __asm__("FUN_0804f1b8");
void releaseIconrendererItem3(CIconrendererItem3 *object) __asm__("FUN_0804f228");
void deleteIconrendererItem4(CIconrendererItem4 *object) __asm__("FUN_0804f29c");
void deleteIconrendererItem5(CIconrendererItem5 *object) __asm__("FUN_0804f518");
void deleteIconrendererItem6(CIconrendererItem6 *object) __asm__("FUN_0804f58c");
void deleteDiagItem1(CDiagItem1 *object) __asm__("FUN_0804fc2c");
void deleteDiagItem2(CDiagItem2 *object) __asm__("FUN_0804fd3c");
void deleteDiagItem3(CDiagItem3 *object) __asm__("FUN_0804fdb8");
void deleteDiagItem4(CDiagItem4 *object) __asm__("FUN_0804fe94");
void deleteDiagItem5(CDiagItem5 *object) __asm__("FUN_0804ff08");
void deleteDiagItem6(CDiagItem6 *object) __asm__("FUN_0804ff7c");
void deleteDiagItem7(CDiagItem7 *object) __asm__("FUN_080500f4");
void deleteDiagItem8(CDiagItem8 *object) __asm__("FUN_08050168");
void deleteDiagItem9(CDiagItem9 *object) __asm__("FUN_08050678");
void releaseG3dJVSymbolicTurnObject(CG3dJVSymbolicTurnObject *object) __asm__("FUN_080c3d5c");
void releaseG3dJVSymbolicExitObject(CG3dJVSymbolicExitObject *object) __asm__("FUN_080c6a50");
void releaseG3dJVSymbolicTripleExitObject(CG3dJVSymbolicTripleExitObject *object) __asm__("FUN_080cba38");
void releaseG3dJVSymbolicForkObject(CG3dJVSymbolicForkObject *object) __asm__("FUN_080ccf04");
void deleteHmiDSIControllerItem1(CHmiDSIControllerItem1 *object)
{
    delete object;
}

void deleteHmiDSIControllerItem2(CHmiDSIControllerItem2 *object)
{
    delete object;
}

void deleteHmiDSIControllerItem3(CHmiDSIControllerItem3 *object)
{
    delete object;
}

void deleteHmiDSIControllerItem4(CHmiDSIControllerItem4 *object)
{
    delete object;
}

void releaseHmiDSIControllerItem5(CHmiDSIControllerItem5 *object)
{
    if (object)
        object->release();
}

void deleteIconrendererItem1(CIconrendererItem1 *object)
{
    delete object;
}

void deleteIconrendererItem2(CIconrendererItem2 *object)
{
    delete object;
}

void releaseIconrendererItem3(CIconrendererItem3 *object)
{
    if (object)
        object->release();
}

void deleteIconrendererItem4(CIconrendererItem4 *object)
{
    delete object;
}

void deleteIconrendererItem5(CIconrendererItem5 *object)
{
    delete object;
}

void deleteIconrendererItem6(CIconrendererItem6 *object)
{
    delete object;
}

void deleteDiagItem1(CDiagItem1 *object)
{
    delete object;
}

void deleteDiagItem2(CDiagItem2 *object)
{
    delete object;
}

void deleteDiagItem3(CDiagItem3 *object)
{
    delete object;
}

void deleteDiagItem4(CDiagItem4 *object)
{
    delete object;
}

void deleteDiagItem5(CDiagItem5 *object)
{
    delete object;
}

void deleteDiagItem6(CDiagItem6 *object)
{
    delete object;
}

void deleteDiagItem7(CDiagItem7 *object)
{
    delete object;
}

void deleteDiagItem8(CDiagItem8 *object)
{
    delete object;
}

void deleteDiagItem9(CDiagItem9 *object)
{
    delete object;
}

void releaseG3dJVSymbolicTurnObject(CG3dJVSymbolicTurnObject *object)
{
    if (object)
        object->release();
}

void releaseG3dJVSymbolicExitObject(CG3dJVSymbolicExitObject *object)
{
    if (object)
        object->release();
}

void releaseG3dJVSymbolicTripleExitObject(CG3dJVSymbolicTripleExitObject *object)
{
    if (object)
        object->release();
}

void releaseG3dJVSymbolicForkObject(CG3dJVSymbolicForkObject *object)
{
    if (object)
        object->release();
}
