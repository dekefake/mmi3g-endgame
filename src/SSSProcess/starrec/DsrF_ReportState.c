/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

struct Dsr *DSR_handles[64];

void DsrF_ReportState(int handle)
{
    unsigned int state = DSR_handles[handle]->state;
    char *message = StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: state violation in state ");
    const char *name = "";

    switch (state) {
    case 1:
        name = "DSRS_INITIAL_STATE";
        break;
    case 2:
        name = "DSRS_BASIC_DATA_LOADED";
        break;
    case 3:
        name = "DSRS_APP_DATA_LOADED";
        break;
    case 4:
        name = "DSRS_SPEAKER_INITIALIZED";
        break;
    case 5:
        name = "DSRS_RECOGN_STARTED";
        break;
    case 10:
        name = "DSRS_FIRST_UTTERANCE_RECORDING";
        break;
    case 11:
        name = "DSRS_FIRST_UTTERANCE_RECORDED";
        break;
    case 12:
        name = "DSRS_UTTERANCE_RECORDING";
        break;
    case 13:
        name = "DSRS_UTTERANCES_RECORDED";
        break;
    case 14:
        name = "DSRS_VOICE_ENROLLMENT";
        break;
    case 15:
        name = "DSRS_TEXT_ENROLLMENT";
        break;
    default:
        int2dezstr(state, message + StarRec_PAL_strlen(message));
        break;
    }
    StarRec_PAL_strcat(message, name);
}
