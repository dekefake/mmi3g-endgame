/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

int sRecorder_AmxMsgGetAudio(struct sRecorder *rec, unsigned int type, void *msg, unsigned int size, void **audio,
                             unsigned int *audioSize)
{
    int ret = 0;
    unsigned int header = 0;
    unsigned short pdbSize = 0;
    unsigned int channelSize = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_AmxMsgGetAudio(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 4680, 1, 1);
        ret = 1;
    } else if (audio == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid parameter \"ppAudio\".",
            "sss/SW/memorecorder/recorder.c", 4686, 1, 1);
        ret = 1;
    } else if (*audio != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid parameter \"(*ppAudio)\".",
            "sss/SW/memorecorder/recorder.c", 4692, 1, 1);
        ret = 1;
    } else if (audioSize == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid parameter \"pAudioBSize\".",
            "sss/SW/memorecorder/recorder.c", 4698, 1, 1);
        ret = 1;
    } else if (*audioSize != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid parameter \"(*pAudioBSize)\".",
            "sss/SW/memorecorder/recorder.c", 4704, 1, 1);
        ret = 1;
    } else if (rec->audio.numChannels == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): audio format not initialized.",
            "sss/SW/memorecorder/recorder.c", 4713, 1, 1);
        ret = 7;
    } else if (msg != 0 && size != 0) {
        if (rec->audio.numChannels < rec->channel) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): requested channel frame not within message.",
                "sss/SW/memorecorder/recorder.c", 4726, 1, 1);
            ret = 1;
        } else {
            switch (type) {
            case 1:
                if (rec->audio.numChannels > 1) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid number of audio channels.",
                        "sss/SW/memorecorder/recorder.c", 4746, 1, 1);
                    ret = 7;
                } else if (StarRec_Pdb_GetPartOfPDBlock(msg, 1, audio, &pdbSize) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_AmxMsgGetAudio(): StarRec_Pdb_GetPartOfPDBlock() failed.",
                        "sss/SW/memorecorder/recorder.c", 4758, 1, 1);
                    ret = 7;
                } else {
                    *audioSize = pdbSize * 2;
                }
                break;
            case 8:
                header = 16;
            default:
                if (size <= header) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid audio frame size.",
                        "sss/SW/memorecorder/recorder.c", 4789, 1, 1);
                    ret = 1;
                } else {
                    size -= header;
                    if (size % rec->audio.numChannels != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudio(): invalid audio frame size.",
                            "sss/SW/memorecorder/recorder.c", 4795, 1, 1);
                        ret = 1;
                    } else {
                        channelSize = size;
                        channelSize /= rec->audio.numChannels;
                        *audio = (char *)msg + header + (rec->channel - 1) * channelSize;
                        *audioSize = channelSize;
                    }
                }
                break;
            }
        }
    }
    return ret;
}
