/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop.h"

void *SaopWorkerThread(void *arg)
{
    struct SaopSvcComp *comp = 0;
    struct SaopChain *chain = 0;
    void *msg = 0;
    unsigned int type = 0;
    unsigned int size = 0;
    int started = 0;
    int warned = 0;
    int r;
    int k;

    comp = arg;
    if (comp != 0) {
        do {
            SaopDbgInfo_Trace(comp->dbg, 1, "PRE_AMX", 0, 0, 0);
            k = comp->channel->receiveMsg(comp->channel, &type, &msg, &size);
            SaopDbgInfo_Trace(comp->dbg, 1, "POST_AMX", 0, size, msg);
            if (k != 0)
                CDispatcher_SendError2Router(comp->cdispatcher, "SaopWorkerThread(): AMX_ReceiveMsg failed.");
            else {
                switch (type) {
                case 2:
                if (started == 1) {
                    if (chain == 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                     "SaopWorkerThread(): invalid saop_core_handle found.");
                    else if (saopCoreProcessAMXStreamPackage(chain, 4, 0, 0) != 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                     "SaopWorkerThread(): "
                                                         "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_ABORT) "
                                                         "simulation failed.");
                    started = 0;
                }
                chain = 0;
                if (SaopCore_ModeSwitch(comp->core) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): saopCoreManagerPerformModeSwitch() failed. "
                                                     "Please check the configuration data.\n");
                else if (SaopCore_GetActiveCore(comp->core, &chain) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): saopCoreManagerGetActiveCore failed.");
                else if (chain == 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): saopCoreManagerGetActiveCore returned an empty "
                                                     "corehandle. Please check the configuration data.");
                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_MODE_SET "
                                                     "failed.");
                break;
                case 0:
                case 8:
                if (started == 1) {
                    if (chain == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "SaopWorkerThread(): invalid saop_core_handle found -> message dropped.");
                        if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_STD/AMX_CTRL_MSG_HANDSFREE "
                                "failed.");
                    } else {
                        r = saopCoreProcessAMXStreamPackage(chain, type, msg, size);
                        if (r == 0)
                            warned = 0;
                        else if (r == 4) {
                            if (warned == 0) {
                                CDispatcher_SendInfo2Router(comp->cdispatcher,
                                    "WARNING SaopWorkerThread(): "
                                    "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_STD/AMX_CTRL_MSG_HANDSFREE) did not "
                                    "work accurate.\n");
                                warned = 1;
                            }
                        } else {
                            if (warned == 0) {
                                warned = 1;
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "SaopWorkerThread(): "
                                    "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_STD/AMX_CTRL_MSG_HANDSFREE) failed "
                                    "-> message dropped.");
                            }
                            if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                    "AMX_CTRL_MSG_STD/AMX_CTRL_MSG_HANDSFREE failed.");
                        }
                    }
                } else {
                    if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_STD/AMX_CTRL_MSG_HANDSFREE "
                            "failed.");
                }
                break;
                case 3:
                warned = 0;
                if (started != 0) {
                    if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                     "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_START "
                                                         "failed");
                } else {
                    if (chain == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "SaopWorkerThread(): invalid saop_core_handle found -> message dropped.");
                        if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                         "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                             "AMX_CTRL_MSG_START failed");
                    } else {
                        r = saopCoreProcessAMXStreamPackage(chain, type, msg, size);
                        if (r != 0) {
                            if (r == 4)
                                CDispatcher_SendInfo2Router(comp->cdispatcher,
                                                            "WARNING SaopWorkerThread(): "
                                                                "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_START) "
                                                                "did not work accurate.\n");
                            else {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                             "SaopWorkerThread(): "
                                                                 "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_START) "
                                                                 "failed -> message dropped.");
                                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                                     "AMX_CTRL_MSG_START failed.");
                            }
                        }
                        started = 1;
                    }
                }
                break;
                case 4:
                if (chain == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "SaopWorkerThread(): invalid saop_core_handle found -> message dropped.");
                    if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                     "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_ABORT "
                                                         "failed");
                } else {
                    r = saopCoreProcessAMXStreamPackage(chain, type, msg, size);
                    if (r != 0) {
                        if (r == 4)
                            CDispatcher_SendInfo2Router(comp->cdispatcher,
                                                        "WARNING SaopWorkerThread(): "
                                                            "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_ABORT) did "
                                                            "not work accurate.\n");
                        else {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                         "SaopWorkerThread(): "
                                                             "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_ABORT) "
                                                             "failed -> message dropped.");
                            if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                             "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                                 "AMX_CTRL_MSG_ABORT failed.");
                        }
                    }
                    started = 0;
                }
                break;
                case 5:
                if (started != 1) {
                    if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                     "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_END "
                                                         "failed.");
                } else {
                    if (chain == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "SaopWorkerThread(): invalid saop_core_handle found -> message dropped.");
                        if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                         "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                             "AMX_CTRL_MSG_END failed");
                    } else {
                        r = saopCoreProcessAMXStreamPackage(chain, type, msg, size);
                        if (r != 0) {
                            if (r == 4)
                                CDispatcher_SendInfo2Router(comp->cdispatcher,
                                                            "WARNING SaopWorkerThread(): "
                                                                "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_END) did "
                                                                "not work accurate.\n");
                            else {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                             "SaopWorkerThread(): "
                                                                 "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_END) "
                                                                 "failed -> message dropped.");
                                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                                     "AMX_CTRL_MSG_END failed.");
                            }
                        }
                        started = 0;
                    }
                }
                break;
                case 6:
                chain = 0;
                started = 0;
                if (SaopCore_Shutdown(comp->core) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): saopCoreManagerReset failed.\n");
                if (StarRec_PAL_SemaSignal(comp->resetSema) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): StarRec_PAL_SemaSignal failed.\n");
                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_RESET "
                                                     "failed.");
                break;
                case 9:
                if (started != 1)
                    CDispatcher_SendError2Router(comp->cdispatcher, "SaopWorkerThread(): no audio processing started.");
                else if (chain == 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): invalid saop_core_handle found.");
                else if (saopCoreProcessAMXStreamPackage(chain, type, msg, size) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): "
                                                     "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_PAUSE_START) "
                                                     "failed.");
                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for "
                                                     "AMX_CTRL_MSG_PAUSE_START failed");
                break;
                case 10:
                if (started != 1)
                    CDispatcher_SendError2Router(comp->cdispatcher, "SaopWorkerThread(): no audio processing started.");
                else if (chain == 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): invalid saop_core_handle found.");
                else if (saopCoreProcessAMXStreamPackage(chain, type, msg, size) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): "
                                                     "saopCoreProcessAMXStreamPackage(AMX_CTRL_MSG_PAUSE_END) failed.");
                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                 "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_PAUSE_END "
                                                     "failed");
                break;
                default:
                if (comp->channel->releaseMsg(comp->channel, msg) != 0)
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "SaopWorkerThread(): AMX_ReleaseMsgBuffer for AMX_CTRL_MSG_SHUTDOWN failed.");
                break;
                }
            }
        } while (type != 7);
    }
    return 0;
}
