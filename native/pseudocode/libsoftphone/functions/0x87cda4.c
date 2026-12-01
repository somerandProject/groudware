// rea decompile_all
// name: _INIT_297
// address: 0x87cda4
// body: available
// range: 0x87cda4-0x87da07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_297(void)

{
  char *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  long *local_128;
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108 [2];
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [24];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0087ce14 to 0087ce1f has its CatchHandler @ 0087daa8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0087ce40 to 0087ce4b has its CatchHandler @ 0087daa4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0087ce70 to 0087ce7b has its CatchHandler @ 0087daa0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0087ce9c to 0087cea7 has its CatchHandler @ 0087da9c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0087cecc to 0087ced7 has its CatchHandler @ 0087da98 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0087cefc to 0087cf07 has its CatchHandler @ 0087da94 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01454a78 = 0;
  DAT_01454a80 = 0;
                    /* try { // try from 0087cf1c to 0087cfa7 has its CatchHandler @ 0087dacc */
  FUN_0065a2e4(&DAT_01454a78,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01454a78,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01454a78,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01454a78,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01454a78,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01454a78,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01454a78,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01454a78,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01454a88,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01454a88,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01454a98,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01454a98,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01454aa8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01454aa8,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.content.SoftphoneGuiContext";
  local_68 = 0x31;
  uStack_148 = 0;
  local_150 = (char *)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 0087d0dc to 0087d113 has its CatchHandler @ 0087da44 */
  FUN_0126eae8(cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
               ,0xc00000084,1,cz::acrobits::content::GuiContext::theClass,&pcStack_70,&local_150,
               &local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0087d124 to 0087d12b has its CatchHandler @ 0087da0c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0087d140 to 0087d147 has its CatchHandler @ 0087da08 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,
               &PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  uStack_148 = 0xe00000084;
  FUN_0064b728(&DAT_01454bb8,&local_150,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01454bb8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_a0 = "reloadTheme";
  uStack_148 = 0x1000000084;
  uStack_98._0_4_ = 0xb;
  FUN_0087523c(&DAT_01454c08,&local_150,1,&local_a0,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01454c08,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_a0 = "checkIab";
  uStack_148 = 0x1100000084;
  uStack_98._0_4_ = 8;
  FUN_0087523c(&DAT_01454c58,&local_150,1,&local_a0,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01454c58,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_a0 = "getLibraryVersion";
  uStack_148 = 0x1200000084;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x11);
  FUN_008036c4(&DAT_01454ca8,&local_150,1,&local_a0,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01454ca8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "encryptConfigurations";
  uStack_98 = 0x1400000084;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d2f8 to 0087d323 has its CatchHandler @ 0087da38 */
  FUN_0126d9bc(&DAT_01454cf8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_008772f8,0,0);
  DAT_014551b8 = &DAT_01454cf8;
  DAT_01454cf8 = &PTR_FUN_013c5978;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454cf8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "resetOutgoingCallHandling";
  uStack_98 = 0x1500000084;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d388 to 0087d3b7 has its CatchHandler @ 0087da34 */
  FUN_0126d9bc(&DAT_01454d40,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_00878844,0,0);
  DAT_014551c0 = &DAT_01454d40;
  DAT_01454d40 = &PTR_FUN_013c5a50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454d40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "onIabCheckResult";
  uStack_98 = 0x1600000084;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d41c to 0087d44b has its CatchHandler @ 0087da30 */
  FUN_0126d9bc(&DAT_01454d88,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_00878c1c,0,0);
  DAT_014551c8 = &DAT_01454d88;
  DAT_01454d88 = &PTR_FUN_013c5a88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454d88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "setRestoreFilePath";
  uStack_98 = 0x1700000084;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d4b0 to 0087d4df has its CatchHandler @ 0087da2c */
  FUN_0126d9bc(&DAT_01454dd0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_00879050,0,0);
  DAT_014551d0 = &DAT_01454dd0;
  DAT_01454dd0 = &PTR_FUN_013c5ac0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454dd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "decryptConfigurations";
  uStack_98 = 0x1800000084;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d544 to 0087d573 has its CatchHandler @ 0087da28 */
  FUN_0126d9bc(&DAT_01454e18,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_008794d4,0,0);
  DAT_014551d8 = &DAT_01454e18;
  DAT_01454e18 = &PTR_FUN_013c5af8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454e18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "restoreDecryptedConfigurations";
  uStack_98 = 0x1900000084;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1e);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d5d8 to 0087d607 has its CatchHandler @ 0087da24 */
  FUN_0126d9bc(&DAT_01454e60,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_00879a3c,0,0);
  DAT_014551e0 = &DAT_01454e60;
  DAT_01454e60 = &PTR_FUN_013c5b30;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454e60,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_a0 = "createOffice365ContactSourceAppInterface";
  uStack_148 = 0x1a00000084;
  uStack_98._0_4_ = 0x28;
  FUN_00875360(&DAT_01454ea8,&local_150,1,&local_a0,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01454ea8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_a0 = "createGoogleContactSourceAppInterface";
  uStack_148 = 0x1b00000084;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x25);
  FUN_00875484(&DAT_01454ef8,&local_150,1,&local_a0,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01454ef8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "generateFileId";
  uStack_98 = 0x1c00000084;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d738 to 0087d763 has its CatchHandler @ 0087da20 */
  FUN_0126d9bc(&DAT_01454f48,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_0087a46c,0,0);
  DAT_014551e8 = &DAT_01454f48;
  DAT_01454f48 = &PTR_FUN_013c5be8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454f48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "isSsoTokenExpired";
  uStack_98 = 0x1d00000084;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d7c8 to 0087d7f7 has its CatchHandler @ 0087da1c */
  FUN_0126d9bc(&DAT_01454f90,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_0087a8c8,0,0);
  DAT_014551f0 = &DAT_01454f90;
  DAT_01454f90 = &PTR_FUN_013c5c20;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454f90,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "requestSsoToken";
  uStack_98 = 0x1e00000084;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d85c to 0087d88b has its CatchHandler @ 0087da18 */
  FUN_0126d9bc(&DAT_01454fd8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_0087aca4,0,0);
  DAT_014551f8 = &DAT_01454fd8;
  DAT_01454fd8 = &PTR_FUN_013c5c58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01454fd8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "addSsoTokenChangeCallback";
  uStack_98 = 0x1f00000084;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d8f0 to 0087d91f has its CatchHandler @ 0087da14 */
  FUN_0126d9bc(&DAT_01455020,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_0087b08c,0,0);
  DAT_01455200 = &DAT_01455020;
  DAT_01455020 = &PTR_FUN_013c5c90;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01455020,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/content/SoftphoneGuiContext.cpp"
  ;
  local_150 = "processUrl";
  uStack_98 = 0x2000000084;
  uStack_148 = CONCAT44(uStack_148._4_4_,10);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0087d984 to 0087d9b3 has its CatchHandler @ 0087da10 */
  FUN_0126d9bc(&DAT_01455068,&local_a0,&pcStack_70,
               cz::acrobits::softphone::content::SoftphoneGuiContext::theClass,&LAB_0087b874,0,0);
  DAT_01455208 = &DAT_01455068;
  DAT_01455068 = &PTR_FUN_013c5cc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01455068,&PTR_LOOP_013a9710);
  return;
}

