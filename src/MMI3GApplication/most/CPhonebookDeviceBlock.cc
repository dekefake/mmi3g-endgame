/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostDeviceBlockC2EhjPvS0_S0_=0x0808fc4c _ZN21CPhonebookFunction093C1Ev=0x09008170 _ZN21CPhonebookFunction204C1Ev=0x09008e78 _ZN21CPhonebookFunction205C1Ev=0x09008dd8 _ZN21CPhonebookFunction400C1Ev=0x0900b648 _ZN21CPhonebookFunction410C1Ev=0x0900b4fc _ZN21CPhonebookFunction420C1Ev=0x0900b3b0 _ZN21CPhonebookFunction430C1Ev=0x0900b264 _ZN21CPhonebookFunction500C1Ev=0x0900b118 _ZN21CPhonebookFunction600C1Ev=0x0900afcc _ZN21CPhonebookFunction700C1Ev=0x0900ae80 _ZN21CPhonebookFunctiond00C1Ev=0x090089b8 _ZN21CPhonebookFunction080C1Ev=0x09240624 _ZN21CPhonebookFunction081C1Ev=0x09240da8 _ZN21CPhonebookFunction090C1Ev=0x09241b94 _ZN21CPhonebookFunction091C1Ev=0x092416c0 _ZN21CPhonebookFunction092C1Ev=0x0923f238 _ZN21CPhonebookFunction094C1Ev=0x08099274 _ZN25CPhonebookFunction093ListC1Ev=0x0923ae00 _ZTV21CPhonebookDeviceBlock=0x0997815c _ZN21CPhonebookDeviceBlockC1EhjPvS0_S0_=0x0900cacc */
#include "CPhonebookDeviceBlock.h"

CPhonebookDeviceBlock::CPhonebookDeviceBlock(unsigned char id, unsigned instance, void *device, void *client, void *existing)
    : CMostDeviceBlock(id, instance, device, client, existing)
{
    registerProperties(id, existing);
}

void CPhonebookDeviceBlock::registerProperties(unsigned char, void *)
{
    unsigned short id;
    setFunctionBlock(&m_function080, this);
    setFunctionBlock(&m_function081, this);
    setFunctionBlock(&m_function090, this);
    setFunctionBlock(&m_function091, this);
    setFunctionBlock(&m_function092, this);
    setFunctionBlock(&m_function094, this);
    setFunctionBlock(&m_function093List, this);
    m_functions.insert(functionId(&m_function080), &m_function080);
    m_functions.insert(functionId(&m_function081), &m_function081);
    m_functions.insert(functionId(&m_function090), &m_function090);
    m_functions.insert(functionId(&m_function091), &m_function091);
    m_functions.insert(functionId(&m_function092), &m_function092);
    m_functions.insert(functionId(&m_function093List), &m_function093List);
    m_functions.insert(functionId(&m_function094), &m_function094);
    registerProperty(&m_function093);
    registerProperty(&m_function204);
    registerProperty(&m_function205);
    registerProperty(&m_function400);
    registerProperty(&m_function410);
    registerProperty(&m_function420);
    registerProperty(&m_function430);
    registerProperty(&m_function500);
    registerProperty(&m_function600);
    registerProperty(&m_function700);
    registerProperty(&m_functiond00);
    id = 0x400;
    m_records.insert(id, &m_function400);
    m_arrays.insert(id, &m_function400);
    m_function400.createEndRecord();
    id = 0x410;
    m_records.insert(id, &m_function410);
    m_arrays.insert(id, &m_function410);
    m_function410.createEndRecord();
    id = 0x420;
    m_records.insert(id, &m_function420);
    m_arrays.insert(id, &m_function420);
    m_function420.createEndRecord();
    id = 0x430;
    m_records.insert(id, &m_function430);
    m_arrays.insert(id, &m_function430);
    m_function430.createEndRecord();
    id = 0x500;
    m_records.insert(id, &m_function500);
    m_arrays.insert(id, &m_function500);
    m_function500.createEndRecord();
    id = 0x600;
    m_records.insert(id, &m_function600);
    m_arrays.insert(id, &m_function600);
    m_function600.createEndRecord();
    id = 0x700;
    m_records.insert(id, &m_function700);
    m_arrays.insert(id, &m_function700);
    m_function700.createEndRecord();
    m_172 = 0;
    m_173 = 1;
    m_174 = 0;
}
