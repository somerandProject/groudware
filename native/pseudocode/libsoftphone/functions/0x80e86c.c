// rea decompile_all
// name: _INIT_239
// address: 0x80e86c
// body: available
// range: 0x80e86c-0x80ee0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_239(void)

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
                    /* try { // try from 0080e8dc to 0080e8e7 has its CatchHandler @ 0080ee8c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0080e908 to 0080e913 has its CatchHandler @ 0080ee88 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0080e938 to 0080e943 has its CatchHandler @ 0080ee84 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0080e964 to 0080e96f has its CatchHandler @ 0080ee80 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0080e994 to 0080e99f has its CatchHandler @ 0080ee7c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0080e9c4 to 0080e9cf has its CatchHandler @ 0080ee78 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0144c810 = 0;
  DAT_0144c818 = 0;
                    /* try { // try from 0080e9e4 to 0080ea6f has its CatchHandler @ 0080eeb0 */
  FUN_0065a2e4(&DAT_0144c810,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0144c810,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0144c810,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0144c810,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0144c810,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0144c810,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0144c810,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0144c810,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0144c820,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c820,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0144c830,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c830,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0144c840,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144c840,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.content.CallHandler";
  local_68 = 0x1f;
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
                    /* try { // try from 0080eba4 to 0080ebdb has its CatchHandler @ 0080ee28 */
  FUN_0126eae8(cz::acrobits::content::CallHandler::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/CallHandler.cpp"
               ,0x800000068,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0080ebec to 0080ebf3 has its CatchHandler @ 0080ee10 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0080ec08 to 0080ec0f has its CatchHandler @ 0080ee0c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::content::CallHandler::theClass,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/CallHandler.cpp"
  ;
  local_150 = "callActionSheetConfig";
  uStack_98 = 0x900000068;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080ec64 to 0080ec8f has its CatchHandler @ 0080ee1c */
  FUN_0126d9bc(&DAT_0144c950,&local_a0,&pcStack_70,cz::acrobits::content::CallHandler::theClass,
               &LAB_0080d128,0,0);
  DAT_0144ca28 = &DAT_0144c950;
  DAT_0144c950 = &PTR_FUN_013c15e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c950,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/CallHandler.cpp"
  ;
  local_150 = "handleSpecialNumber";
  uStack_98 = 0xa00000068;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080ecf4 to 0080ed23 has its CatchHandler @ 0080ee18 */
  FUN_0126d9bc(&DAT_0144c998,&local_a0,&pcStack_70,cz::acrobits::content::CallHandler::theClass,
               &LAB_0080db14,0,0);
  DAT_0144ca30 = &DAT_0144c998;
  DAT_0144c998 = &PTR_FUN_013c1670;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c998,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/content/CallHandler.cpp"
  ;
  local_150 = "call";
  uStack_98 = 0xb00000068;
  uStack_148 = CONCAT44(uStack_148._4_4_,4);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0080ed88 to 0080edb7 has its CatchHandler @ 0080ee14 */
  FUN_0126d9bc(&DAT_0144c9e0,&local_a0,&pcStack_70,cz::acrobits::content::CallHandler::theClass,
               &LAB_0080e0a0,0,0);
  DAT_0144ca38 = &DAT_0144c9e0;
  DAT_0144c9e0 = &PTR_FUN_013c16a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144c9e0,&PTR_LOOP_013a9710);
  return;
}

