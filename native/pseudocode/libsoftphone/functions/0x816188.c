// rea decompile_all
// name: _INIT_240
// address: 0x816188
// body: available
// range: 0x816188-0x816eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_240(void)

{
  char *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined7 uStack_140;
  long *local_138;
  undefined4 local_130 [2];
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100 [2];
  undefined1 auStack_f8 [16];
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [24];
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *pcStack_80;
  undefined4 local_78;
  
  local_160 = (char *)((ulong)local_160 & 0xffffffff00000000);
  uStack_a8._0_4_ = 4;
  local_b0 = "zero";
  FUN_0121c414(&uStack_158,&local_b0);
  local_148 = 1;
  local_b0 = "one";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 008161fc to 00816207 has its CatchHandler @ 00816f58 */
  FUN_0121c414(&uStack_140,&local_b0);
  uStack_a8._0_4_ = 3;
  local_b0 = "two";
  local_130[0] = 2;
                    /* try { // try from 00816228 to 00816233 has its CatchHandler @ 00816f54 */
  FUN_0121c414(auStack_128,&local_b0);
  local_118[0] = 3;
  local_b0 = "few";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 00816258 to 00816263 has its CatchHandler @ 00816f50 */
  FUN_0121c414(auStack_110,&local_b0);
  local_b0 = "many";
  local_100[0] = 4;
  uStack_a8._0_4_ = 4;
                    /* try { // try from 00816284 to 0081628f has its CatchHandler @ 00816f4c */
  FUN_0121c414(auStack_f8,&local_b0);
  local_e8[0] = 5;
  local_b0 = "other";
  uStack_a8._0_4_ = 5;
                    /* try { // try from 008162b4 to 008162bf has its CatchHandler @ 00816f48 */
  FUN_0121c414(auStack_e0,&local_b0);
  local_d0[0] = 6;
  local_b0 = "singular";
  uStack_a8 = CONCAT44(uStack_a8._4_4_,8);
                    /* try { // try from 008162e4 to 008162ef has its CatchHandler @ 00816f44 */
  FUN_0121c414(auStack_c8,&local_b0);
  DAT_0144ca40 = 0;
  DAT_0144ca48 = 0;
                    /* try { // try from 00816304 to 0081638f has its CatchHandler @ 00816f7c */
  FUN_0065a2e4(&DAT_0144ca40,&local_160,&uStack_158);
  FUN_0065a2e4(&DAT_0144ca40,&local_148,&uStack_140);
  FUN_0065a2e4(&DAT_0144ca40,local_130,auStack_128);
  FUN_0065a2e4(&DAT_0144ca40,local_118,auStack_110);
  FUN_0065a2e4(&DAT_0144ca40,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_0144ca40,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_0144ca40,local_d0,auStack_c8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(&uStack_140);
  FUN_0121c4d4(&uStack_158);
  __cxa_atexit(&LAB_00658b80,&DAT_0144ca40,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 0x11;
  local_160 = "_default_override";
  FUN_0121c414(&DAT_0144ca50,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_0144ca50,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 8;
  local_160 = "_default";
  FUN_0121c414(&DAT_0144ca60,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_0144ca60,&PTR_LOOP_013a9710);
  uStack_158 = CONCAT44(uStack_158._4_4_,2);
  local_160 = "en";
  FUN_0121c414(&DAT_0144ca70,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_0144ca70,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.content.NativeGuiAndroidSoftphoneAppInterface";
  local_78 = 0x39;
  uStack_158 = 0;
  local_160 = (char *)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 008164c4 to 008164fb has its CatchHandler @ 00816ef4 */
  FUN_0126eae8(&cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
               ,0x3600000082,1,&DAT_014a2be8,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0081650c to 00816513 has its CatchHandler @ 00816ef0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 00816528 to 0081652f has its CatchHandler @ 00816eec */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,
               &PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  local_b0 = "showMaxCallAlert";
  uStack_158 = 0x3600000082;
  uStack_a8._0_4_ = 0x10;
  FUN_0080ef04(&DAT_0144cb80,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cb80,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showCallThroughAlert";
  uStack_a8._0_4_ = 0x14;
  FUN_0080f028(&DAT_0144cbd0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cbd0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showWebCallbackAlert";
  uStack_a8._0_4_ = 0x14;
  FUN_0080f028(&DAT_0144cc20,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cc20,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showLocationFetchingAlert";
  uStack_a8._0_4_ = 0x19;
  FUN_0080f028(&DAT_0144cc70,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cc70,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "updateLocationFetchingAlertForNoLocationFound";
  uStack_a8._0_4_ = 0x2d;
  FUN_0080f14c(&DAT_0144ccc0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144ccc0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "dismissLocationFetchingAlert";
  uStack_a8._0_4_ = 0x1c;
  FUN_0080f028(&DAT_0144cd10,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cd10,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showNoNetworkAlert";
  uStack_a8._0_4_ = 0x12;
  FUN_0080f028(&DAT_0144cd60,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cd60,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showMicrophoneAlert";
  uStack_a8._0_4_ = 0x13;
  FUN_0080f028(&DAT_0144cdb0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cdb0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showWiFiAlert";
  uStack_a8._0_4_ = 0xd;
  FUN_0080f270(&DAT_0144ce00,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144ce00,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showRegistrationAlert";
  uStack_a8._0_4_ = 0x15;
  FUN_0080f028(&DAT_0144ce50,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144ce50,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showCustomAlert";
  uStack_a8._0_4_ = 0xf;
  FUN_0080f394(&DAT_0144cea0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cea0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "alertForcedDialing";
  uStack_a8._0_4_ = 0x12;
  FUN_0080f4b8(&DAT_0144cef0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cef0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "alertWebCallbackComplete";
  uStack_a8._0_4_ = 0x18;
  FUN_0080f5dc(&DAT_0144cf40,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cf40,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "alertCallThroughComplete";
  uStack_a8._0_4_ = 0x18;
  FUN_0080f700(&DAT_0144cf90,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cf90,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "presentDialActionSheet";
  uStack_a8._0_4_ = 0x16;
  FUN_0080f824(&DAT_0144cfe0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144cfe0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "isDialActionPresented";
  uStack_a8._0_4_ = 0x15;
  FUN_0080f948(&DAT_0144d030,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d030,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showCallWithId";
  uStack_a8._0_4_ = 0xe;
  FUN_0080fa6c(&DAT_0144d080,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d080,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "composeMessageTo";
  uStack_a8._0_4_ = 0x10;
  FUN_0080fa6c(&DAT_0144d0d0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d0d0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "composeMessage";
  uStack_a8._0_4_ = 0xe;
  FUN_0080fb90(&DAT_0144d120,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d120,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "handleCoupon";
  uStack_a8._0_4_ = 0xc;
  FUN_0080fcb4(&DAT_0144d170,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d170,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "isInTogetherConference";
  uStack_a8._0_4_ = 0x16;
  FUN_0080f948(&DAT_0144d1c0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d1c0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "clearWebCache";
  uStack_a8._0_4_ = 0xd;
  FUN_0080f028(&DAT_0144d210,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d210,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showDropAccountConfirmationAlert";
  uStack_a8._0_4_ = 0x20;
  FUN_0080f028(&DAT_0144d260,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d260,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "copyNumber";
  uStack_a8._0_4_ = 10;
  FUN_0080fdd8(&DAT_0144d2b0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d2b0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "openUrl";
  uStack_a8._0_4_ = 7;
  FUN_0080fdd8(&DAT_0144d300,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d300,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "messageSendingComplete";
  uStack_a8._0_4_ = 0x16;
  FUN_0080fefc(&DAT_0144d350,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d350,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "setNetworkMeterAlertVisible";
  uStack_a8._0_4_ = 0x1b;
  FUN_0080f14c(&DAT_0144d3a0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d3a0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "showPermissionMissingAlert";
  uStack_a8._0_4_ = 0x1a;
  FUN_00810020(&DAT_0144d3f0,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d3f0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface.cpp"
  ;
  uStack_158 = 0x3600000082;
  local_b0 = "startAppResetFlow";
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
  FUN_0080f028(&DAT_0144d440,&local_160,1,&local_b0,
               &cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144d440,&PTR_LOOP_013a9710);
  return;
}

