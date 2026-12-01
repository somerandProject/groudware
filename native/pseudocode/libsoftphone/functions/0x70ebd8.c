// rea decompile_all
// name: _INIT_128
// address: 0x70ebd8
// body: available
// range: 0x70ebd8-0x70f2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_128(void)

{
  undefined **local_150;
  undefined **ppuStack_148;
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
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&ppuStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0070ec48 to 0070ec53 has its CatchHandler @ 0070f33c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0070ec74 to 0070ec7f has its CatchHandler @ 0070f338 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0070eca4 to 0070ecaf has its CatchHandler @ 0070f334 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0070ecd0 to 0070ecdb has its CatchHandler @ 0070f330 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0070ed00 to 0070ed0b has its CatchHandler @ 0070f32c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0070ed30 to 0070ed3b has its CatchHandler @ 0070f328 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01438810 = 0;
  DAT_01438818 = 0;
                    /* try { // try from 0070ed50 to 0070eddb has its CatchHandler @ 0070f360 */
  FUN_0065a2e4(&DAT_01438810,&local_150,&ppuStack_148);
  FUN_0065a2e4(&DAT_01438810,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01438810,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01438810,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01438810,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01438810,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01438810,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&ppuStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01438810,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_01438820,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438820,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_01438830,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438830,&PTR_LOOP_013a9710);
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_01438840,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438840,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.internal.ContactsUtil";
  local_68 = 0x2e;
  ppuStack_148 = (undefined **)0x0;
  local_150 = (undefined **)0x0;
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
                    /* try { // try from 0070ef10 to 0070ef47 has its CatchHandler @ 0070f2d8 */
  FUN_0126eae8(&DAT_01438850,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
               ,0xb00000075,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0070ef58 to 0070ef5f has its CatchHandler @ 0070f2b8 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0070ef74 to 0070ef7b has its CatchHandler @ 0070f2b4 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01438850,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
  ;
  local_150 = (undefined **)0x295615;
  uStack_98 = 0xd00000075;
  ppuStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0070efd0 to 0070effb has its CatchHandler @ 0070f2cc */
  FUN_0126d9bc(&DAT_01438950,&local_a0,&pcStack_70,&DAT_01438850,&LAB_0070c7b8,0,0);
  DAT_01438ab8 = &DAT_01438950;
  DAT_01438950 = &PTR_FUN_013b6048;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01438950,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
  ;
  local_150 = (undefined **)0x2bf6f1;
  uStack_98 = 0xe00000075;
  ppuStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0070f060 to 0070f08f has its CatchHandler @ 0070f2c8 */
  FUN_0126d9bc(&DAT_01438998,&local_a0,&pcStack_70,&DAT_01438850,&LAB_0070cd80,0,0);
  DAT_01438ac0 = &DAT_01438998;
  DAT_01438998 = &PTR_FUN_013b6080;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01438998,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
  ;
  local_150 = (undefined **)0x275008;
  uStack_98 = 0xf00000075;
  ppuStack_148._0_4_ = 5;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0070f0f4 to 0070f123 has its CatchHandler @ 0070f2c4 */
  FUN_0126d9bc(&DAT_014389e0,&local_a0,&pcStack_70,&DAT_01438850,&LAB_0070d4a8,0,0);
  DAT_01438ac8 = &DAT_014389e0;
  DAT_014389e0 = &PTR_FUN_013b60b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014389e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
  ;
  local_150 = (undefined **)0x26c0f3;
  uStack_98 = 0x1000000075;
  ppuStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0070f188 to 0070f1b7 has its CatchHandler @ 0070f2c0 */
  FUN_0126d9bc(&DAT_01438a28,&local_a0,&pcStack_70,&DAT_01438850,&LAB_0070d944,0,0);
  DAT_01438ad0 = &DAT_01438a28;
  DAT_01438a28 = &PTR_FUN_013b60f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01438a28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/ContactsUtil.cpp"
  ;
  local_150 = (undefined **)&DAT_0027500e;
  uStack_98 = 0x1100000075;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,4);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 0070f230 to 0070f25f has its CatchHandler @ 0070f2bc */
  FUN_0126d9bc(&DAT_01438a70,&local_a0,&pcStack_70,&DAT_01438850,&LAB_0070dce0,&local_150,2);
  DAT_01438ad8 = &DAT_01438a70;
  DAT_01438a70 = &PTR_FUN_013b6128;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01438a70,&PTR_LOOP_013a9710);
  return;
}

