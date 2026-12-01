// rea decompile_all
// name: _INIT_304
// address: 0x89ca9c
// body: available
// range: 0x89ca9c-0x89d41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_304(void)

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
                    /* try { // try from 0089cb0c to 0089cb17 has its CatchHandler @ 0089d4b4 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0089cb38 to 0089cb43 has its CatchHandler @ 0089d4b0 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0089cb68 to 0089cb73 has its CatchHandler @ 0089d4ac */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0089cb94 to 0089cb9f has its CatchHandler @ 0089d4a8 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0089cbc4 to 0089cbcf has its CatchHandler @ 0089d4a4 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0089cbf4 to 0089cbff has its CatchHandler @ 0089d4a0 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01457348 = 0;
  DAT_01457350 = 0;
                    /* try { // try from 0089cc14 to 0089cc9f has its CatchHandler @ 0089d4d8 */
  FUN_0065a2e4(&DAT_01457348,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01457348,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01457348,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01457348,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01457348,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01457348,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01457348,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01457348,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01457358,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457358,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01457368,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457368,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01457378,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457378,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.quickdial.QuickDialStorage";
  local_68 = 0x30;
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
                    /* try { // try from 0089cdd4 to 0089ce0b has its CatchHandler @ 0089d450 */
  FUN_0126eae8(cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
               ,0xc00000083,1,&DAT_0149e1b8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0089ce1c to 0089ce23 has its CatchHandler @ 0089d420 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0089ce38 to 0089ce3f has its CatchHandler @ 0089d41c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "construct";
  uStack_98 = 0xe00000083;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089ce94 to 0089cebf has its CatchHandler @ 0089d444 */
  FUN_0126d9bc(&DAT_01457488,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_00899734,0,0);
  DAT_01457760 = &DAT_01457488;
  DAT_01457488 = &PTR_FUN_013c7730;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457488,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "save";
  uStack_98 = 0xf00000083;
  uStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089cf24 to 0089cf53 has its CatchHandler @ 0089d440 */
  FUN_0126d9bc(&DAT_014574d0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_00899c5c,0,0);
  DAT_01457768 = &DAT_014574d0;
  DAT_014574d0 = &PTR_FUN_013c7768;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014574d0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "getItemCount";
  uStack_98 = 0x1000000083;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089cfb8 to 0089cfe7 has its CatchHandler @ 0089d43c */
  FUN_0126d9bc(&DAT_01457518,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089a040,0,0);
  DAT_01457770 = &DAT_01457518;
  DAT_01457518 = &PTR_FUN_013c77a0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457518,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "getItem";
  uStack_98 = 0x1100000083;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d04c to 0089d07b has its CatchHandler @ 0089d438 */
  FUN_0126d9bc(&DAT_01457560,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089a580,0,0);
  DAT_01457778 = &DAT_01457560;
  DAT_01457560 = &PTR_FUN_013c77d8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457560,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "getItemIndex";
  uStack_98 = 0x1200000083;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d0e0 to 0089d10f has its CatchHandler @ 0089d434 */
  FUN_0126d9bc(&DAT_014575a8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089aa9c,0,0);
  DAT_01457780 = &DAT_014575a8;
  DAT_014575a8 = &PTR_FUN_013c7810;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014575a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "getItemId";
  uStack_98 = 0x1300000083;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d174 to 0089d1a3 has its CatchHandler @ 0089d430 */
  FUN_0126d9bc(&DAT_014575f0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089af40,0,0);
  DAT_01457788 = &DAT_014575f0;
  DAT_014575f0 = &PTR_FUN_013c7848;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014575f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "deleteItem";
  uStack_98 = 0x1400000083;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d208 to 0089d237 has its CatchHandler @ 0089d42c */
  FUN_0126d9bc(&DAT_01457638,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089b448,0,0);
  DAT_01457790 = &DAT_01457638;
  DAT_01457638 = &PTR_FUN_013c7880;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457638,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "mergeItem";
  uStack_98 = 0x1500000083;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d29c to 0089d2cb has its CatchHandler @ 0089d428 */
  FUN_0126d9bc(&DAT_01457680,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089b9d0,0,0);
  DAT_01457798 = &DAT_01457680;
  DAT_01457680 = &PTR_FUN_013c78b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457680,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_150 = "moveItem";
  uStack_98 = 0x1600000083;
  uStack_148 = CONCAT44(uStack_148._4_4_,8);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0089d330 to 0089d35f has its CatchHandler @ 0089d424 */
  FUN_0126d9bc(&DAT_014576c8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,&LAB_0089c104,0,0);
  DAT_014577a0 = &DAT_014576c8;
  DAT_014576c8 = &PTR_FUN_013c78f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014576c8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialStorage.cpp"
  ;
  local_a0 = "onStorageChanged";
  uStack_148 = 0x1800000083;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x10);
  FUN_00898f2c(&DAT_01457710,&local_150,1,&local_a0,
               cz::acrobits::softphone::quickdial::QuickDialStorage::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01457710,&PTR_LOOP_013a9710);
  return;
}

