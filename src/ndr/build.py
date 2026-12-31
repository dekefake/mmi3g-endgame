out = "ndr"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/ndr"

FLAGS = ("-O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing "
         "-fno-zero-initialized-in-bss -fno-rerun-cse-after-loop -fweb")
UNITS = """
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
""".split()


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    slog = b.slog("sh4")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4")
    libsocket, libm, libecpp, libc = b.stubs("libsocket.so.2", "libm.so.2", "libecpp-ne.so.4", "libc.so.2",
                                             sizes="sdk15.sizes")

    b.header("crcTable.inc", "$python -I src/ndr/crcTable_gen.py > $out", needs=["src/ndr/crcTable_gen.py"])
    extra = "-ffunction-sections" + (" -DNDR_2009" if b.fw == "hnav-cn" else "")
    paths = {b.stem(path): path for path in b.sources()}
    objects = []
    for name in UNITS:
        path = paths[name]
        asm = b.harman(path, "cs/%s.s" % name, extra=extra, default=FLAGS, gcc="sjlj")
        named = b.changed(name + ".s", "$python -I tools/symnames.py 0x0808ad0c %s $in $out" % path, asm,
                          needs=paths.values())
        objects.append(b.assemble(named, name + ".o", "--isa=sh4"))

    program = b.link("ndr.elf", *start, *objects[:2], libsocket, libm, *objects[2:], b.pure(), libecpp, libgcc, libc,
                     slog, *end, options="-z now -z nocombreloc --gc-sections")
    b.mkifs_strip(program, "ndr", "--fill-bss")
