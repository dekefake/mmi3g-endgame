/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Shell Shell;
typedef struct Shell2 Shell2;
typedef struct Shell3 Shell3;
typedef struct Shell4 Shell4;
typedef struct Shell5 Shell5;
typedef struct ResponseInfo ResponseInfo;
typedef struct Shell6 Shell6;
typedef struct Shell7 Shell7;
typedef struct Shell8 Shell8;
typedef struct Shell9 Shell9;
typedef struct Shell10 Shell10;
typedef struct Shell21 Shell21;

struct Shell {
    int m_pad0[184];
    Shell2 *m_736;
};

struct Shell2 {
    int m_pad0;
    Shell2 *m_4;
    int m_pad8[10];
    int m_48;
};

struct Shell3 {
    int m_pad0[38];
    int m_152;
};

struct Shell4 {
    int m_pad0[231];
    int (*m_924)(Shell3 *);
    int m_pad928;
    int (*m_932)(Shell3 *);
};

struct Shell5 {
    int m_pad0[1492];
    int m_5968;
};

struct ResponseInfo {
    int m_pad0;
    int m_4;
    int m_8;
};

struct Shell6 {
    int m_pad0[13];
    int m_52;
};

struct Shell7 {
    int m_0;
    int m_4;
};

struct Shell8 {
    int m_pad0[153];
    Shell21 *m_612;
};

struct Shell9 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct Shell10 {
    int m_0;
    int m_4;
    int m_8;
};

struct Shell21 {
    int m_pad0[6];
    void (*m_24)(Shell8 *, Shell10 *);
    void (*m_28)(Shell8 *, Shell7 *);
    void (*m_32)(Shell8 *, Shell7 *);
    void (*m_36)(Shell8 *, int *);
    void (*m_40)(Shell8 *, int *);
    int m_pad44[8];
    void (*m_76)(Shell8 *, Shell7 *);
    int m_pad80[2];
    void (*m_88)(Shell8 *, int *);
    void (*m_92)(Shell8 *, Shell7 *);
    void (*m_96)(Shell8 *, int *);
    void (*m_100)(Shell8 *, int *);
    void (*m_104)(Shell8 *, Shell7 *);
    void (*m_108)(Shell8 *, Shell10 *);
    void (*m_112)(Shell8 *, Shell7 *);
    void (*m_116)(Shell8 *, Shell10 *);
    void (*m_120)(Shell8 *, Shell9 *);
    void (*m_124)(Shell8 *, Shell9 *);
    void (*m_128)(Shell8 *, Shell10 *);
    void (*m_132)(Shell8 *, int *);
};

Shell6 *shellFindListener(int) __asm__("FUN_089f77d8");
void shell_Shell_removePage(Shell4 *, Shell3 *) __asm__("FUN_089f8774");
Shell4 *Shell_fromEngine(int) __asm__("FUN_089f878c");
int NetFrontMethod11(int) __asm__("FUN_089fb380");
void NetFrontMethod10(Shell8 *, int) __asm__("FUN_089fb8cc");
void Shell_setTimeout(Shell8 *, int) __asm__("FUN_089fbc74");
int Shell_advanceDialog(Shell8 *, int) __asm__("FUN_089fbfc4");
int nfFill(void *, int, int) __asm__("FUN_08a68268");
int stringClose(int, int) __asm__("FUN_08aee820");
void nfFree2(int) __asm__("FUN_08b03e10");
int Handle_lock2(int) __asm__("FUN_08b03e80");
void Handle_unlock2(int) __asm__("FUN_08b03ea8");
void TextRef_release2(int) __asm__("FUN_08b03ec4");
int TextRef_lock2(int) __asm__("FUN_08b03f08");
void TextRef_unlock2(int) __asm__("FUN_08b03f30");
int nf_memory_from2(int) __asm__("FUN_08b8f718");
int shellCall3(int, int) __asm__("FUN_08b9d3b0");
void shellCall4(int) __asm__("FUN_08c002d4");
int core_coreData(void) __asm__("FUN_08c3658c");
int nfClock(void) __asm__("FUN_08f8dd54");
void shellCall(int) __asm__("FUN_08f8dd90");
int shellCall2(void) __asm__("FUN_08f8ddd0");

void Shell_clearPageMarks(Shell *shell) __asm__("FUN_089f7800");
int shellDispatch(Shell3 *object) __asm__("FUN_089f884c");
int shellDispatch2(Shell3 *object) __asm__("FUN_089f8934");
int shellGet(int value, Shell5 *data) __asm__("FUN_089f9e7c");
void Shell_clearResponse(int shell, ResponseInfo *info) __asm__("FUN_089fa0bc");
int shellGet2(int value) __asm__("FUN_089fb398");
void LoginData_clear(Shell7 *data) __asm__("FUN_089fbcf8");
int LoginTexts_clear(Shell7 *texts) __asm__("FUN_089fbddc");
int PromptTexts_clear(Shell7 *texts) __asm__("FUN_089fbe98");
void shellDispatch3(Shell8 *object, int value) __asm__("FUN_089fc394");
int Shell_showLogin(Shell8 *shell, int first, int second, int isValid, int last) __asm__("FUN_089fc424");
int Shell_showAlert(Shell8 *shell, int first, int second, int third) __asm__("FUN_089fc518");
int Shell_showConfirm(Shell8 *shell, int first, int second, int third, int fourth) __asm__("FUN_089fc5dc");
void Shell_showNotice(Shell8 *shell, int first, int second, int third) __asm__("FUN_089fc6ac");
void Shell_reportLoad(Shell8 *shell, int frame, int phase) __asm__("FUN_089fc754");
void Shell_showNavigate(Shell8 *shell, int frame, int element, int mode) __asm__("FUN_089fc910");
int shellDispatch4(Shell8 *object, int value, int value2) __asm__("FUN_089fca38");
int shellDispatch5(Shell8 *object, int value) __asm__("FUN_089fcaf8");
int shellDispatch6(Shell8 *object, int value) __asm__("FUN_089fcba0");
void shellDispatch7(Shell8 *object, int value) __asm__("FUN_089fcd08");
void shellDispatch8(Shell8 *object, int value, int value2) __asm__("FUN_089fcffc");
void shellDispatch9(Shell8 *object, int value) __asm__("FUN_089fd4e4");
void shellDispatch10(Shell8 *object, int value) __asm__("FUN_089fd574");
void Shell_showTwo(Shell8 *shell, int first, int second) __asm__("FUN_089fd604");
int Shell_showSave(Shell8 *shell, int first, int second) __asm__("FUN_089fd7fc");
int Shell_showCookie(Shell8 *shell, int kind, int url, int text) __asm__("FUN_089fd9a4");
int shellApplyPending(Shell8 *shell, int handle, int param) __asm__("FUN_089fda80");
int shellGet3(int value, int value2, int value3, int value4, int value5, int value6, int value7, int value8, int value9, int value10, int value11, int value12) __asm__("FUN_08bc0914");

void Shell_clearPageMarks(Shell *shell)
{
    Shell2 *item;

    for (item = shell->m_736; item; item = item->m_4)
        item->m_48 = 0;
}

int shellDispatch(Shell3 *object)
{
    Shell4 *item;
    int result;
    int (*value)(Shell3 *);

    item = Shell_fromEngine(object->m_152);
    shell_Shell_removePage(item, object);
    result = 932;
    value = item->m_932;
    if (value)
        return value(object);
    return result;
}

int shellDispatch2(Shell3 *object)
{
    Shell4 *item;
    int result;
    int (*value)(Shell3 *);

    item = Shell_fromEngine(object->m_152);
    shell_Shell_removePage(item, object);
    result = 924;
    value = item->m_924;
    if (value)
        return value(object);
    return result;
}

int shellGet(int value, Shell5 *data)
{
    int value2;

    if (data) {
        value2 = data->m_5968;
        if (value2)
            return nf_memory_from2(value2);
        return 0;
    }
    return 0;
}

void Shell_clearResponse(int shell, ResponseInfo *info)
{
    int value;
    int value2;

    value = info->m_4;
    if (value) {
        nfFree2(value);
        info->m_4 = 0;
    }
    value2 = info->m_8;
    if (value2) {
        nfFree2(value2);
        info->m_8 = 0;
    }
}

int shellGet2(int value)
{
    Shell6 *item;

    item = shellFindListener(value);
    if (!item)
        return NetFrontMethod11(value);
    return item->m_52;
}

void LoginData_clear(Shell7 *data)
{
    int value;
    int value2;

    value = data->m_0;
    if (value) {
        TextRef_release2(value);
        data->m_0 = 0;
    }
    value2 = data->m_4;
    if (value2) {
        TextRef_release2(value2);
        data->m_4 = 0;
    }
}

int LoginTexts_clear(Shell7 *texts)
{
    int value;
    int result;
    int value2;

    value = texts->m_4;
    if (value)
        result = stringClose(value, -1);
    value2 = texts->m_0;
    if (value2)
        return stringClose(value2, -1);
    return result;
}

int PromptTexts_clear(Shell7 *texts)
{
    int value;
    int result;
    int value2;

    value = texts->m_0;
    if (value)
        result = stringClose(value, -1);
    value2 = texts->m_4;
    if (value2)
        return stringClose(value2, -1);
    return result;
}

void shellDispatch3(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1034);
    value2 = value;
    NetFrontMethod10(object, 1);
    object->m_612->m_132(object, &value2);
    Shell_advanceDialog(object, 2);
}

int Shell_showLogin(Shell8 *shell, int first, int second, int isValid, int last)
{
    Shell9 data;

    nfFill(&data, 0, 16);
    Shell_setTimeout(shell, 1031);
    data.m_4 = second;
    data.m_12 = last;
    data.m_0 = Handle_lock2(first) + 16;
    data.m_8 = isValid;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_120(shell, &data);
    Handle_unlock2(first);
    return Shell_advanceDialog(shell, 2);
}

int Shell_showAlert(Shell8 *shell, int first, int second, int third)
{
    Shell10 data;

    nfFill(&data, 0, 12);
    Shell_setTimeout(shell, 1033);
    data.m_0 = first;
    data.m_8 = third;
    data.m_4 = Handle_lock2(second) + 16;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_128(shell, &data);
    Handle_unlock2(second);
    return Shell_advanceDialog(shell, 2);
}

int Shell_showConfirm(Shell8 *shell, int first, int second, int third, int fourth)
{
    Shell9 data;

    nfFill(&data, 0, 16);
    Shell_setTimeout(shell, 1032);
    data.m_4 = second;
    data.m_0 = first;
    data.m_12 = fourth;
    data.m_8 = Handle_lock2(third) + 16;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_124(shell, &data);
    Handle_unlock2(third);
    return Shell_advanceDialog(shell, 2);
}

void Shell_showNotice(Shell8 *shell, int first, int second, int third)
{
    Shell10 data;

    nfFill(&data, 0, 12);
    Shell_setTimeout(shell, 1030);
    data.m_0 = first;
    data.m_4 = second;
    data.m_8 = third;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_116(shell, &data);
    Shell_advanceDialog(shell, 2);
}

void Shell_reportLoad(Shell8 *shell, int frame, int phase)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(shell, 1029);
    data.m_0 = frame;
    data.m_4 = phase;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_112(shell, &data);
    Shell_advanceDialog(shell, 2);
}

void Shell_showNavigate(Shell8 *shell, int frame, int element, int mode)
{
    Shell10 data;

    nfFill(&data, 0, 12);
    Shell_setTimeout(shell, 1028);
    data.m_0 = frame;
    data.m_4 = element;
    data.m_8 = mode;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_108(shell, &data);
    Shell_advanceDialog(shell, 2);
}

int shellDispatch4(Shell8 *object, int value, int value2)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(object, 1027);
    data.m_0 = TextRef_lock2(value);
    data.m_4 = TextRef_lock2(value2);
    NetFrontMethod10(object, 1);
    object->m_612->m_104(object, &data);
    TextRef_unlock2(value);
    TextRef_unlock2(value2);
    return Shell_advanceDialog(object, 2);
}

int shellDispatch5(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1026);
    value2 = TextRef_lock2(value);
    NetFrontMethod10(object, 1);
    object->m_612->m_100(object, &value2);
    TextRef_unlock2(value);
    return Shell_advanceDialog(object, 2);
}

int shellDispatch6(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1025);
    value2 = TextRef_lock2(value);
    NetFrontMethod10(object, 1);
    object->m_612->m_96(object, &value2);
    TextRef_unlock2(value);
    return Shell_advanceDialog(object, 2);
}

void shellDispatch7(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1024);
    value2 = value;
    NetFrontMethod10(object, 1);
    object->m_612->m_88(object, &value2);
    Shell_advanceDialog(object, 2);
}

void shellDispatch8(Shell8 *object, int value, int value2)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(object, 1016);
    data.m_0 = value;
    data.m_4 = value2;
    NetFrontMethod10(object, 1);
    object->m_612->m_76(object, &data);
    Shell_advanceDialog(object, 2);
}

void shellDispatch9(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1008);
    value2 = value;
    NetFrontMethod10(object, 1);
    object->m_612->m_40(object, &value2);
    Shell_advanceDialog(object, 2);
}

void shellDispatch10(Shell8 *object, int value)
{
    int value2;

    nfFill(&value2, 0, 4);
    Shell_setTimeout(object, 1007);
    value2 = value;
    NetFrontMethod10(object, 1);
    object->m_612->m_36(object, &value2);
    Shell_advanceDialog(object, 2);
}

void Shell_showTwo(Shell8 *shell, int first, int second)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(shell, 1006);
    data.m_4 = second;
    data.m_0 = first;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_32(shell, &data);
    Shell_advanceDialog(shell, 2);
}

int Shell_showSave(Shell8 *shell, int first, int second)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(shell, 1013);
    data.m_4 = second;
    data.m_0 = Handle_lock2(first) + 16;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_92(shell, &data);
    Handle_unlock2(first);
    return Shell_advanceDialog(shell, 2);
}

int Shell_showCookie(Shell8 *shell, int kind, int url, int text)
{
    Shell10 data;

    nfFill(&data, 0, 12);
    Shell_setTimeout(shell, 1004);
    data.m_0 = kind;
    data.m_8 = TextRef_lock2(text);
    data.m_4 = Handle_lock2(url) + 16;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_24(shell, &data);
    Handle_unlock2(url);
    TextRef_unlock2(text);
    return Shell_advanceDialog(shell, 2);
}

int shellApplyPending(Shell8 *shell, int handle, int param)
{
    Shell7 data;

    nfFill(&data, 0, 8);
    Shell_setTimeout(shell, 1005);
    data.m_4 = Handle_lock2(param) + 16;
    data.m_0 = handle;
    NetFrontMethod10(shell, 1);
    shell->m_612->m_28(shell, &data);
    Handle_unlock2(param);
    return Shell_advanceDialog(shell, 2);
}

int shellGet3(int value, int value2, int value3, int value4, int value5, int value6, int value7, int value8, int value9, int value10, int value11, int value12)
{
    int result;

    result = 0;
    shellCall(value);
    if (!shellCall2()) {
        result = 1;
        shellCall3(value, value12);
        core_coreData();
        shellCall4(nfClock());
    }
    return result;
}
