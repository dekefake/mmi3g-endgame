/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CMostSourceC1EiRK10CMostRange=0x0809ca50 _ZN18CMostValuePropertyC2Ev=0x08098884 _ZTV15CNavFunction439=0x0985c580 _ZN15CNavFunction439C1Ev=0x08df8230 _ZTV15CNavFunction242=0x0985ca70 _ZN15CNavFunction242C1Ev=0x08dfa890 _ZTV15CNavFunction477=0x0985e44c _ZN15CNavFunction477C1Ev=0x08e04cfc _ZN13CMostWordItemC1EiRK10CMostRange=0x0809cc98 _ZTV15CNavFunction478=0x0985e4c4 _ZN15CNavFunction478C1Ev=0x08e04ee8 _ZTV15CNavFunction479=0x0985e53c _ZN15CNavFunction479C1Ev=0x08e050ac _ZTV15CNavFunctiond39=0x0986076c _ZN15CNavFunctiond39C1Ev=0x08e12b28 _ZTV15CNavFunction745=0x098614e4 _ZN15CNavFunction745C1Ev=0x08e180e0 _ZTV22CObjectPushFunctionc10=0x09977140 _ZN22CObjectPushFunctionc10C1Ev=0x09006b20 */
#include "CMostNavProperty.h"

class CNavFunction439 : public CMostValueProperty {
public:
    CNavFunction439();
    ~CNavFunction439();
    virtual void p0();

private:
    CMostSource m_value;
};

class CNavFunction242 : public CMostValueProperty {
public:
    CNavFunction242();
    ~CNavFunction242();
    virtual void p0();

private:
    CMostSource m_value;
};

class CNavFunction477 : public CMostValueProperty {
public:
    CNavFunction477();
    ~CNavFunction477();
    virtual void p0();

private:
    CMostSource m_value;
};

class CMostWordItem : public CMostItem {
public:
    CMostWordItem(int value, const CMostRange &range);

    int m_10[2];
};

class CNavFunction478 : public CMostValueProperty {
public:
    CNavFunction478();
    ~CNavFunction478();
    virtual void p0();

private:
    CMostWordItem m_value;
};

class CNavFunction479 : public CMostValueProperty {
public:
    CNavFunction479();
    ~CNavFunction479();
    virtual void p0();

private:
    CMostSource m_value;
};

class CNavFunctiond39 : public CMostValueProperty {
public:
    CNavFunctiond39();
    ~CNavFunctiond39();
    virtual void p0();

private:
    CMostSource m_value;
};

class CNavFunction745 : public CMostValueProperty {
public:
    CNavFunction745();
    ~CNavFunction745();
    virtual void p0();

private:
    CMostSource m_value;
};

class CObjectPushFunctionc10 : public CMostValueProperty {
public:
    CObjectPushFunctionc10();
    ~CObjectPushFunctionc10();
    virtual void p0();

private:
    CMostSource m_value;
};

extern const CMostRange cNavFunction439ValueRange __asm__("d_09a6ba18");
extern const CMostRange cNavFunction242ValueRange __asm__("d_09a6ba18");
extern const CMostRange cNavFunction477ValueRange __asm__("d_09a6ba18");
extern const CMostRange cNavFunction478ValueRange __asm__("d_09a6b9f8");
extern const CMostRange cNavFunction479ValueRange __asm__("d_09a6ba18");
extern const CMostRange cNavFunctiond39ValueRange __asm__("d_09d10488");
extern const CMostRange cNavFunction745ValueRange __asm__("d_09d103b8");
extern const CMostRange cObjectPushFunctionc10ValueRange __asm__("d_09d7d048");

CNavFunction439::CNavFunction439() : m_value(0, cNavFunction439ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x439;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction242::CNavFunction242() : m_value(0, cNavFunction242ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x242;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction477::CNavFunction477() : m_value(0, cNavFunction477ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x477;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9003;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(1);
    m_set.append(&m_value);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction478::CNavFunction478() : m_value(0, cNavFunction478ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x478;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction479::CNavFunction479() : m_value(0, cNavFunction479ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x479;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctiond39::CNavFunctiond39() : m_value(0, cNavFunctiond39ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xd39;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction745::CNavFunction745() : m_value(0, cNavFunction745ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x745;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CObjectPushFunctionc10::CObjectPushFunctionc10() : m_value(0, cObjectPushFunctionc10ValueRange)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xc10;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_value);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}
