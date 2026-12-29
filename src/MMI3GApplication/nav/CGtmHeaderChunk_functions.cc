/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData13;
class SData14;
class SData15;
class CPositionItemBase;
class SData16;
class SData17;
class SScoutResult;
class SData18;
class SData19;

class SData2 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData13 *m_28;
    int m_32;
    int m_36;
};

class SData13 {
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
    virtual void vf24(int, int);
};

class SData3 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData14 *m_28;
    int m_32;
    int m_36;
};

class SData14 {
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
    virtual void vf24(int, int);
};

class SData4 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData15 *m_28;
    int m_32;
    int m_36;
};

class SData15 {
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
    virtual void vf24(int, int);
};

class SData5 {
public:
    char m_unused0[36];
    CPositionItemBase *m_36;
};

class CPositionItemBase {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void forward() __asm__("FUN_0820e09c");
};

class SData6 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData16 *m_28;
    int m_32;
    int m_36;
};

class SData16 {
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
    virtual void vf24(int, int);
};

class SData7 {
public:
    char m_unused0[36];
    CPositionItemBase *m_36;
};

class SData8 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData17 *m_28;
    int m_32;
    int m_36;
};

class SData17 {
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
    virtual void vf24(int, int);
};

class SData9 {
public:
    char m_unused0[36];
    SScoutResult *m_36;
};

class SScoutResult {
public:
    void setFinished() __asm__("FUN_0820a0a0");
    void forward4() __asm__("FUN_0821dd30");
};

class SData10 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData18 *m_28;
    int m_32;
    int m_36;
};

class SData18 {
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
    virtual void vf24(int, int);
};

class SData11 {
public:
    char m_unused0[36];
    CPositionItemBase *m_36;
};

class SData12 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[4];
    SData19 *m_28;
    int m_32;
    int m_36;
};

class SData19 {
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
    virtual void vf24(int, int);
};

class SData {
public:
    char m_unused0[36];
    CPositionItemBase *m_36;
};

void update(SData2 *object) __asm__("FUN_0820e02e");
void update2(SData3 *object) __asm__("FUN_0821a55e");
void update3(SData4 *object) __asm__("FUN_0821be7e");
int navJobBind_0(CPositionItemBase *, int) __asm__("FUN_0820df04");
int forward2(SData5 *object) __asm__("FUN_0821beec");
void update4(SData6 *object) __asm__("FUN_0821cfc6");
int forward3(SData7 *object) __asm__("FUN_0821d034");
void update5(SData8 *object) __asm__("FUN_0821e39e");
int navJobBind_2(SScoutResult *, int) __asm__("FUN_0821dd48");
int setFinished2(SData9 *object) __asm__("FUN_0821e40c");
void update6(SData10 *object) __asm__("FUN_0821f3d6");
int forward5(SData11 *object) __asm__("FUN_0821f444");
void update7(SData12 *object) __asm__("FUN_082234e2");
int forward6(SData *data) __asm__("FUN_08223550");

void update(SData2 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

void update2(SData3 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

void update3(SData4 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

int forward2(SData5 *object)
{
    object->m_36->vf08();
    object->m_36->forward();
    return navJobBind_0(object->m_36, 0);
}

void update4(SData6 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

int forward3(SData7 *object)
{
    object->m_36->vf08();
    object->m_36->forward();
    return navJobBind_0(object->m_36, 0);
}

void update5(SData8 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

int setFinished2(SData9 *object)
{
    object->m_36->setFinished();
    object->m_36->forward4();
    return navJobBind_2(object->m_36, 0);
}

void update6(SData10 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

int forward5(SData11 *object)
{
    object->m_36->vf08();
    object->m_36->forward();
    return navJobBind_0(object->m_36, 0);
}

void update7(SData12 *object)
{
    object->m_20 = 2;
    object->m_28->vf24(object->m_32, object->m_36);
}

int forward6(SData *data)
{
    data->m_36->vf08();
    data->m_36->forward();
    return navJobBind_0(data->m_36, 0);
}
