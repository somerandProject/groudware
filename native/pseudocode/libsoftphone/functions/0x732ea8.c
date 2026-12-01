// rea decompile_all
// name: _INIT_156
// address: 0x732ea8
// body: available
// range: 0x732ea8-0x73336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_156(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.network.NetworkConditions";
  local_48 = 0x32;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 00732ef0 to 00732f23 has its CatchHandler @ 007333e8 */
  FUN_0126eae8(&DAT_0143c750,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
               ,0x900000079,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00732f34 to 00732f3b has its CatchHandler @ 00733378 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00732f50 to 00732f57 has its CatchHandler @ 00733374 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143c750,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.network.NetworkConditions$RoundTrip";
  local_48 = 0x3c;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 00732fa8 to 00732fdf has its CatchHandler @ 007333a0 */
  FUN_0126eae8(&DAT_0143c850,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
               ,0xa00000079,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00732ff0 to 00732ff7 has its CatchHandler @ 00733370 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0073300c to 00733013 has its CatchHandler @ 0073336c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143c850,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  uStack_78 = 0xc00000079;
  FUN_0064b728(&DAT_0143c950,&local_80,&DAT_0143c750,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143c950,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  uStack_78 = 0x1000000079;
  FUN_0064b728(&DAT_0143c9a0,&local_80,&DAT_0143c850,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143c9a0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  local_80 = "packetLossPercentage";
  uStack_a8 = 0x1300000079;
  uStack_78._0_4_ = 0x14;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007330f4 to 00733117 has its CatchHandler @ 0073338c */
  FUN_0126b128(&DAT_0143c9f0,&local_b0,1,0,&local_50,&DAT_0143c750);
  DAT_0143c9f0 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0143c9f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  local_80 = "roundTrip";
  uStack_a8 = 0x1400000079;
  uStack_78._0_4_ = 9;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00733174 to 0073319b has its CatchHandler @ 00733388 */
  FUN_0126b128(&DAT_0143ca30,&local_b0,1,0,&local_50,&DAT_0143c750);
  DAT_0143ca70 = &DAT_0143c850;
  DAT_0143ca30 = &PTR_FUN_013b84e0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0143ca30,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  local_80 = "networkType";
  uStack_a8 = 0x1500000079;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007331fc to 00733223 has its CatchHandler @ 00733384 */
  FUN_0126b128(&DAT_0143ca78,&local_b0,1,0,&local_50,&DAT_0143c750);
  DAT_0143ca78 = &PTR_FUN_013b8528;
  DAT_0143cab8 = &DAT_0143c580;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0143ca78,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  local_80 = "timeMean";
  uStack_a8 = 0x1900000079;
  uStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0073328c to 007332b3 has its CatchHandler @ 00733380 */
  FUN_0126b128(&DAT_0143cac0,&local_b0,1,0,&local_50,&DAT_0143c850);
  DAT_0143cac0 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0143cac0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/NetworkConditions.cpp"
  ;
  local_80 = "timeStdDev";
  uStack_a8 = 0x1a00000079;
  uStack_78 = CONCAT44(uStack_78._4_4_,10);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00733308 to 0073332f has its CatchHandler @ 0073337c */
  FUN_0126b128(&DAT_0143cb00,&local_b0,1,0,&local_50,&DAT_0143c850);
  DAT_0143cb00 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0143cb00,&PTR_LOOP_013a9710);
  return;
}

