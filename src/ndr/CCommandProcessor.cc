/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb -funswitch-loops */
/* asmtree-syms: _ZTV17CCommandProcessor=0x08091cf4 _ZN17CCommandProcessorC1Ei=0x080699b4 _ZN17CCommandProcessorD1Ev=0x08069a08 _ZN17CCommandProcessorD0Ev=0x08069a3c _ZN10CSemaphoreC1Ev=0x08081b94 _ZN10CSemaphoreD1Ev=0x08081bf0 _ZN10CIOSObjectC2EiPKcS1_S1_=0x0804537c _ZN10CIOSObjectD2Ev=0x080450d0 _ZN6CValueC1EjPKvi=0x08048894 _ZN6CValueD1Ev=0x08046a20 _ZN10CContainerC1EiPKcS1_=0x08046460 _ZN10CDiagStateC1EiPKcS1_S1_=0x08088ce8 _ZN10COutNotifyC1EiPKcS1_=0x0805f284 _ZN11CProcessGPSC1EiPKcS1_=0x0805a06c _ZN13CSensorReplayC1EiPKcS1_=0x080521c0 _ZN13CStorageQueueC1EiPKcS1_ii=0x08056828 _ZN8CStorageC1EiPKcS1_S1_=0x08056978 _ZN6CSeActC1EiPKcS1_S1_=0x08088114 _ZN6CInCh5C1EiPKcS1_ii=0x08060b6c _ZN20CProcessGPSbyNavLibsC1EiPKcS1_=0x08058154 _ZN15CProcessGPS_hfsC1EiPKcS1_=0x08058650 _ZN15CProcessCh5_hfsC1EiPKcS1_=0x0805ace4 _ZN8CStartupC1EiPKcS1_i=0x0804b92c _ZN17CServerSocketTaskC1EiPKcS1_iii=0x08057cd4 _ZN9COperatorC1EiPKcS1_S1_=0x08088c74 _ZN8COutBaseC1EiPKcS1_=0x0805f348 _ZN11CProcessCh5C1EiPKcS1_=0x0805c56c _ZN6CInLVMC1EiPKcS1_ii=0x08055fbc _ZN6CInGpsC1EiPKcS1_ii=0x080613dc _ZN11CTimeAccessC1EiPKcS1_ii=0x08043894 _ZN17COutDeadReckoningC1EiPKcS1_ii=0x080637a4 _ZN6CValueC1Ei=0x080484b4 */
#include "CConfig.h"

extern CClassInfo iosObjectClass __asm__("d_0809abf8");

const char *CCommandProcessor::typeName()
{
    const char *n = iosObjectClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CCommandProcessor::CCommandProcessor(int id) : CIOSObject(id, "", "", "")
{
    memset(&mConfigVersion, 0, 0x310);
}

CCommandProcessor::~CCommandProcessor()
{
}

int CCommandProcessor::processMonitorAlias(int *t)
{
    CIOSObject *obj = rootObject()->member(t[2]);
    rootObject()->addMember(t[1], obj, 0);
    return 0;
}

int CCommandProcessor::processStart(int *t)
{
    int r = -1;
    CIOSObject *obj = rootObject()->member(t[1]);
    CThreadOwner *o = (CThreadOwner *)obj->cast(&threadOwnerClass);
    if (o != 0) {
        r = 0;
        o->threadInit();
        CConfigLogger::print("processStart, id: 0x%lx\n", t[1]);
    } else if (obj->cast(&iosRootClass) != 0) {
        r = 0;
        ((CStartable *)obj)->start();
        CConfigLogger::print("processStart, id: 0x%lx\n", t[1]);
    } else {
        CConfigLogger::print("ERROR ! processStart: id: 0x%lx not found or not startable\n", t[1]);
        debugErr("CCommandProcessor: processStart failed with unknown or not startable id (%08x)\n", t[1]);
    }
    return r;
}

int CCommandProcessor::processOperation(int *t)
{
    CContainer *root = rootObject();
    COperator *op = (COperator *)root->member(t[1]);
    if (op->cast(&errorObjectClass) != 0) {
        CConfigLogger::print("ERROR ! processAddOperation: id: 0x%lx not found\n", t[1]);
        debugErr("CCommandProcessor: processAddOperation failed with unknown id (%08x)\n", t[1]);
        return -1;
    }
    for (int i = 0; i < t[3]; i++)
        op->addOperand(root->member(t[4 + i]));
    op->addOperator(t[2]);
    CConfigLogger::print("processAddOperation, operator: 0x%lx, Op-Type: 0x%lx, NumOperands: %d\n", t[1], t[2], t[3]);
    return -1;
}

int CCommandProcessor::processListener(int *t)
{
    CContainer *root = rootObject();
    CIOSObject *obj = root->member(t[1]);
    if (obj->cast(&errorObjectClass) != 0) {
        CConfigLogger::print("ERROR ! processAddListener: id: 0x%lx not found\n", t[1]);
        debugErr("CCommandProcessor: processAddListener failed with unknown id (%08x)\n", t[1]);
        return -1;
    }
    obj->addListener(root->member(t[2]), -1);
    CConfigLogger::print("processAddListener, id: 0x%lx, listener: 0x%lx\n", t[1], t[2]);
    return -1;
}

int CCommandProcessor::processCreate(int *tok)
{
    int r = 0;
    CCreateToken *t = (CCreateToken *)tok;
    switch (t->cls) {
    case 0x507b0d99: {
        CSeAct *o = new CSeAct(t->id, "", "", "");
        if (o != 0) {
            if (t->dataLen > 0)
                o->value(-1).setRaw(t->dataLen, t->data);
            if (t->flags != 0)
                o->setValid(CValue(0));
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CSeAct, id: 0x%lx, flags: %ld, datasize:%d bytes\n", t->id, t->flags,
                                 t->dataLen);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory", t->id);
            CConfigLogger::print("ERROR ! processCreate CSeAct, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0xa5bcc818: {
        CTimeAccess *o = new CTimeAccess(t->id, "", "", t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CTimeAccess, id: 0x%lx, prio: %ld, sched:%d\n", t->id, t->prio, t->sched);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory", t->id);
            CConfigLogger::print("ERROR ! processCreate CTimeAccess, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x1b769bda: {
        CContainer *o = new CContainer(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CContainer, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory", t->id);
            CConfigLogger::print("ERROR ! processCreate CContainer, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x55fab9f3: {
        CDiagState *o = new CDiagState(t->id, "", "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CMonitor, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory", t->id);
            CConfigLogger::print("ERROR ! processCreate CMonitor, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x903b8b83: {
        COperator *o = new COperator(t->id, "", "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CRule, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CRule, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0xa720c454: {
        CStorage *o = new CStorage(t->id, "", "", t->name);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CStorage, id: 0x%lx\n", t->id);
            o->loadPersistentValues();
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CStorage, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x757cd65d: {
        CStorageQueue *o = new CStorageQueue(t->id, "", "", t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CStorageQueue, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CStorageQueu, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x50090b5b: {
        COutBase *o = new COutBase(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate COutNavCore, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate COutNavCore, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x41c3b310: {
        COutNotify *o = new COutNotify(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate COutNotify, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate COutNotify, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x60c240bd: {
        COutDeadReckoning *o = new COutDeadReckoning(t->id, "", "", 0, 2);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate COutDeadReckoning, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate COutDeadReckoning, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x4ede067e: {
        CInGps *o = new CInGps(t->id, "", "", t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CInGPS, id: 0x%lx, prio: %ld, sched: %ld\n", t->id, t->prio, t->sched);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CInGPS, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x4cfdce44: {
        CInCh5 *o = new CInCh5(t->id, "", "", t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CInCh5, id: 0x%lx, prio: %ld, sched: %ld\n", t->id, t->prio, t->sched);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CInCh5, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x515a5577: {
        CInLVM *o = new CInLVM(t->id, "", "", t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CInLVM, id: 0x%lx, prio: %ld, sched: %ld\n", t->id, t->prio, t->sched);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CInLVM, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0xdd41c448:
        if (rootObject() != 0)
            CConfigLogger::print("processCreate CIOSRoot, id: 0x%lx\n", t->id);
        else {
            debugErr("CCommandProcessor: creation of (static) IOSRoot failed\n");
            CConfigLogger::print("ERROR ! processCreate CIOSRoot, id: 0x%lx failed.\n", t->id);
        }
        break;
    case 0x07e6e6c2: {
        CServerSocketTask *o = new CServerSocketTask(t->id, "", "", t->port, t->prio, t->sched);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CServerSocketTask, id: 0x%lx, port: %d, prio: %ld, sched: %ld\n", t->id, t->port, t->prio, t->sched);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CServerSocketTask, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x4718f262:
        if (CNdrSystem::instance() != 0)
            CConfigLogger::print("processCreate CIOSubsystem, id: 0x%lx\n", t->id);
        else {
            debugErr("CCommandProcessor: creation of CIOSubsystem failed\n");
            CConfigLogger::print("ERROR ! processCreate CIOSubsystem, id: 0x%lx failed.\n", t->id);
        }
        break;
    case 0x770447e8: {
        CSensorReplay *o = new CSensorReplay(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CSensorReplay, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CSensorReplay, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0xf99cbc56: {
        CStartup *o = new CStartup(t->id, "", "", 0);
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CStartup, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CStartup, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x65f3808c: {
        CDebug *o = CDebug::instance();
        if (o != 0) {
            rootObject()->addMember(0x7c000007, o, 0);
            CConfigLogger::print("processCreate CDebug, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CDebug, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x1c9ec2a2: {
        CProcessGPS *o = new CProcessGPS(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CProcessGPS, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CProcessGPS, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x51d4bd78: {
        CProcessGPS_hfs *o = new CProcessGPS_hfs(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CProcessGPS_hfs, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CProcessGPS_hfs, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x179eff3e: {
        CProcessCh5_hfs *o = new CProcessCh5_hfs(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CProcessCh5_hfs, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CProcessCh5_hfs, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x1abe8a68: {
        CProcessCh5 *o = new CProcessCh5(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CProcessCh5, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CProcessCh5, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    case 0x9d2a2558: {
        CProcessGPSbyNavLibs *o = new CProcessGPSbyNavLibs(t->id, "", "");
        if (o != 0) {
            rootObject()->addMember(o, 0);
            CConfigLogger::print("processCreate CProcessGPSbyNavLibs, id: 0x%lx\n", t->id);
        } else {
            debugErr("CCommandProcessor: create id (%08x) failed with no memory\n", t->id);
            CConfigLogger::print("ERROR ! processCreate CProcessGPSbyNavLibs, id: 0x%lx failed.\n", t->id);
        }
        break;
    }
    default:
        debugErr("CCommandProcessor: create id (%08x) failed with unknown class type\n", t->id);
        CConfigLogger::print("ERROR ! processCreate with unknown class type, id: 0x%lx failed.\n", t->id);
        break;
    }
    return r;
}

int CCommandProcessor::processGroup(int *t)
{
    char missing[0x4000];
    int count = -1;
    memset(missing, 0, 0x4000);
    CContainer *root = rootObject();
    CContainer *group = (CContainer *)root->member(t[1]);
    if (group->cast(&errorObjectClass) != 0) {
        CConfigLogger::print("ERROR ! processGroup: id: 0x%lx not found\n", t[1]);
        debugErr("CCommandProcessor: processGroup failed with unknown id (%08x)\n", t[1]);
    } else {
        int i = 0;
        count = 0;
        for (; i < t[2]; i++) {
            CIOSObject *m = root->member(t[4 + i]);
            if (m->cast(&errorObjectClass) != 0) {
                strcat(missing, " 0x");
                ltoa(t[4 + i], missing + strlen(missing), 16);
            } else {
                if (t[3] == 1)
                    group->addMember(m, 1);
                else
                    group->addMember(m, 0);
                count++;
            }
        }
        CConfigLogger::print("processGroup, id: 0x%lx, %d elements\n", t[1], count);
        if (t[2] != count)
            CConfigLogger::print("ERROR: processGroup, id: 0x%lx, unknown ids: %s\n", t[1], missing);
        __asm__("" : : "r"(i));
    }
    return count;
}

int CCommandProcessor::processMonitor(int *t)
{
    CIOSObject *obj = rootObject()->member(t[1]);
    CDiagState *mon = (CDiagState *)obj;
    register CIOSObject *o4 __asm__("r4") = obj;
    if (o4->cast(&errorObjectClass) != 0) {
        CConfigLogger::print("ERROR ! processMonitorConfig: id: 0x%lx not found\n", t[1]);
        debugErr("CCommandProcessor: processMonitorConfig failed with unknown id (%08x)\n", t[1]);
        return -1;
    }
    mon->setLevel(t[2]);
    mon->setValues(CValue(t[3], &t[4], 1), CValue(t[68], &t[69], 1));
    mon->setDelay(t[133]);
    CConfigLogger::print("processMonitorConfig, id: 0x%lx, Type: %d \n", t[1], t[2]);
    return -1;
}

void CCommandProcessor::notify(CIOSObject *src, int arg)
{
    int ok = 1;
    ok &= mSem.post();
}

int CCommandProcessor::processWait(int *t)
{
    CIOSObject *obj = rootObject()->member(t[1]);
    if (obj->cast(&errorObjectClass) != 0) {
        CConfigLogger::print("INFO ! processWaitForId with error-id and timeout value (%ld ms) \n", t[2]);
        debugErr("CCommandProcessor: processWaitForId with error-id and timeout value (%ld ms) \n", t[2]);
        if (t[2] != -1)
            sleepMs(t[2]);
        return -1;
    }
    obj->addListener(this, -1);
    mSem.wait(0);
    obj->removeListener(this, -1);
    return -1;
}

int CCommandProcessor::process(void *token)
{
    int *t = (int *)token;
    int r = 0;
    switch (t[0]) {
    case 0x52:
        return processWait(t);
    case 0x34:
        return processMonitor(t);
    case 0x30:
        return processCreate(t);
    case 0x16:
        strcpy(mAuthor, (char *)&t[1]);
        CConfigLogger::print("Author (%s)\n", (char *)&t[1]);
        break;
    case 0x10:
        mConfigVersion = *(float *)&t[1];
        CConfigLogger::print("ConfigVersion (%f)\n", (double)*(float *)&t[1]);
        break;
    case 0x11:
        mSisVersion = *(float *)&t[1];
        CConfigLogger::print("RequiredSisVersion (%f)\n", (double)*(float *)&t[1]);
        break;
    case 0x1d:
        mProjectVersion = *(float *)&t[1];
        CConfigLogger::print("ProjectVersion (%f)\n", (double)*(float *)&t[1]);
        break;
    case 0x53:
        mDebugLevel = t[1];
        CConfigLogger::print("DebugLevel (%ld)\n", t[1]);
        break;
    case 0x31:
        return processListener(t);
    case 0x33:
        return processMonitorAlias(t);
    case 0x1c:
        strcpy(mProject, (char *)&t[1]);
        CConfigLogger::print("Project (%s)\n", (char *)&t[1]);
        break;
    case 0x32:
        return processGroup(t);
    case 0x17:
        strcpy(mBuildDate, (char *)&t[1]);
        CConfigLogger::print("BuildDate (%s)\n", (char *)&t[1]);
        break;
    case 0x35:
        return processOperation(t);
    case 0x50:
        return processStart(t);
    default:
        CConfigLogger::print("processToken , unknown token 0x%02X\n", t[0]);
        r = -1;
        break;
    }
    return r;
}
