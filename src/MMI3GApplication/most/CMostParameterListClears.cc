/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CMostPropertyCtl.h"

struct CMostPropertyParamBlock {
    int m_0[6];
    CMostItemList m_get;
    CMostItemList m_setGet;
    CMostItemList m_set;
    CMostItemList m_status;
    int m_68[8];
    CMostErrorData m_error;
};

struct CMostMethodParamBlock {
    int m_0[8];
    CMostItemList m_get;
    CMostItemList m_setGet;
    CMostItemList m_set;
    int m_5c[5];
    CMostItemList m_status;
    CMostErrorData m_resultError;
    CMostErrorData m_error;
    CMostErrorData m_ackError;
};

class CMostPropertyClear1 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0874d3b8");
};

class CMostPropertyClear2 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0874d6f4");
};

class CMostPropertyClear3 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875596c");
};

class CMostPropertyClear4 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_08755c1c");
};

class CMostPropertyClear5 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_08757014");
};

class CMostPropertyClear6 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_08759340");
};

class CMostPropertyClear7 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_087594f4");
};

class CMostPropertyClear8 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875970c");
};

class CMostPropertyClear9 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875a15c");
};

class CMostPropertyClear10 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875a488");
};

class CMostPropertyClear11 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875d990");
};

class CMostPropertyClear12 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875edd8");
};

class CMostPropertyClear13 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875f1a4");
};

class CMostPropertyClear14 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875f5b0");
};

class CMostPropertyClear15 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_0875f934");
};

class CMostPropertyClear16 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_08760468");
};

class CMostPropertyClear17 {
public:
    void clearParameters(CMostPropertyParamBlock *params) __asm__("FUN_08760974");
};

class CMostMethodClear1 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_087626c8");
};

class CMostMethodClear2 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_08763bfc");
};

class CMostMethodClear3 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_08764020");
};

class CMostMethodClear4 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_0876442c");
};

class CMostMethodClear5 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_08764768");
};

class CMostMethodClear6 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_087653dc");
};

class CMostMethodClear7 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_087658b0");
};

class CMostMethodClear8 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_089f0030");
};

class CMostMethodClear9 {
public:
    void clearParameters(CMostMethodParamBlock *params) __asm__("FUN_089f02b4");
};

void CMostPropertyClear1::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear2::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear3::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear4::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear5::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear6::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear7::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear8::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear9::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear10::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear11::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear12::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear13::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear14::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear15::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear16::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostPropertyClear17::clearParameters(CMostPropertyParamBlock *params)
{
    if (params) {
        params->m_status.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_set.setCount(0);
        params->m_error.set(0, 0);
    }
}

void CMostMethodClear1::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear2::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear3::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear4::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear5::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear6::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear7::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear8::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}

void CMostMethodClear9::clearParameters(CMostMethodParamBlock *params)
{
    if (params) {
        params->m_set.setCount(0);
        params->m_get.setCount(0);
        params->m_setGet.setCount(0);
        params->m_status.setCount(0);
        params->m_error.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_resultError.set(0, 0);
        params->m_ackError.set(0, 0);
    }
}
