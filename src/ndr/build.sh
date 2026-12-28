#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
. "$root/tools/hbsrc.sh"
fw_place mnt/ifs-root/usr/bin/ndr
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/ndr

rm -rf "$out"
mkdir -p "$out/cs"
cd "$out"

qnx_crt nonote
qnx_slog sh4
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk15.sizes libsocket.so.2 libm.so.2 libecpp-ne.so.4 libc.so.2

python3 -I "$src/crcTable_gen.py" > crcTable.inc
ndrflags="-O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing
    -fno-zero-initialized-in-bss"
names=(
    main CIOSObject_inline CTimeAccess CThread CTrace CIOSObject CIOSErrorObject CContainer
    CValueIter CValue CIOSRoot
    CThreadSupervision CNdrSystem CCmdLine CStartup startup CSensorReplay CInLVM buildStamp CStorageQueue
    CStorage CServerSocketTask CProcessGPSbyNavLibs CProcessGPS_hfs CProcessGPS CProcessCh5_hfs CProcessCh5
    COutNotify COutBase CIOSSocket CDummyCh5 CInCh5 CInGps CGpsLog CDrEngine COutDeadReckoning CDrFrame
    CTransTelBuffer CTransTel CDrAdapter CDrLogCodec CDiagnosis CGyroDiagBD315 CGpsDiagBD320 CConfig
    CCommandProcessor CConfigLogger CParserFactory CBinaryParser CTextParser CParser CPreParser cfgtoken mcdebug
    SensorPhalanx SensorVersion GyroBiasKalman GyroKalman GpsCheck CIFFDataBlock
    WheelData WheelPolarity WheelSensor SenGps SensorMsg UbxMessage GpsNormalizer UbxMessageId navsensors
    navsensors_ubx navutil tokStrings tokenizer encodeId CDrCore logstream CSemaphore CMutex CMutex_init
    CResMgr
    hfsConfigure CHfsDevice CHfsTree hfsIo CIDNodeList CAttribPool CDirNode CIDNode CNode hfsIndent CHfsObject
    CDirEntry CValueQueue CSocketBase CSeAct COperator CDiagState CDebug CComponent multicore_open multicore_wait
    multicore
)
jobs=${BUILD_JOBS:-$(nproc)}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#names[@]}; i += jobs)); do
        name=${names[i]}
        path=$(ls "$src/$name".c*)
        flags=$(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$path" | head -1)
        if [ -z "$flags" ]; then
            flags=$ndrflags
            case $path in *.cc) flags+=" -fno-exceptions -fno-rtti -fno-builtin" ;; esac
        fi
        hb_compile "$path" "cs/$name.s" "-gcc=sjlj $flags" -ffunction-sections
        python3 -I "$root/tools/symnames.py" 0x0808ad0c "$path" "cs/$name.s" "$name.s"
        "${as[@]}" --isa=sh4 -o "$name.o" "$name.s"
    done &
    pids+=($!)
done
for i in "${pids[@]}"; do
    wait "$i"
done
hb_pure
objs=("${names[@]/%/.o}")

qnx_link ndr.elf --gc-sections "${objs[0]}" "${objs[1]}" libsocket.so.2 libm.so.2 "${objs[@]:2}" pure.o \
    libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
python3 "$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --fill-bss ndr.elf ndr
