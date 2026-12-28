/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
struct Phonetizer {
    char f0[824];
    char message[260];
};

int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strncpy(char *dst, const char *src, int size);
char *StarRec_PAL_strncat(char *dst, const char *src, int size);
void Phonetizer_SetError(struct Phonetizer *phonetizer, unsigned short err, const char *caller) __asm__("FUN_0810a234");

void Phonetizer_SetError(struct Phonetizer *phonetizer, unsigned short err, const char *caller)
{
    const char *text = "";

    if ((err & 0x7f00) == 0x5300) {
        switch (err) {
        case 0xd310:
            text = "Not enough memory!";
            break;
        case 0x53d0:
            text = "Graphemic corrupt!";
            break;
        case 0x53b1:
            text = "General G2P error!";
            break;
        case 0x53b0:
            text = "Transcription failed!";
            break;
        case 0x53b2:
            text = "General UDP error!";
            break;
        case 0x53d2:
            text = "Graphemic too long!";
            break;
        case 0x53d1:
            text = "Graphemic contains invalid characters!";
            break;
        case 0xd305:
            text = "Error reading ARD file!";
            break;
        case 0xd3c2:
            text = "Bug in UDP module!";
            break;
        case 0xd3c0:
            text = "Internal!";
            break;
        case 0xd3c1:
            text = "Bug in G2P module!";
            break;
        case 0xd38d:
            text = "Bad ARD file format!";
            break;
        case 0xd3db:
            text = "UDP(s) is/are inconsistent!";
            break;
        case 0xd3da:
            text = "Bad UDP Format!";
            break;
        case 0xd3dd:
            text = "Bad G2P model!";
            break;
        case 0xd3de:
            text = "Too many languages for G2P module!";
            break;
        default:
            text = "Unknown G2P error!";
            break;
        }
    } else if ((err & 0x7f00) == 0x5100) {
        if (err == 0x518a)
            text = "UDP error: Inconsistent entries for graphemic (with and without phonetic)";
        else if (err == 0x518c)
            text = "UDP error: No language specified for automatic transcription";
        else
            text = "Unknown UDP error!";
    } else if ((err & 0x7f00) == 0x5000) {
        text = "Unknown CART error!";
    }
    StarRec_PAL_strncpy(phonetizer->message, text, 257 - StarRec_PAL_strlen(phonetizer->message));
    StarRec_PAL_strncat(phonetizer->message, ": ", 257 - StarRec_PAL_strlen(phonetizer->message));
    StarRec_PAL_strncat(phonetizer->message, caller, 257 - StarRec_PAL_strlen(phonetizer->message));
    phonetizer->message[256] = 0;
}
