// rea decompile_all
// name: _INIT_273
// address: 0x843038
// body: available
// range: 0x843038-0x84394b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_273(void)

{
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.softphone.chime.handler.callback.MeetingHandlerCallback";
  local_68 = 0x43;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 00843088 to 008430bb has its CatchHandler @ 00843954 */
  FUN_0126eae8(&cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
               ,0x800000096,1,0,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 008430cc to 008430d3 has its CatchHandler @ 00843950 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008430e8 to 008430ef has its CatchHandler @ 0084394c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onCreateMeeting";
  uStack_98 = 0x900000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083a590(&DAT_01450fb8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01450fb8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onJoinMeeting";
  uStack_98 = 0xa00000096;
  uStack_c8._0_4_ = 0xd;
  FUN_0083a6b4(&DAT_01451008,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451008,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetMeeting";
  uStack_98 = 0xb00000096;
  uStack_c8._0_4_ = 0xc;
  FUN_0083a590(&DAT_01451058,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451058,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onUpdateMeeting";
  uStack_98 = 0xc00000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083a590(&DAT_014510a8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014510a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onDeleteMeeting";
  uStack_98 = 0xd00000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083a7d8(&DAT_014510f8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014510f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetAttendees";
  uStack_98 = 0xe00000096;
  uStack_c8._0_4_ = 0xe;
  FUN_0083a8fc(&DAT_01451148,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451148,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetJoinAttempts";
  uStack_98 = 0xf00000096;
  uStack_c8._0_4_ = 0x11;
  FUN_0083aa20(&DAT_01451198,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451198,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetMeetings";
  uStack_98 = 0x1000000096;
  uStack_c8._0_4_ = 0xd;
  FUN_0083ab44(&DAT_014511e8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014511e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onKickAttendee";
  uStack_98 = 0x1100000096;
  uStack_c8._0_4_ = 0xe;
  FUN_0083a7d8(&DAT_01451238,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451238,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onTerminateMeeting";
  uStack_98 = 0x1200000096;
  uStack_c8._0_4_ = 0x12;
  FUN_0083a7d8(&DAT_01451288,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451288,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetAccount";
  uStack_98 = 0x1400000096;
  uStack_c8._0_4_ = 0xc;
  FUN_0083ac68(&DAT_014512d8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014512d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onUpdateAccount";
  uStack_98 = 0x1500000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083ac68(&DAT_01451328,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451328,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onMessageSaveResult";
  uStack_98 = 0x1700000096;
  uStack_c8._0_4_ = 0x13;
  FUN_0083ad8c(&DAT_01451378,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451378,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetMessages";
  uStack_98 = 0x1800000096;
  uStack_c8._0_4_ = 0xd;
  FUN_0083aeb0(&DAT_014513c8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014513c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetRecordingStatus";
  uStack_98 = 0x1900000096;
  uStack_c8._0_4_ = 0x14;
  FUN_0083afd4(&DAT_01451418,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451418,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onStartRecording";
  uStack_98 = 0x1a00000096;
  uStack_c8._0_4_ = 0x10;
  FUN_0083afd4(&DAT_01451468,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451468,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onStopRecording";
  uStack_98 = 0x1b00000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083a7d8(&DAT_014514b8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014514b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onGetRecordings";
  uStack_98 = 0x1c00000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083b0f8(&DAT_01451508,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451508,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onDownloadComplete";
  uStack_98 = 0x1d00000096;
  uStack_c8._0_4_ = 0x12;
  FUN_0083a7d8(&DAT_01451558,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451558,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onDownloadProgress";
  uStack_98 = 0x1e00000096;
  uStack_c8._0_4_ = 0x12;
  FUN_0083b21c(&DAT_014515a8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014515a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onAssignModerator";
  uStack_98 = 0x1f00000096;
  uStack_c8._0_4_ = 0x11;
  FUN_0083a590(&DAT_014515f8,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014515f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onAssignPstnPin";
  uStack_98 = 0x2000000096;
  uStack_c8._0_4_ = 0xf;
  FUN_0083a590(&DAT_01451648,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451648,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback.cpp"
  ;
  local_d0 = "onDeletePstnPin";
  uStack_98 = 0x2100000096;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,0xf);
  FUN_0083a590(&DAT_01451698,&local_a0,1,&local_d0,
               &cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::theClass,
               0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01451698,&PTR_LOOP_013a9710);
  return;
}

