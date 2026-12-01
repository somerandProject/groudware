// rea decompile_all
// name: _INIT_263
// address: 0x830694
// body: available
// range: 0x830694-0x8313c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_263(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.softphone.chime.data.ChimeMeetingRoom";
  local_58 = 0x31;
  uStack_88 = 0;
  local_90 = (char *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 008306e0 to 00830717 has its CatchHandler @ 00831438 */
  FUN_0126eae8(&cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
               ,0x800000084,1,&DAT_014a9658,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00830728 to 0083072f has its CatchHandler @ 008313c8 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00830744 to 0083074b has its CatchHandler @ 008313c4 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass,
               &PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  uStack_88 = 0xa00000084;
  FUN_0064b728(&DAT_0144f6c8,&local_90,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144f6c8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "id";
  uStack_b8 = 0xc00000084;
  uStack_88._0_4_ = 2;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008307e4 to 00830807 has its CatchHandler @ 00831424 */
  FUN_0126b128(&DAT_0144f718,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f718 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f718,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "name";
  uStack_b8 = 0xd00000084;
  uStack_88._0_4_ = 4;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830868 to 0083088f has its CatchHandler @ 00831420 */
  FUN_0126b128(&DAT_0144f758,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f798 = &DAT_014a30c8;
  DAT_0144f758 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f758,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "password";
  uStack_b8 = 0xe00000084;
  uStack_88._0_4_ = 8;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008308fc to 00830923 has its CatchHandler @ 0083141c */
  FUN_0126b128(&DAT_0144f7a0,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f7e0 = &DAT_014a30c8;
  DAT_0144f7a0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f7a0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "pstnPassword";
  uStack_b8 = 0xf00000084;
  uStack_88._0_4_ = 0xc;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0083097c to 008309a3 has its CatchHandler @ 00831418 */
  FUN_0126b128(&DAT_0144f7e8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f7e8 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f7e8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "pstnPin";
  uStack_b8 = 0x1000000084;
  uStack_88._0_4_ = 7;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008309fc to 00830a23 has its CatchHandler @ 00831414 */
  FUN_0126b128(&DAT_0144f828,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f828 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f828,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "mediaRegion";
  uStack_b8 = 0x1100000084;
  uStack_88._0_4_ = 0xb;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830a78 to 00830a9f has its CatchHandler @ 00831410 */
  FUN_0126b128(&DAT_0144f868,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f8a8 = &DAT_014a30c8;
  DAT_0144f868 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f868,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "moderatorRequired";
  uStack_b8 = 0x1200000084;
  uStack_88._0_4_ = 0x11;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830afc to 00830b23 has its CatchHandler @ 0083140c */
  FUN_0126b128(&DAT_0144f8b0,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f8b0 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f8b0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "passwordRequired";
  uStack_b8 = 0x1300000084;
  uStack_88._0_4_ = 0x10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830b84 to 00830bab has its CatchHandler @ 00831408 */
  FUN_0126b128(&DAT_0144f8f0,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f930 = cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass;
  DAT_0144f8f0 = &PTR_FUN_013c2940;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f8f0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "expiresAt";
  uStack_b8 = 0x1400000084;
  uStack_88._0_4_ = 9;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830c18 to 00830c3f has its CatchHandler @ 00831404 */
  FUN_0126b128(&DAT_0144f938,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f938 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f938,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "recordingStartedAt";
  uStack_b8 = 0x1500000084;
  uStack_88._0_4_ = 0x12;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830ca0 to 00830cc7 has its CatchHandler @ 00831400 */
  FUN_0126b128(&DAT_0144f978,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f978 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f978,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "startedAt";
  uStack_b8 = 0x1600000084;
  uStack_88._0_4_ = 9;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830d1c to 00830d43 has its CatchHandler @ 008313fc */
  FUN_0126b128(&DAT_0144f9b8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144f9b8 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f9b8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "invitationLink";
  uStack_b8 = 0x1700000084;
  uStack_88._0_4_ = 0xe;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830d9c to 00830dc3 has its CatchHandler @ 008313f8 */
  FUN_0126b128(&DAT_0144f9f8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fa38 = &DAT_014a30c8;
  DAT_0144f9f8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144f9f8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "recordingCreatedBy";
  uStack_b8 = 0x1800000084;
  uStack_88._0_4_ = 0x12;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830e20 to 00830e47 has its CatchHandler @ 008313f4 */
  FUN_0126b128(&DAT_0144fa40,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fa80 = &DAT_014a30c8;
  DAT_0144fa40 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fa40,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "createdBy";
  uStack_b8 = 0x1900000084;
  uStack_88._0_4_ = 9;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830ea0 to 00830ec7 has its CatchHandler @ 008313f0 */
  FUN_0126b128(&DAT_0144fa88,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fac8 = &DAT_014a30c8;
  DAT_0144fa88 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fa88,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "version";
  uStack_b8 = 0x1a00000084;
  uStack_88._0_4_ = 7;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830f24 to 00830f4b has its CatchHandler @ 008313ec */
  FUN_0126b128(&DAT_0144fad0,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fad0 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fad0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "personal";
  uStack_b8 = 0x1b00000084;
  uStack_88._0_4_ = 8;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00830fa4 to 00830fcb has its CatchHandler @ 008313e8 */
  FUN_0126b128(&DAT_0144fb10,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fb10 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fb10,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "chatHistoryEnabled";
  uStack_b8 = 0x1c00000084;
  uStack_88._0_4_ = 0x12;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00831024 to 0083104b has its CatchHandler @ 008313e4 */
  FUN_0126b128(&DAT_0144fb50,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fb50 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fb50,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "myRole";
  uStack_b8 = 0x1d00000084;
  uStack_88._0_4_ = 6;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008310a0 to 008310c7 has its CatchHandler @ 008313e0 */
  FUN_0126b128(&DAT_0144fb90,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fbd0 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  DAT_0144fb90 = &PTR_FUN_013c2988;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fb90,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "moderators";
  uStack_b8 = 0x1e00000084;
  uStack_88._0_4_ = 10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00831134 to 0083115b has its CatchHandler @ 008313dc */
  FUN_0126b128(&DAT_0144fbd8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fc18 = java::lang::
                 Array<cz::acrobits::softphone::chime::data::ChimeMeetingModerator_const>::theClass;
  DAT_0144fbd8 = &PTR_FUN_013c29d0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fbd8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "pstnPhoneNumbers";
  uStack_b8 = 0x1f00000084;
  uStack_88._0_4_ = 0x10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008311c8 to 008311ef has its CatchHandler @ 008313d8 */
  FUN_0126b128(&DAT_0144fc20,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fc60 = java::lang::
                 Array<cz::acrobits::softphone::chime::data::ChimePstnPhoneNumberInfo_const>::
                 theClass;
  DAT_0144fc20 = &PTR_FUN_013c2a68;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fc20,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "lockedMeetingSession";
  uStack_b8 = 0x2000000084;
  uStack_88._0_4_ = 0x14;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0083125c to 00831283 has its CatchHandler @ 008313d4 */
  FUN_0126b128(&DAT_0144fc68,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fc68 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fc68,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "lockedScreenSharing";
  uStack_b8 = 0x2100000084;
  uStack_88._0_4_ = 0x13;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 008312dc to 00831303 has its CatchHandler @ 008313d0 */
  FUN_0126b128(&DAT_0144fca8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fca8 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fca8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingRoom.cpp"
  ;
  local_90 = "lockedScreenSharingSession";
  uStack_b8 = 0x2200000084;
  uStack_88 = CONCAT44(uStack_88._4_4_,0x1a);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00831358 to 0083137f has its CatchHandler @ 008313cc */
  FUN_0126b128(&DAT_0144fce8,&local_c0,1,0,&local_60,
               &cz::acrobits::softphone::chime::data::ChimeMeetingRoom::theClass);
  DAT_0144fce8 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0144fce8,&PTR_LOOP_013a9710);
  return;
}

