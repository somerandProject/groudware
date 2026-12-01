// rea decompile_all
// name: _INIT_170
// address: 0x7485cc
// body: available
// range: 0x7485cc-0x748c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_170(void)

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
                    /* try { // try from 0074863c to 00748647 has its CatchHandler @ 00748ca4 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00748668 to 00748673 has its CatchHandler @ 00748ca0 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00748698 to 007486a3 has its CatchHandler @ 00748c9c */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007486c4 to 007486cf has its CatchHandler @ 00748c98 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007486f4 to 007486ff has its CatchHandler @ 00748c94 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00748724 to 0074872f has its CatchHandler @ 00748c90 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0143eb10 = 0;
  DAT_0143eb18 = 0;
                    /* try { // try from 00748744 to 007487cf has its CatchHandler @ 00748cc8 */
  FUN_0065a2e4(&DAT_0143eb10,&local_150,&ppuStack_148);
  FUN_0065a2e4(&DAT_0143eb10,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0143eb10,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0143eb10,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0143eb10,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0143eb10,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0143eb10,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&ppuStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0143eb10,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_0143eb20,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143eb20,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_0143eb30,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143eb30,&PTR_LOOP_013a9710);
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_0143eb40,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143eb40,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.translations.NativeTranslations";
  local_68 = 0x38;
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
                    /* try { // try from 00748904 to 0074893b has its CatchHandler @ 00748c40 */
  FUN_0126eae8(&DAT_0143eb50,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/translations/NativeTranslations.cpp"
               ,0xc0000007f,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0074894c to 00748953 has its CatchHandler @ 00748c24 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00748968 to 0074896f has its CatchHandler @ 00748c20 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143eb50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/translations/NativeTranslations.cpp"
  ;
  local_150 = (undefined **)0x2a1b74;
  uStack_98 = 0x100000007f;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,9);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 007489d8 to 00748a03 has its CatchHandler @ 00748c34 */
  FUN_0126d9bc(&DAT_0143ec50,&local_a0,&pcStack_70,&DAT_0143eb50,&LAB_007466a8,&local_150,2);
  DAT_0143ed70 = &DAT_0143ec50;
  DAT_0143ec50 = &PTR_FUN_013b9348;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ec50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/translations/NativeTranslations.cpp"
  ;
  local_150 = (undefined **)0x2aa3b1;
  uStack_98 = 0x110000007f;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x11);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 00748a6c to 00748a9b has its CatchHandler @ 00748c30 */
  FUN_0126d9bc(&DAT_0143ec98,&local_a0,&pcStack_70,&DAT_0143eb50,&LAB_00747544,&local_150,2);
  DAT_0143ed78 = &DAT_0143ec98;
  DAT_0143ec98 = &PTR_FUN_013b9380;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ec98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/translations/NativeTranslations.cpp"
  ;
  local_150 = (undefined **)0x2c594e;
  uStack_98 = 0x120000007f;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x19);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 00748b04 to 00748b33 has its CatchHandler @ 00748c2c */
  FUN_0126d9bc(&DAT_0143ece0,&local_a0,&pcStack_70,&DAT_0143eb50,&LAB_00747c7c,&local_150,2);
  DAT_0143ed80 = &DAT_0143ece0;
  DAT_0143ece0 = &PTR_FUN_013b93b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ece0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/translations/NativeTranslations.cpp"
  ;
  local_150 = (undefined **)0x28a40b;
  uStack_98 = 0x130000007f;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x13);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 00748b9c to 00748bcb has its CatchHandler @ 00748c28 */
  FUN_0126d9bc(&DAT_0143ed28,&local_a0,&pcStack_70,&DAT_0143eb50,&LAB_00748094,&local_150,1);
  DAT_0143ed88 = &DAT_0143ed28;
  DAT_0143ed28 = &PTR_FUN_013b93f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ed28,&PTR_LOOP_013a9710);
  return;
}

