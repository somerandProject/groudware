// rea decompile_all
// name: _INIT_74
// address: 0x6a8e7c
// body: available
// range: 0x6a8e7c-0x6a91f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_74(void)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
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
  local_60 = "cz.acrobits.libsoftphone.data.SubscriptionState";
  local_58 = 0x2f;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 006a8ec8 to 006a8ef7 has its CatchHandler @ 006a9268 */
  FUN_0065d8d8(&DAT_0142e688,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionState.cpp"
               ,0x800000076,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006a8f08 to 006a8f0f has its CatchHandler @ 006a91f8 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006a8f24 to 006a8f2b has its CatchHandler @ 006a91f4 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142e688,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e7b8 = (undefined **)&DAT_013a97e0;
  DAT_0142e7c0 = &DAT_0142e688;
  DAT_0142e7c8 = &PTR_FUN_013a97c0;
  DAT_0142e7d0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x2c88a5;
                    /* try { // try from 006a8f88 to 006a8f9f has its CatchHandler @ 006a924c */
  FUN_012c3348(&DAT_0142e798,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e798 = &PTR_FUN_013afcf8;
  DAT_0142e7b8 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e798,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e7f8 = (undefined **)&DAT_013a97e0;
  DAT_0142e800 = &DAT_0142e688;
  DAT_0142e808 = &PTR_FUN_013a97c0;
  DAT_0142e810 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x27ab33;
                    /* try { // try from 006a8ffc to 006a9013 has its CatchHandler @ 006a923c */
  FUN_012c3348(&DAT_0142e7d8,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e7d8 = &PTR_FUN_013afcf8;
  DAT_0142e7f8 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e7d8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e838 = (undefined **)&DAT_013a97e0;
  DAT_0142e840 = &DAT_0142e688;
  DAT_0142e848 = &PTR_FUN_013a97c0;
  DAT_0142e850 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x26bfde;
                    /* try { // try from 006a9064 to 006a907b has its CatchHandler @ 006a922c */
  FUN_012c3348(&DAT_0142e818,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e818 = &PTR_FUN_013afcf8;
  DAT_0142e838 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e818,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e878 = (undefined **)&DAT_013a97e0;
  DAT_0142e880 = &DAT_0142e688;
  DAT_0142e888 = &PTR_FUN_013a97c0;
  DAT_0142e890 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x28a224;
                    /* try { // try from 006a90cc to 006a90e3 has its CatchHandler @ 006a921c */
  FUN_012c3348(&DAT_0142e858,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e858 = &PTR_FUN_013afcf8;
  DAT_0142e878 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e858,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e8b8 = (undefined **)&DAT_013a97e0;
  DAT_0142e8c0 = &DAT_0142e688;
  DAT_0142e8c8 = &PTR_FUN_013a97c0;
  DAT_0142e8d0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x277c51;
                    /* try { // try from 006a9134 to 006a914b has its CatchHandler @ 006a920c */
  FUN_012c3348(&DAT_0142e898,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e898 = &PTR_FUN_013afcf8;
  DAT_0142e8b8 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e898,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142e8f8 = (undefined **)&DAT_013a97e0;
  DAT_0142e900 = &DAT_0142e688;
  DAT_0142e908 = &PTR_FUN_013a97c0;
  DAT_0142e910 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 006a91a0 to 006a91b7 has its CatchHandler @ 006a91fc */
  FUN_012c3348(&DAT_0142e8d8,&PTR_PTR_013afd38,&DAT_0142e688,&local_90);
  DAT_0142e8d8 = &PTR_FUN_013afcf8;
  DAT_0142e8f8 = &PTR_LAB_013afd20;
  __cxa_atexit(FUN_006a888c,&DAT_0142e8d8,&PTR_LOOP_013a9710);
  return;
}

