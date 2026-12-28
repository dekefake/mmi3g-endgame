/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x14 - 4];
    void *device;
};

struct RcSwdlTimer {
    void *handle;
    int id;
    struct RcCtrl *rc;
    struct RcSlot *slot;
};

struct RcSwdl {
    void *mutex;
    int state;
    int lastCmd;
    void *req;
    unsigned int retries;
    int pad14;
    struct RcSwdlTimer timer;
};

struct RcSlot {
    char name[0xc8];
    struct RcSwdl swdl;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_TimerStart(void *handle, int ms, int (*cb)(int id, struct RcSwdlTimer *t), struct RcSwdlTimer *t, int *id) __asm__("StarRec_PAL_TimerStart");
int StarRec_PAL_TimerStop(void *handle, int id) __asm__("StarRec_PAL_TimerStop");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, void *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
int RcCtrl_RcSwdl_Evnt(struct RcCtrl *rc, struct RcSlot *slot, int mode) __asm__("FUN_0810455c");
int RcCtrl_RcSwdl_DeviceDisconnect(struct RcCtrl *rc, void *device) __asm__("FUN_08104610");
int RcCtrl_RcSwdl_Connection(struct RcCtrl *rc, struct RcSlot *slot, int connect) __asm__("FUN_0810471c");
int sRcCtrl_SwDlTimerCallback(int id, struct RcSwdlTimer *t) __asm__("FUN_08104de4");
int RcCtrl_RcSwdl_Call(struct RcCtrl *rc, struct RcSlot *slot, int mode) __asm__("FUN_0811d090");

int RcCtrl_SwDlFsm(struct RcCtrl *rc, struct RcSlot *slot, int cmd) __asm__("FUN_08104990");

const char *const stateNames[] __asm__("d_082f4268") = {
    "SWDL_STATE_IDLE", "SWDL_STATE_REQUEST", "SWDL_STATE_PREPARE", "SWDL_STATE_DISCONNECT", "SWDL_STATE_DOWNLOAD",
    "Undefined SWDL state!"
};

const char *const cmdNames[] __asm__("d_082f4280") = {
    "SWDL_CMD_IDLE", "SWDL_CMD_READY", "SWDL_CMD_REQUEST", "SWDL_CMD_SWITCH_CONNECTION", "SWDL_CMD_DISCONNECT",
    "SWDL_CMD_REQ_CONNECTION", "SWDL_CMD_CONNECT", "SWDL_CMD_CONNECT_FAILED", "SWDL_CMD_TIMEOUT",
    "Undefined SWDL command!"
};

int RcCtrl_SwDlFsm(struct RcCtrl *rc, struct RcSlot *slot, int cmd)
{
    int ret = 1;
    int again;
    int r;
    char buf[200];

    if (slot == 0)
        return 1;
    if (rc == 0)
        return 1;
    if (StarRec_PAL_MutexWait(slot->swdl.mutex) != 0)
        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: StarRec_PAL_MutexWait(pMutex) failed.");
    else {
        do {
            again = 0;
            StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: >> %s cmd %s in state %s", slot->name, cmdNames[cmd],
                stateNames[slot->swdl.state]);
            CDispatcher_SendInfo2Router(rc->owner, buf);
            switch (cmd) {
            default:
                if (slot->swdl.state != 0 && RcCtrl_RcSwdl_Call(rc, slot, 0) != 0)
                    CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: RcCtrl_RcSwdl_Call() failed.");
            case 1:
                slot->swdl.state = 0;
                if (slot->swdl.req != 0) {
                    if (RcCtrl_SendGCFResp(rc, slot->swdl.req, "RcCtrl_SwdlReq", "RC_CTRL_ERROR") != 0)
                        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: RcCtrl_SendGCFResp() failed.");
                    slot->swdl.req = 0;
                }
                CDispatcher_SendInfo2Router(rc->owner, "RcCtrl_SwDlFsm: SW download finished.");
                ret = 0;
                break;
            case 2:
                if (slot->swdl.state == 0) {
                    slot->swdl.lastCmd = cmd;
                    slot->swdl.state = 1;
                    if (RcCtrl_RcSwdl_Call(rc, slot, 1) != 0) {
                        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: RcCtrl_RcSwdl_Call() failed.");
                        cmd = 0;
                        again = 1;
                    } else {
                        slot->swdl.state = 2;
                        slot->swdl.timer.rc = rc;
                        slot->swdl.timer.slot = slot;
                        if ((r = StarRec_PAL_TimerStart(slot->swdl.timer.handle, 60000, sRcCtrl_SwDlTimerCallback,
                                                        &slot->swdl.timer, &slot->swdl.timer.id)) != 0) {
                            StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStart returned %u.", r);
                            CDispatcher_SendError2Router(rc->owner, buf);
                            cmd = 0;
                            again = 1;
                        }
                    }
                }
                ret = 0;
                break;
            case 3:
                if (slot->swdl.state == 0) {
                    slot->swdl.lastCmd = cmd;
                    if (RcCtrl_RcSwdl_Connection(rc, slot, 0) != 0) {
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_SwDlFsm: RcCtrl_RcSwdl_Connection(StarRec_TRUE) failed.");
                        cmd = 0;
                        again = 1;
                    } else {
                        slot->swdl.state = 2;
                        slot->swdl.timer.rc = rc;
                        slot->swdl.timer.slot = slot;
                        if ((r = StarRec_PAL_TimerStart(slot->swdl.timer.handle, 60000, sRcCtrl_SwDlTimerCallback,
                                                        &slot->swdl.timer, &slot->swdl.timer.id)) != 0) {
                            StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStart returned %u.", r);
                            CDispatcher_SendError2Router(rc->owner, buf);
                            cmd = 0;
                            again = 1;
                        } else
                            ret = 0;
                    }
                }
                break;
            case 4:
                if (slot->swdl.state == 2) {
                    slot->swdl.state = 3;
                    cmd = 5;
                    again = 1;
                    if (StarRec_PAL_TimerStop(slot->swdl.timer.handle, slot->swdl.timer.id) != 0) {
                        cmd = 0;
                        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStop() failed.");
                    }
                } else if (slot->swdl.state == 4) {
                    CDispatcher_SendInfo2Router(rc->owner,
                        "RcCtrl_SwDlFsm: SPP connection for SW download closed. Wait to go in SWDL_STATE_IDLE.");
                    slot->swdl.timer.rc = rc;
                    slot->swdl.timer.slot = slot;
                    if ((r = StarRec_PAL_TimerStart(slot->swdl.timer.handle, 60000, sRcCtrl_SwDlTimerCallback,
                                                    &slot->swdl.timer, &slot->swdl.timer.id)) != 0) {
                        StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStart returned %u.", r);
                        CDispatcher_SendError2Router(rc->owner, buf);
                        cmd = 0;
                        again = 1;
                    } else
                        ret = 0;
                } else {
                    CDispatcher_SendError2Router(rc->owner, "Command is ignored!");
                    ret = 0;
                }
                break;
            case 8:
                if (slot->swdl.state == 2) {
                    if (RcCtrl_RcSwdl_DeviceDisconnect(rc, rc->device) != 0) {
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_SwDlFsm: RcCtrl_BssDeviceDisconnect_Call failed.");
                        cmd = 0;
                        again = 1;
                    } else
                        ret = 0;
                } else if (slot->swdl.state == 3) {
                    cmd = 5;
                    again = 1;
                } else if (slot->swdl.state == 4) {
                    cmd = 1;
                    again = 1;
                }
                break;
            case 7:
                if (slot->swdl.state != 0) {
                    slot->swdl.timer.rc = rc;
                    slot->swdl.timer.slot = slot;
                    if ((r = StarRec_PAL_TimerStart(slot->swdl.timer.handle, 2500, sRcCtrl_SwDlTimerCallback,
                                                    &slot->swdl.timer, &slot->swdl.timer.id)) != 0) {
                        StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStart returned %u.", r);
                        CDispatcher_SendError2Router(rc->owner, buf);
                        cmd = 0;
                        again = 1;
                    } else
                        ret = 0;
                }
                break;
            case 5:
                if (slot->swdl.state == 0 || slot->swdl.state == 3) {
                    CDispatcher_SendInfo2Router(rc->owner, "RcCtrl_SwDlFsm: Request SPP for SW download.");
                    if (slot->swdl.retries++ > 99) {
                        cmd = 0;
                        again = 1;
                    } else {
                        slot->swdl.state = 3;
                        if (RcCtrl_RcSwdl_Connection(rc, slot, 1) != 0) {
                            CDispatcher_SendError2Router(rc->owner,
                                "RcCtrl_SwDlFsm: RcCtrl_RcSwdl_Connection(StarRec_TRUE) failed.");
                            cmd = 0;
                            again = 1;
                        } else {
                            StarRec_PAL_TimerStop(slot->swdl.timer.handle, slot->swdl.timer.id);
                            ret = 0;
                        }
                    }
                }
                break;
            case 6:
                if (slot->swdl.state == 3) {
                    if (StarRec_PAL_TimerStop(slot->swdl.timer.handle, slot->swdl.timer.id) != 0) {
                        CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: StarRec_PAL_TimerStop() failed.");
                        cmd = 0;
                        again = 1;
                    } else {
                        if (slot->swdl.lastCmd != 3 && RcCtrl_RcSwdl_Evnt(rc, slot, 1) != 0) {
                            cmd = 0;
                            again = 1;
                        }
                        if (cmd != 0 && slot->swdl.req != 0) {
                            if (RcCtrl_SendGCFResp(rc, slot->swdl.req, "RcCtrl_SwdlReq", "RC_CTRL_OK") != 0)
                                CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: RcCtrl_SendGCFResp() failed.");
                            slot->swdl.req = 0;
                            slot->swdl.state = 4;
                            ret = 0;
                        }
                    }
                }
                break;
            }
            if (ret != 0) {
                if (slot->swdl.state == 0)
                    ret = 0;
                else if (again == 0) {
                    StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: Unexpected command %s in state %s => Go to idle!",
                        cmdNames[cmd], stateNames[slot->swdl.state]);
                    CDispatcher_SendError2Router(rc->owner, buf);
                    cmd = 0;
                    again = 1;
                }
            }
        } while (again);
        if (StarRec_PAL_MutexSignal(slot->swdl.mutex) != 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_SwDlFsm: StarRec_PAL_MutexSignal(pMutex) failed.");
    }
    StarRec_PAL_sprintf(buf, "RcCtrl_SwDlFsm: << %s in state %s", slot->name, stateNames[slot->swdl.state]);
    CDispatcher_SendInfo2Router(rc->owner, buf);
    return ret;
}
