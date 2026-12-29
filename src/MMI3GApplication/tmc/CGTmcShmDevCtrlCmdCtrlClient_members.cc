/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcShmDevCtrlCmdCtrlClient;
class CGTmcShmDevCtrlCmdCtrlClientData;
class CGTmcShmDevCtrlCmdCtrlClientItem;
class CGTmcShmDevCtrlCmdCtrlClientItem2;
class CGTmcShmDevCtrlCmdCtrlClientItem3;

class CGTmcShmDevCtrlCmdCtrlClientData {
public:
    int m_0;
};

class CGTmcShmDevCtrlCmdCtrlClient {
public:
    void vf1c(int value, CGTmcShmDevCtrlCmdCtrlClientData *data) __asm__("FUN_080e1dd2");
    void vf20(int value, CGTmcShmDevCtrlCmdCtrlClientData *data) __asm__("FUN_080e1e0e");
    void vf24(CGTmcShmDevCtrlCmdCtrlClientData *data2, CGTmcShmDevCtrlCmdCtrlClientData *data) __asm__("FUN_080e1e4a");
    void vf14(CGTmcShmDevCtrlCmdCtrlClientData *data2, CGTmcShmDevCtrlCmdCtrlClientData *data) __asm__("FUN_080e1f58");
    void vf18(int value, CGTmcShmDevCtrlCmdCtrlClientData *data) __asm__("FUN_080e1f94");
    void vf3c(int value) __asm__("FUN_080e1fd0");

    int m_0[7];
    CGTmcShmDevCtrlCmdCtrlClientItem *m_28;
    CGTmcShmDevCtrlCmdCtrlClientItem3 *m_32;
    CGTmcShmDevCtrlCmdCtrlClientItem2 *m_36;
};

class CGTmcShmDevCtrlCmdCtrlClientItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};

class CGTmcShmDevCtrlCmdCtrlClientItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
    virtual void vf1c(int);
    virtual void vf20(int);
    virtual void vf24(int);
    virtual void vf28(int);
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(int);
};

class CGTmcShmDevCtrlCmdCtrlClientItem3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

void CGTmcShmDevCtrlCmdCtrlClient::vf1c(int value, CGTmcShmDevCtrlCmdCtrlClientData *data)
{
    if (data->m_0 == 2) {
        if (m_28)
            m_28->vf28();
        if (m_36)
            m_36->vf20(value);
    }
}

void CGTmcShmDevCtrlCmdCtrlClient::vf20(int value, CGTmcShmDevCtrlCmdCtrlClientData *data)
{
    if (data->m_0 == 2) {
        if (m_28)
            m_28->vf24();
        if (m_36)
            m_36->vf24(value);
    }
}

void CGTmcShmDevCtrlCmdCtrlClient::vf24(CGTmcShmDevCtrlCmdCtrlClientData *data2, CGTmcShmDevCtrlCmdCtrlClientData *data)
{
    if (data->m_0 == 2 && m_32) {
        m_32->vf10(data2->m_0);
        if (m_36)
            m_36->vf28(data2->m_0);
    }
}

void CGTmcShmDevCtrlCmdCtrlClient::vf14(CGTmcShmDevCtrlCmdCtrlClientData *data2, CGTmcShmDevCtrlCmdCtrlClientData *data)
{
    if (data->m_0 == 2) {
        if (m_28)
            m_28->vf1c(data2->m_0);
        if (m_36)
            m_36->vf18(data2->m_0);
    }
}

void CGTmcShmDevCtrlCmdCtrlClient::vf18(int value, CGTmcShmDevCtrlCmdCtrlClientData *data)
{
    if (data->m_0 == 2) {
        if (m_28)
            m_28->vf20();
        if (m_36)
            m_36->vf1c(value);
    }
}

void CGTmcShmDevCtrlCmdCtrlClient::vf3c(int value)
{
    if (m_28)
        m_28->vf48();
    if (m_36)
        m_36->vf44(value);
}
