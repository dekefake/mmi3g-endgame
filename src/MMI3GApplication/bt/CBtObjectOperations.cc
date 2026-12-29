/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0958bbb4 */
class CBTTaskList;
class CBTTasksManager;
class CPBluetoothFactory;
class CPBluetoothInterfaces;
class CPBluetoothLibrary;
class CPBluetoothModule;

class CBTTaskList {
public:
    int &at(int index) __asm__("FUN_08805b74");

    int m_count;
};

class CBTTasksManager {
public:
    int startNext() __asm__("FUN_08805f94");

    int m_0[6];
    CBTTaskList m_24;
};

class CPBluetoothLibrary {
public:
    int load() __asm__("FUN_085d1328");
    CPBluetoothModule *module() __asm__("FUN_085d1434");
    int calls() __asm__("FUN_085d1460");
    int contacts() __asm__("FUN_085d148c");

    int m_0[6];
};

class CPBluetoothInterfaces {
public:
    int m_0[8];
    CPBluetoothModule *m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CPBluetoothFactory {
public:
    void load() __asm__("FUN_085d1138");

    int m_0[79];
    CPBluetoothInterfaces m_316;
    int m_364[11];
    CPBluetoothLibrary m_408;
    int m_432;
};

class CPBluetoothModule {
public:
    int m_0[4];
    int m_16;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int startTask(int task) __asm__("FUN_08802984");

void CPBluetoothFactory::load()
{
    if (m_408.load()) {
        m_316.m_32 = m_408.module();
        m_316.m_44 = m_408.calls();
        m_316.m_40 = m_408.contacts();
        m_316.m_36 = m_316.m_32->m_16;
        m_432 = 1;
    } else {
        hbAssertFailed(34, "CPBluetoothDevCtrl.cpp");
        m_432 = 0;
    }
}

int CBTTasksManager::startNext()
{
    CBTTaskList &tasks = m_24;
    if (tasks.m_count && tasks.at(0))
        return startTask(tasks.at(0));
    return 0;
}
