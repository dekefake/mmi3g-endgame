/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGVideoManagementAttributeData {
public:
    void set8(const char &value) { m_8 = value; }

    char m_type;
    char m_instance;
    char m_2[2];
    int m_4;
    char m_8;
    char m_9[3];
    int m_12;
};

class CSGVideoManagementAttributeRequest {
public:
    int m_0[14];
    CSGVideoManagementAttributeData m_data;
};

class CSGVideoManagementAttributeProxy {
public:
    CSGVideoManagementAttributeRequest *newRequest(int type) __asm__("FUN_0847bad0");
    void post(CSGVideoManagementAttributeRequest *request) __asm__("FUN_08093164");
    void request0(const char &type, const char &instance) __asm__("FUN_0847bb20");
    void request1(const char &type, const char &instance) __asm__("FUN_0847bb64");
    void request2(const char &type, const char &instance) __asm__("FUN_0847bba8");
    void request3(const char &type, const char &instance, const int &value) __asm__("FUN_0847bbec");
    void request6(const char &type, const char &instance, char value) __asm__("FUN_0847bc3c");
    void request4(const char &type, const char &instance, char value) __asm__("FUN_0847bc8c");
    void request8(const char &type, const char &instance, char value) __asm__("FUN_0847bcdc");
    void request10(const char &type, const char &instance, char value) __asm__("FUN_0847bd2c");
    void request12(const char &type, const char &instance, const int &value) __asm__("FUN_0847bd7c");
    void request7(const char &type, const char &instance, const int &value) __asm__("FUN_0847bf2c");
    void request5(const char &type, const char &instance, const int &value) __asm__("FUN_0847bf7c");
    void request9(const char &type, const char &instance, const int &value) __asm__("FUN_0847bfcc");
    void request13(const char &type, const char &instance, const int &value) __asm__("FUN_0847c01c");
    void request15(const char &type, const char &instance, const int &value) __asm__("FUN_0847c06c");
};

void CSGVideoManagementAttributeProxy::request0(const char &type, const char &instance)
{
    CSGVideoManagementAttributeRequest *request = newRequest(0);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementAttributeProxy::request1(const char &type, const char &instance)
{
    CSGVideoManagementAttributeRequest *request = newRequest(1);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementAttributeProxy::request2(const char &type, const char &instance)
{
    CSGVideoManagementAttributeRequest *request = newRequest(2);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    post(request);
}

void CSGVideoManagementAttributeProxy::request3(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(3);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request6(const char &type, const char &instance, char value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(6);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set8(value);
    post(request);
}

void CSGVideoManagementAttributeProxy::request4(const char &type, const char &instance, char value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(4);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set8(value);
    post(request);
}

void CSGVideoManagementAttributeProxy::request8(const char &type, const char &instance, char value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(8);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set8(value);
    post(request);
}

void CSGVideoManagementAttributeProxy::request10(const char &type, const char &instance, char value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(10);
    request->m_data.m_type = type;
    request->m_data.m_instance = instance;
    request->m_data.set8(value);
    post(request);
}

void CSGVideoManagementAttributeProxy::request12(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(12);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_12 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request7(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(7);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request5(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(5);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request9(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(9);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request13(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(13);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}

void CSGVideoManagementAttributeProxy::request15(const char &type, const char &instance, const int &value)
{
    CSGVideoManagementAttributeRequest *request = newRequest(15);
    CSGVideoManagementAttributeData &data = request->m_data;
    data.m_type = type;
    request->m_data.m_instance = instance;
    data.m_4 = value;
    post(request);
}
