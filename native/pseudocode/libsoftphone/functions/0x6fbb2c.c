// rea decompile_all
// name: _INIT_115
// address: 0x6fbb2c
// body: available
// range: 0x6fbb2c-0x6fc173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_115(void)

{
  undefined8 uVar1;
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined **ppuStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.internal.AddressBook$Avatars";
  local_58 = 0x35;
  ppuStack_88 = (undefined **)0x0;
  local_90 = (undefined **)0x0;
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
                    /* try { // try from 006fbb78 to 006fbbaf has its CatchHandler @ 006fc1d8 */
  FUN_0126eae8(&DAT_014364e8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
               ,0xd0000007b,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006fbbc0 to 006fbbc7 has its CatchHandler @ 006fc180 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006fbbdc to 006fbbe3 has its CatchHandler @ 006fc17c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014364e8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
  ;
  local_90 = (undefined **)0x28cfb6;
  uStack_b8 = 0xf0000007b;
  ppuStack_88._0_4_ = 0xc;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006fbc34 to 006fbc63 has its CatchHandler @ 006fc22c */
  uVar1 = FUN_0127a400();
  FUN_0126b128(&DAT_014365e8,&local_c0,1,0,&local_60,&DAT_014364e8);
  DAT_014365e8 = &PTR_FUN_013b4d18;
  DAT_01436628 = uVar1;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_014365e8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
  ;
  local_90 = (undefined **)0x29b492;
  uStack_b8 = 0x100000007b;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,0xc);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006fbcc4 to 006fbcf3 has its CatchHandler @ 006fc228 */
  uVar1 = FUN_0127a400();
  FUN_0126b128(&DAT_01436630,&local_c0,1,0,&local_60,&DAT_014364e8);
  DAT_01436630 = &PTR_FUN_013b4d18;
  DAT_01436670 = uVar1;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_01436630,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.internal.AddressBook$Source";
  local_58 = 0x34;
  ppuStack_88 = (undefined **)0x0;
  local_90 = (undefined **)0x0;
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
                    /* try { // try from 006fbd4c to 006fbd83 has its CatchHandler @ 006fc190 */
  FUN_0126eae8(&DAT_01436678,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
               ,0x130000007b,1,&DAT_0149e1b8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006fbd94 to 006fbd9b has its CatchHandler @ 006fc178 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006fbdb0 to 006fbdb7 has its CatchHandler @ 006fc174 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01436678,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2c5846;
  ppuStack_88 = (undefined **)0x150000007b;
  FUN_0064b728(&DAT_01436778,&local_90,&DAT_01436678,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01436778,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2c5846;
  local_c0 = "count";
  ppuStack_88 = (undefined **)0x170000007b;
  uStack_b8._0_4_ = 5;
  FUN_006f9c98(&DAT_014367c8,&local_90,1,&local_c0,&DAT_01436678,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014367c8,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2c5846;
  local_c0 = "iterate";
  ppuStack_88 = (undefined **)0x180000007b;
  uStack_b8._0_4_ = 7;
  FUN_006f9c98(&DAT_01436818,&local_90,1,&local_c0,&DAT_01436678,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436818,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2c5846;
  local_c0 = "getAvatar";
  ppuStack_88 = (undefined **)0x190000007b;
  uStack_b8._0_4_ = 9;
  FUN_006f9db4(&DAT_01436868,&local_90,1,&local_c0,&DAT_01436678,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436868,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2c5846;
  local_c0 = "cancel";
  ppuStack_88 = (undefined **)0x1b0000007b;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,6);
  FUN_006f9c98(&DAT_014368b8,&local_90,1,&local_c0,&DAT_01436678,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014368b8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
  ;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,7);
  uStack_b8 = 0x1e0000007b;
  local_90 = (undefined **)0x26eff3;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
  ppuStack_88 = &PTR_s_silent_013f7790;
                    /* try { // try from 006fbfd4 to 006fbfff has its CatchHandler @ 006fc18c */
  FUN_0126d9bc(&DAT_01436908,&local_c0,&local_60,&DAT_01436678,&LAB_006fabbc,&local_90,2);
  DAT_014369e0 = &DAT_01436908;
  DAT_01436908 = &PTR_FUN_013b4de0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01436908,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
  ;
  ppuStack_88._0_4_ = 6;
  uStack_b8 = 0x1f0000007b;
  local_90 = (undefined **)0x27de81;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006fc060 to 006fc08f has its CatchHandler @ 006fc188 */
  FUN_0126d9bc(&DAT_01436950,&local_c0,&local_60,&DAT_01436678,&LAB_006fb39c,0,0);
  DAT_014369e8 = &DAT_01436950;
  DAT_01436950 = &PTR_FUN_013b4e18;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01436950,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/AddressBook.Source.cpp"
  ;
  local_90 = (undefined **)0x2bc655;
  uStack_b8 = 0x210000007b;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,5);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006fc0f4 to 006fc123 has its CatchHandler @ 006fc184 */
  FUN_0126d9bc(&DAT_01436998,&local_c0,&local_60,&DAT_01436678,&LAB_006fb764,0,0);
  DAT_014369f0 = &DAT_01436998;
  DAT_01436998 = &PTR_FUN_013b4e50;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01436998,&PTR_LOOP_013a9710);
  return;
}

