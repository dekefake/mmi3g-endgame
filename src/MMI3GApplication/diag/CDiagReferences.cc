/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CMUSparePartNumberHandlerData {
public:
    void release() __asm__("FUN_08954a14");
};

class CMUSparePartNumberHandler {
public:
    void release() __asm__("FUN_08954a7c");

private:
    CMUSparePartNumberHandlerData *m_data;
};

class CSparePartNumberResultData {
public:
    void release() __asm__("FUN_08954ae0");
};

class CSparePartNumberResult {
public:
    void release() __asm__("FUN_08954b48");

private:
    CSparePartNumberResultData *m_data;
};

class CMUSparePartNumberFileReaderData {
public:
    void release() __asm__("FUN_089552f4");
};

class CMUSparePartNumberFileReader {
public:
    void release() __asm__("FUN_08955348");

private:
    CMUSparePartNumberFileReaderData *m_data;
};

void CMUSparePartNumberHandler::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CSparePartNumberResult::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}

void CMUSparePartNumberFileReader::release()
{
    if (m_data) {
        m_data->release();
        m_data = 0;
    }
}
