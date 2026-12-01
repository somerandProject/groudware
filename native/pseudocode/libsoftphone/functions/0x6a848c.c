// rea decompile_all
// name: _INIT_73
// address: 0x6a848c
// body: available
// range: 0x6a848c-0x6a880f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_73(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.data.SubscriptionRequest";
  local_38 = 0x31;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 006a84d0 to 006a8507 has its CatchHandler @ 006a883c */
  FUN_0126eae8(&DAT_0142e420,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
               ,0x900000078,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006a8518 to 006a851f has its CatchHandler @ 006a8814 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006a8534 to 006a853b has its CatchHandler @ 006a8810 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142e420,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
  ;
  local_70 = "requestUri";
  uStack_98 = 0xb00000078;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006a8590 to 006a85b3 has its CatchHandler @ 006a8828 */
  FUN_0126b128(&DAT_0142e520,&local_a0,1,0,&local_40,&DAT_0142e420);
  DAT_0142e520 = &PTR_FUN_013aa0f8;
  DAT_0142e560 = &DAT_014a30c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142e520,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
  ;
  local_70 = "to";
  uStack_98 = 0xc00000078;
  uStack_68._0_4_ = 2;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006a861c to 006a8643 has its CatchHandler @ 006a8824 */
  FUN_0126b128(&DAT_0142e568,&local_a0,1,0,&local_40,&DAT_0142e420);
  DAT_0142e5a8 = &DAT_014a30c8;
  DAT_0142e568 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142e568,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
  ;
  local_70 = "eventPackage";
  uStack_98 = 0xd00000078;
  uStack_68._0_4_ = 0xc;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006a869c to 006a86c3 has its CatchHandler @ 006a8820 */
  FUN_0126b128(&DAT_0142e5b0,&local_a0,1,0,&local_40,&DAT_0142e420);
  DAT_0142e5f0 = &DAT_014a30c8;
  DAT_0142e5b0 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142e5b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
  ;
  local_70 = "accept";
  uStack_98 = 0xe00000078;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006a871c to 006a8743 has its CatchHandler @ 006a881c */
  FUN_0126b128(&DAT_0142e5f8,&local_a0,1,0,&local_40,&DAT_0142e420);
  DAT_0142e638 = &DAT_01423480;
  DAT_0142e5f8 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142e5f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionRequest.cpp"
  ;
  local_70 = "supported";
  uStack_98 = 0xf00000078;
  uStack_68 = CONCAT44(uStack_68._4_4_,9);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006a87ac to 006a87d3 has its CatchHandler @ 006a8818 */
  FUN_0126b128(&DAT_0142e640,&local_a0,1,0,&local_40,&DAT_0142e420);
  DAT_0142e680 = &DAT_01423480;
  DAT_0142e640 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142e640,&PTR_LOOP_013a9710);
  return;
}

