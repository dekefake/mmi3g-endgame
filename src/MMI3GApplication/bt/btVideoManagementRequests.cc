/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGVideoManagementData {
public:
    void set16(const char &value) { m_16 = value; }

    char m_type;
    char m_instance;
    char m_2[14];
    char m_16;
};

class CSGVideoManagementRequest {
public:
    int m_0[15];
    CSGVideoManagementData m_data;
};

class CSGVideoManagementProxy {
public:
    CSGVideoManagementRequest *newRequest(int type) __asm__("FUN_0847dcec");
    void post(CSGVideoManagementRequest *request) __asm__("FUN_08093164");
    void request17(const char &type, const char &instance) __asm__("FUN_0847deac");
    void request1(const char &type, const char &instance) __asm__("FUN_0847def0");
    void request2(const char &type, const char &instance) __asm__("FUN_0847df34");
    void request3(const char &type, const char &instance) __asm__("FUN_0847df78");
    void request7(const char &type, const char &instance) __asm__("FUN_0847dfbc");
    void request9(const char &type, const char &instance, char value) __asm__("FUN_0847e000");
    void request10(const char &type, const char &instance, char value) __asm__("FUN_0847e050");
    void request11(const char &type, const char &instance, char value) __asm__("FUN_0847e0a0");
    void request12(const char &type, const char &instance, char value) __asm__("FUN_0847e0f0");
    void request15(const char &type, const char &instance) __asm__("FUN_0847e140");
    void request19(const char &type, const char &instance) __asm__("FUN_0847e1d4");
};

void CSGVideoManagementProxy::request17(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(17);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request1(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(1);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request2(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(2);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request3(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(3);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request7(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(7);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request9(const char &type, const char &instance, char value)
{
    CSGVideoManagementRequest *request = newRequest(9);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set16(value);
    post(request);
}

void CSGVideoManagementProxy::request10(const char &type, const char &instance, char value)
{
    CSGVideoManagementRequest *request = newRequest(10);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set16(value);
    post(request);
}

void CSGVideoManagementProxy::request11(const char &type, const char &instance, char value)
{
    CSGVideoManagementRequest *request = newRequest(11);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set16(value);
    post(request);
}

void CSGVideoManagementProxy::request12(const char &type, const char &instance, char value)
{
    CSGVideoManagementRequest *request = newRequest(12);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set16(value);
    post(request);
}

void CSGVideoManagementProxy::request15(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(15);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementProxy::request19(const char &type, const char &instance)
{
    CSGVideoManagementRequest *request = newRequest(19);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}
