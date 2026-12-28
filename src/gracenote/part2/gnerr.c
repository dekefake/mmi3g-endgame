/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <string.h>
#include "gn_abs.h"

typedef struct gnerr_desc {
    gn_uint16_t code;
    const gn_char_t *desc;
} gnerr_desc_t;

#define GNLOG_ERROR 1

static gn_char_t gnerr_message[160] = "";

gn_error_t gnerr_log_error(gn_error_t error, int line, const gn_char_t *file)
{
    gn_uint32_t mask = GNLOG_ERROR;

    if (error == GN_SUCCESS)
        return GN_SUCCESS;
    if (gnlog_filter(GNERR_PKG(error), mask) == GN_TRUE) {
        gnlog_header(GNERR_PKG(error), mask, line, file);
        if (gnlog_is_verbose(GNERR_PKG(error), mask))
            gnlog_write(gnlog_logf("Error 0x%.8X (%s)

", error, gnerr_get_code_desc(GNERR_CODE(error))));
        else
            gnlog_write(gnlog_logf("Error 0x%.8X

", error));
    }
    return error;
}

gn_error_t gnerr_log_error_cntxt(gn_error_t error, const gn_char_t *context, int line, const gn_char_t *file)
{
    if (error != GN_SUCCESS)
        gnerr_log_error(error, line, file);
    gnlog_write(gnlog_logf("Context Specific Error: %s
", context));
    return error;
}

gn_char_t *gnerr_get_error_message(gn_error_t error)
{
    gn_char_t package[33] = "";
    gn_char_t code[65] = "";
    const gn_char_t *desc = NULL;

    if (GNERR_PKG(error) != 0 && GNERR_CODE(error) == 0) {
        gn_sprintf(gnerr_message, "\"Unknown error that can not be mapped (outside of eCDDB error space)\"
");
        return gnerr_message;
    }
    desc = gnerr_get_package_desc(GNERR_PKG(error));
    if (desc == NULL) {
        gn_sprintf(gnerr_message, "\"Unknown error that can not be mapped (outside of eCDDB error space)\"
");
        return gnerr_message;
    }
    gn_strncpy_term(package, desc, sizeof(package) - 1);
    desc = gnerr_get_code_desc(GNERR_CODE(error));
    if (desc == NULL)
        gn_strncpy_term(code, "Unknown error", sizeof(code) - 1);
    else
        gn_strncpy_term(code, desc, sizeof(code) - 1);
    gnerr_message[0] = '\0';
    if (package[0] == '\0')
        gn_sprintf(gnerr_message, "\"%s (0x%.6X)\".", code, GNERR_CODE(error));
    else
        gn_sprintf(gnerr_message, "\"%s (0x%.6X)\". Reported in \"%s (0x%.4X)\".", code, GNERR_CODE(error), package, GNERR_PKG(error));
    return gnerr_message;
}

static gnerr_desc_t gnerr_packages[] = {
    {0x00, ""},
    {0x01, "Abstraction Layer"},
    {0x02, "Database Engine"},
    {0x03, "MicroXML Library"},
    {0x04, "Data Structure Translator"},
    {0x05, "Embedded Database"},
    {0x06, "TOC Lookup"},
    {0x07, "Cryptographic Subsystem"},
    {0x08, "Communications Subsystem"},
    {0x09, "Online Protocol"},
    {0x0a, "Dynamic Buffer"},
    {0x0b, "Updater Subsystem"},
    {0x0c, "Utility Package"},
    {0x0d, "System Initialization"},
    {0x0e, "Database Integrity Manager"},
    {0x0f, "Local Data Cache"},
    {0x10, "Memory Manager"},
    {0x11, "File Subsystem"},
    {0x12, "DVD Lookup Engine"},
    {0x13, "ID3 Tagging Engine"},
    {0x14, "Playlist Database Engine"},
    {0x15, "Playlist Manager"},
    {0x16, "Data Compression"},
    {0x17, "Data Checksum"},
    {0x18, "GCSP Online Protocol"},
    {0x19, "Music ID"},
    {0x1a, "Lists"},
    {0x1c, "String Conversion"},
    {0x20, "Data Encode"},
    {0x21, "Content"},
    {0x22, "Random"},
    {0x23, "Encode"},
    {0x24, "Data Accessor"},
    {0x25, "OnDemand Updates"},
    {0x00, NULL},
};

static gnerr_desc_t gnerr_codes[] = {
    {0x0000, "No error"},
    {0x0001, "Memory allocation failure"},
    {0x0002, "Item not found"},
    {0x0003, "Error reading or writing"},
    {0x0004, "Invalid argument"},
    {0x0005, "Busy"},
    {0x0006, "Not initialized"},
    {0x0007, "Result too large"},
    {0x0008, "Parameter Unknown"},
    {0x0009, "Bad error that can't be fathomed"},
    {0x000a, "Input buffer is too small for available data"},
    {0x000b, "Invalid format in file or data structure"},
    {0x000c, "Initialization failed"},
    {0x000e, "Checksums do not match"},
    {0x000d, "Unknown checksum algorithm"},
    {0x000f, "Unsupported functionality"},
    {0x0010, "Unsupported option"},
    {0x0011, "Array bounds violation"},
    {0x0041, "Memory Leak"},
    {0x0042, "Memory Corrupt"},
    {0x0043, "Invalid Memory"},
    {0x0044, "Invalid Memory heap"},
    {0x0045, "No free Heaps"},
    {0x0046, "Invalid heap size"},
    {0x0047, "Invalid file access"},
    {0x0048, "File not found"},
    {0x0049, "File already exists"},
    {0x004a, "No space left on device"},
    {0x004b, "Too many files open"},
    {0x004c, "Invalid file handle"},
    {0x004d, "Invalid file name"},
    {0x004e, "Reached End of file"},
    {0x004f, "Timer unavailable"},
    {0x0050, "Log full"},
    {0x0051, "Wrong value of configuration data"},
    {0x0052, "Configuration data can't be written"},
    {0x0081, "Error in data"},
    {0x0082, "Cache is initialized for lookups"},
    {0x0083, "Cache is initialized for updates"},
    {0x0084, "There is no cache"},
    {0x0121, "The platform-specific initialization failed"},
    {0x0122, "The platform-specific shutdown failed"},
    {0x0123, "No more connections are available"},
    {0x0124, "The address is invalid"},
    {0x0125, "The connection handle is invalid"},
    {0x0126, "The requested connection type is unsupported"},
    {0x0127, "The connection timed out"},
    {0x0128, "HTTP Client Error"},
    {0x0129, "HTTP Server Error"},
    {0x012a, "HTTP Cancelled"},
    {0x012b, "The connection was refused by the server"},
    {0x012c, "Invalid HTTP header format"},
    {0x012d, "Unsupported HTTP procotol version"},
    {0x012e, "Invalid HTTP status code"},
    {0x012f, "HTTP transfer buffer exhausted"},
    {0x0130, "No more to receive via HTTP transfer"},
    {0x0161, "Unsupported cryptographic algorithm"},
    {0x0162, "Invalid key area size"},
    {0x0201, "The live update DB does not exist"},
    {0x0202, "The backup update DB does not exist"},
    {0x0203, "The backup files are out of sync"},
    {0x0204, "There is an error with the core DB files"},
    {0x0205, "There is an error with the live update DB files"},
    {0x0206, "There is an error with the backup update DB files"},
    {0x0207, "There is an error with the update DB files"},
    {0x0208, "The system is not initialized for updates"},
    {0x0209, "The database file format is invalid"},
    {0x020a, "The database files cannot be used with this software"},
    {0x020b, "The database file header format is invalid"},
    {0x020c, "Missing database"},
    {0x020d, "Some DB components are missing"},
    {0x0241, "Invalid TOC"},
    {0x0242, "ID not found"},
    {0x0243, "Bad 'result' format"},
    {0x0244, "Client ID missing"},
    {0x0246, "User ID missing"},
    {0x0281, "Bad XML format"},
    {0x0321, "Incomplete package update. Refer to detailed errors."},
    {0x0361, "XML syntax error"},
    {0x0362, "Illegal XML character error"},
    {0x0363, "Unexpected end of XML input"},
    {0x0401, "Trying to make nested call"},
    {0x0402, "Permission error"},
    {0x0403, "Error reading db file"},
    {0x0404, "Error writing db file"},
    {0x0405, "Unknown database version"},
    {0x0406, "Invalid file"},
    {0x0407, "Record already added"},
    {0x0408, "Invalid block read"},
    {0x0409, "Fetch operation aborted"},
    {0x040a, "No space for file"},
    {0x040b, "Invalid index node"},
    {0x040c, "Corrupt free list"},
    {0x040d, "Corrupt db record"},
    {0x040e, "Corrupt db hash block"},
    {0x040f, "Index offset past EOF"},
    {0x0410, "Record/Block offset past EOF"},
    {0x0411, "Index in free list"},
    {0x0412, "Record in free list"},
    {0x0413, "Hash block in free list"},
    {0x0414, "Incompatible database files"},
    {0x0441, "Error in data"},
    {0x0442, "Error decrypting record"},
    {0x0443, "Unknown encryption format"},
    {0x0444, "Error uncompressing record data"},
    {0x0445, "Unknown compression format"},
    {0x0446, "Database initialized for lookups"},
    {0x0447, "Database initialized for updates"},
    {0x0448, "Error writing data"},
    {0x0449, "Error writing index"},
    {0x044a, "No active data record"},
    {0x0481, "Not registered"},
    {0x0482, "Wrong Server Public Key"},
    {0x0483, "Unknown Compression"},
    {0x0484, "Unknown Encryption"},
    {0x0485, "Unknown Encoding"},
    {0x0486, "Not CDDBMSG"},
    {0x0487, "No PROTOCOL Element"},
    {0x0488, "No STATUS Element"},
    {0x0489, "No DATA Element"},
    {0x048a, "No Data Contents"},
    {0x048b, "No ENCODING Element"},
    {0x048c, "No ENCRYPTION Element"},
    {0x048d, "No COMPRESSION Element"},
    {0x048e, "Not RESULTS"},
    {0x048f, "RESULT Not Found"},
    {0x0490, "Base64 Decode Error"},
    {0x0491, "Base64 Encode Error"},
    {0x0492, "Zip Compress Error"},
    {0x0493, "Zip Uncompress Error"},
    {0x0494, "Wrong Encryption Step"},
    {0x0495, "Missing CLNTKEY"},
    {0x0496, "Missing SRVRKEY"},
    {0x0497, "Missing Key Algorithm"},
    {0x0498, "Unknown Key Algorithm"},
    {0x0499, "Wrong Client Public Key"},
    {0x049a, "Missing Key Value"},
    {0x049b, "No Server Response"},
    {0x049c, "Bad Reg Result Format"},
    {0x049d, "Key Too Large"},
    {0x049f, "Missing STATUS CODE"},
    {0x04a0, "Server Error"},
    {0x04a1, "Not RESULT"},
    {0x04a2, "Missing RESULT CODE"},
    {0x04a3, "No Transaction"},
    {0x04a4, "CRC Error"},
    {0x04a5, "Server Checksum Mismatch"},
    {0x04a6, "Server Encryption Error"},
    {0x04a7, "Server Decryption Error"},
    {0x04a8, "Server Malformed Input"},
    {0x04a9, "Server Concurrency Subsystem Not Initialized"},
    {0x04aa, "Server Unsupported Command"},
    {0x04ab, "Server DVD Lookup Error"},
    {0x04ac, "Server Argument Out Of Range"},
    {0x04ad, "Server Data Source Not Found"},
    {0x04ae, "Server Socket Create Failed"},
    {0x04af, "Server Data Source Response Garbled"},
    {0x04b0, "Server Data Source Timeout"},
    {0x04b1, "Server Data Source HTTP Error"},
    {0x04b2, "Server Data Source Error"},
    {0x04b3, "Server Data Source Invalid Field"},
    {0x04b4, "Server Data Source Query Limit Reached"},
    {0x04b5, "Server Invalid Argument"},
    {0x04b6, "Invalid Registration File"},
    {0x04b7, "No Registration File"},
    {0x04b8, "Invalid Registration Data"},
    {0x04c1, "Invalid Header"},
    {0x04c2, "Invalid Tag"},
    {0x04c3, "Invalid Frame"},
    {0x04c4, "Invalid Flags"},
    {0x04c5, "End Of Tag"},
    {0x04c6, "Padding"},
    {0x04c7, "String Conversion"},
    {0x04c8, "Invalid URL"},
    {0x0501, "Invalid Key"},
    {0x0502, "No match found"},
    {0x0541, "Expired public key"},
    {0x0542, "Corrupt encrypted data"},
    {0x0543, "Corrupt compressed data"},
    {0x0544, "Request error"},
    {0x0545, "Command error"},
    {0x0546, "Failed to register"},
    {0x0547, "User or application has exceeded quota"},
    {0x0548, "HTTP MIME compression error"},
    {0x0549, "HTTP MIME encryption error"},
    {0x054a, "HTTP MIME transport error"},
    {0x054b, "Client sent invalid request command"},
    {0x054c, "Client did not send required request argument"},
    {0x054d, "Client sent invalid request command argument"},
    {0x054e, "Server failed to process request command"},
    {0x054f, "Client sent bad request command XML"},
    {0x0550, "Client did not sent hello request"},
    {0x0551, "Client sent multiple hello requests"},
    {0x0552, "Bad request format"},
    {0x0553, "Client sent unrecognized request XML"},
    {0x0554, "Server failed to process request"},
    {0x0555, "Client sent invalid requests argument"},
    {0x0556, "Client sent invalid user ID"},
    {0x0557, "Client sent invalid client ID"},
    {0x0558, "Client did not provide sufficient request info"},
    {0x0559, "Client sent invalid request info"},
    {0x055a, "Client sent invalid registration key"},
    {0x055b, "Empty response from server"},
    {0x055c, "Client ID tag missing"},
    {0x055d, "User ID tag missing"},
    {0x05c1, "Unknown compression type"},
    {0x0601, "Not ready"},
    {0x0605, "Illegal fingerprint"},
    {0x0701, "Invalid Lists File"},
    {0x0702, "Requested list unavailable"},
    {0x0802, "Invalid Unicode character"},
    {0x0803, "No BOM character found"},
    {0x0000, NULL},
};

const gn_char_t *gnerr_get_code_desc(gn_uint16_t code)
{
    int i = 0;

    for (i = 0; gnerr_codes[i].desc != NULL; i++) {
        if (gnerr_codes[i].code == code)
            return gnerr_codes[i].desc;
    }
    return NULL;
}

const gn_char_t *gnerr_get_package_desc(gn_uint16_t package)
{
    int i = 0;

    for (i = 0; gnerr_packages[i].desc != NULL; i++) {
        if (gnerr_packages[i].code == package)
            return gnerr_packages[i].desc;
    }
    return NULL;
}
