// rea decompile_all
// name: _INIT_238
// address: 0x80be0c
// body: available
// range: 0x80be0c-0x80cd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_238(void)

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
                    /* try { // try from 0080be7c to 0080be87 has its CatchHandler @ 0080cdbc */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0080bea8 to 0080beb3 has its CatchHandler @ 0080cdb8 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0080bed8 to 0080bee3 has its CatchHandler @ 0080cdb4 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0080bf04 to 0080bf0f has its CatchHandler @ 0080cdb0 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0080bf34 to 0080bf3f has its CatchHandler @ 0080cdac */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0080bf64 to 0080bf6f has its CatchHandler @ 0080cda8 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0144bff0 = 0;
  DAT_0144bff8 = 0;
                    /* try { // try from 0080bf84 to 0080c00f has its CatchHandler @ 0080cde0 */
  FUN_0065a2e4(&DAT_0144bff0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0144bff0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0144bff0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0144bff0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0144bff0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0144bff0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0144bff0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0144bff0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0144c000,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c000,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0144c010,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c010,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0144c020,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c020,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.content.GuiContext";
  local_68 = 0x1e;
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
                    /* try { // try from 0080c144 to 0080c17b has its CatchHandler @ 0080cd58 */
  FUN_0126eae8(cz::acrobits::content::GuiContext::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
               ,0x1a00000067,1,&DAT_01447c28,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0080c18c to 0080c193 has its CatchHandler @ 0080cd10 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0080c1a8 to 0080c1af has its CatchHandler @ 0080cd0c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::content::GuiContext::theClass,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  uStack_148 = 0x1e00000067;
  FUN_0064b728(&DAT_0144c130,&local_150,cz::acrobits::content::GuiContext::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144c130,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "getKeySalt";
  uStack_148 = 0x2000000067;
  uStack_98._0_4_ = 10;
  FUN_00803110(&DAT_0144c180,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c180,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "createSoftphoneAppInterface";
  uStack_148 = 0x2100000067;
  uStack_98._0_4_ = 0x1b;
  FUN_00803234(&DAT_0144c1d0,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c1d0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "createUrlCommandProcessorJavaAppInterface";
  uStack_148 = 0x2200000067;
  uStack_98._0_4_ = 0x29;
  FUN_00803358(&DAT_0144c220,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c220,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "editAccount";
  uStack_148 = 0x2300000067;
  uStack_98._0_4_ = 0xb;
  FUN_0080347c(&DAT_0144c270,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c270,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "translationsUpdated";
  uStack_148 = 0x2400000067;
  uStack_98._0_4_ = 0x13;
  FUN_008035a0(&DAT_0144c2c0,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c2c0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_a0 = "getLibraryVersion";
  uStack_148 = 0x2500000067;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x11);
  FUN_008036c4(&DAT_0144c310,&local_150,1,&local_a0,cz::acrobits::content::GuiContext::theClass,0,0)
  ;
  __cxa_atexit(FUN_0126cbac,&DAT_0144c310,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "initializeAddon";
  uStack_98 = 0x2700000067;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c474 to 0080c49f has its CatchHandler @ 0080cd4c */
  FUN_0126d9bc(&DAT_0144c360,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00806aac,0,0);
  DAT_0144c798 = &DAT_0144c360;
  DAT_0144c360 = &PTR_FUN_013c1250;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c360,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "replaceUrlParametersStatic";
  uStack_98 = 0x2800000067;
  uStack_148._0_4_ = 0x1a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c504 to 0080c533 has its CatchHandler @ 0080cd48 */
  FUN_0126d9bc(&DAT_0144c3a8,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00807090,0,0);
  DAT_0144c7a0 = &DAT_0144c3a8;
  DAT_0144c3a8 = &PTR_FUN_013c1288;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c3a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "replaceUrlParameters";
  uStack_98 = 0x2900000067;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c598 to 0080c5c7 has its CatchHandler @ 0080cd44 */
  FUN_0126d9bc(&DAT_0144c3f0,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_008073f4,0,0);
  DAT_0144c7a8 = &DAT_0144c3f0;
  DAT_0144c3f0 = &PTR_FUN_013c12c0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c3f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "getDefaultCountryIso2";
  uStack_98 = 0x2a00000067;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c62c to 0080c65b has its CatchHandler @ 0080cd40 */
  FUN_0126d9bc(&DAT_0144c438,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00807e74,0,0);
  DAT_0144c7b0 = &DAT_0144c438;
  DAT_0144c438 = &PTR_FUN_013c12f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c438,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "isCommunicationAllowed";
  uStack_98 = 0x2b00000067;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c6c0 to 0080c6ef has its CatchHandler @ 0080cd3c */
  FUN_0126d9bc(&DAT_0144c480,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00808198,0,0);
  DAT_0144c7b8 = &DAT_0144c480;
  DAT_0144c480 = &PTR_FUN_013c1330;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c480,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "isCurrentWifiSSIDAllowed";
  uStack_98 = 0x2c00000067;
  uStack_148._0_4_ = 0x18;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c754 to 0080c783 has its CatchHandler @ 0080cd38 */
  FUN_0126d9bc(&DAT_0144c4c8,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00808514,0,0);
  DAT_0144c7c0 = &DAT_0144c4c8;
  DAT_0144c4c8 = &PTR_FUN_013c1368;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c4c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "isSupportedAudioFile";
  uStack_98 = 0x2d00000067;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c7e8 to 0080c817 has its CatchHandler @ 0080cd34 */
  FUN_0126d9bc(&DAT_0144c510,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00808890,0,0);
  DAT_0144c7c8 = &DAT_0144c510;
  DAT_0144c510 = &PTR_FUN_013c13a0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c510,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "rewriterRequiresLocation";
  uStack_98 = 0x2e00000067;
  uStack_148._0_4_ = 0x18;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c87c to 0080c8ab has its CatchHandler @ 0080cd30 */
  FUN_0126d9bc(&DAT_0144c558,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00808d30,0,0);
  DAT_0144c7d0 = &DAT_0144c558;
  DAT_0144c558 = &PTR_FUN_013c13d8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c558,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "getUserAgent";
  uStack_98 = 0x2f00000067;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c910 to 0080c93f has its CatchHandler @ 0080cd2c */
  FUN_0126d9bc(&DAT_0144c5a0,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00809114,0,0);
  DAT_0144c7d8 = &DAT_0144c5a0;
  DAT_0144c5a0 = &PTR_FUN_013c1410;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c5a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "getLocalizedNodeText";
  uStack_98 = 0x3000000067;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080c9a4 to 0080c9d3 has its CatchHandler @ 0080cd28 */
  FUN_0126d9bc(&DAT_0144c5e8,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_008096e0,0,0);
  DAT_0144c7e0 = &DAT_0144c5e8;
  DAT_0144c5e8 = &PTR_FUN_013c1448;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c5e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "executeDtmfCommand";
  uStack_98 = 0x3100000067;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080ca38 to 0080ca67 has its CatchHandler @ 0080cd24 */
  FUN_0126d9bc(&DAT_0144c630,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_00809e30,0,0);
  DAT_0144c7e8 = &DAT_0144c630;
  DAT_0144c630 = &PTR_FUN_013c1480;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c630,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "pathFromId";
  uStack_98 = 0x3200000067;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080cacc to 0080cafb has its CatchHandler @ 0080cd20 */
  FUN_0126d9bc(&DAT_0144c678,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_0080a440,0,0);
  DAT_0144c7f0 = &DAT_0144c678;
  DAT_0144c678 = &PTR_FUN_013c14b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c678,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "getEventHistoryBackupFilePath";
  uStack_98 = 0x3300000067;
  uStack_148._0_4_ = 0x1d;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080cb60 to 0080cb8f has its CatchHandler @ 0080cd1c */
  FUN_0126d9bc(&DAT_0144c6c0,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_0080a9c8,0,0);
  DAT_0144c7f8 = &DAT_0144c6c0;
  DAT_0144c6c0 = &PTR_FUN_013c14f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c6c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "restoreEventHistory";
  uStack_98 = 0x3400000067;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080cbf4 to 0080cc23 has its CatchHandler @ 0080cd18 */
  FUN_0126d9bc(&DAT_0144c708,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_0080aea4,0,0);
  DAT_0144c800 = &DAT_0144c708;
  DAT_0144c708 = &PTR_FUN_013c1528;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c708,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/GuiContext.cpp"
  ;
  local_150 = "releaseSecretMatches";
  uStack_98 = 0x3500000067;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x14);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080cc88 to 0080ccb7 has its CatchHandler @ 0080cd14 */
  FUN_0126d9bc(&DAT_0144c750,&local_a0,&pcStack_70,cz::acrobits::content::GuiContext::theClass,
               &LAB_0080b284,0,0);
  DAT_0144c808 = &DAT_0144c750;
  DAT_0144c750 = &PTR_FUN_013c1560;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c750,&PTR_LOOP_013a9710);
  return;
}

