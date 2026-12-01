// rea decompile_all
// name: _INIT_106
// address: 0x6ed604
// body: available
// range: 0x6ed604-0x6ed853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_106(void)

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
  local_40 = "cz.acrobits.libsoftphone.event.MediaTransferHandle";
  local_38 = 0x32;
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
                    /* try { // try from 006ed648 to 006ed67f has its CatchHandler @ 006ed874 */
  FUN_0126eae8(&DAT_01434698,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/TransferHandle.cpp"
               ,0xb00000074,1,&DAT_0149bba0,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006ed690 to 006ed697 has its CatchHandler @ 006ed858 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006ed6ac to 006ed6b3 has its CatchHandler @ 006ed854 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01434698,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/TransferHandle.cpp"
  ;
  uStack_68 = 0xd00000074;
  FUN_0064b728(&DAT_01434798,&local_70,&DAT_01434698,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01434798,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/TransferHandle.cpp"
  ;
  local_70 = "isAutoCancel";
  uStack_98 = 0xf00000074;
  uStack_68._0_4_ = 0xc;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ed74c to 006ed777 has its CatchHandler @ 006ed860 */
  FUN_0126d9bc(&DAT_014347e8,&local_a0,&local_40,&DAT_01434698,&LAB_006eccb8,0,0);
  DAT_01434878 = &DAT_014347e8;
  DAT_014347e8 = &PTR_FUN_013b36c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014347e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/TransferHandle.cpp"
  ;
  local_70 = "setAutoCancel";
  uStack_98 = 0x1000000074;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xd);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ed7dc to 006ed80b has its CatchHandler @ 006ed85c */
  FUN_0126d9bc(&DAT_01434830,&local_a0,&local_40,&DAT_01434698,&LAB_006ed1c8,0,0);
  DAT_01434880 = &DAT_01434830;
  DAT_01434830 = &PTR_FUN_013b36f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01434830,&PTR_LOOP_013a9710);
  return;
}

