// rea decompile_all
// name: _INIT_657
// address: 0x12f4144
// body: available
// range: 0x12f4144-0x12f475b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_657(void)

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
  local_50 = "android.os.Build";
  local_48 = 0x10;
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
                    /* try { // try from 012f418c to 012f41bf has its CatchHandler @ 012f47e4 */
  FUN_0126eae8(&DAT_014a89f0,"/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp"
               ,0xd00000045,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012f41d0 to 012f41d7 has its CatchHandler @ 012f4768 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012f41ec to 012f41f3 has its CatchHandler @ 012f4764 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a89f0,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "android.os.Build$VERSION";
  local_48 = 0x18;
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
                    /* try { // try from 012f4244 to 012f427b has its CatchHandler @ 012f479c */
  FUN_0126eae8(&DAT_014a8af0,"/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp"
               ,0xe00000045,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012f428c to 012f4293 has its CatchHandler @ 012f4760 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012f42a8 to 012f42af has its CatchHandler @ 012f475c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a8af0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "BRAND";
  uStack_78._0_4_ = 5;
  uStack_a8 = 0x1100000045;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f4300 to 012f4327 has its CatchHandler @ 012f4788 */
  FUN_0126b128(&DAT_014a8bf0,&local_b0,1,1,&local_50,&DAT_014a89f0);
  DAT_014a8bf0 = &PTR_FUN_013a9728;
  DAT_014a8c30 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8bf0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  uStack_78._0_4_ = 5;
  DAT_014a8c38 = 0;
  DAT_014a8c40 = &DAT_014a8bf0;
  uStack_a8 = 0x1200000045;
  local_80 = "MODEL";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f4398 to 012f43bf has its CatchHandler @ 012f4784 */
  FUN_0126b128(&DAT_014a8c48,&local_b0,1,1,&local_50,&DAT_014a89f0);
  DAT_014a8c88 = &DAT_014a30c8;
  DAT_014a8c48 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8c48,&PTR_LOOP_013a9710);
  DAT_014a8c90 = 0;
  DAT_014a8c98 = &DAT_014a8c48;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "MANUFACTURER";
  uStack_a8 = 0x1300000045;
  uStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f4424 to 012f444b has its CatchHandler @ 012f4780 */
  FUN_0126b128(&DAT_014a8ca0,&local_b0,1,1,&local_50,&DAT_014a89f0);
  DAT_014a8ce0 = &DAT_014a30c8;
  DAT_014a8ca0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8ca0,&PTR_LOOP_013a9710);
  DAT_014a8ce8 = 0;
  DAT_014a8cf0 = &DAT_014a8ca0;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "SERIAL";
  uStack_a8 = 0x1400000045;
  uStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f44b0 to 012f44d7 has its CatchHandler @ 012f477c */
  FUN_0126b128(&DAT_014a8cf8,&local_b0,0,1,&local_50,&DAT_014a89f0);
  DAT_014a8d38 = &DAT_014a30c8;
  DAT_014a8cf8 = &PTR_FUN_013fe350;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8cf8,&PTR_LOOP_013a9710);
  DAT_014a8d40 = 0;
  DAT_014a8d48 = &DAT_014a8cf8;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "ID";
  uStack_a8 = 0x1500000045;
  uStack_78._0_4_ = 2;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f4544 to 012f456b has its CatchHandler @ 012f4778 */
  FUN_0126b128(&DAT_014a8d50,&local_b0,1,1,&local_50,&DAT_014a89f0);
  DAT_014a8d90 = &DAT_014a30c8;
  DAT_014a8d50 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8d50,&PTR_LOOP_013a9710);
  DAT_014a8d98 = 0;
  DAT_014a8da0 = &DAT_014a8d50;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "INCREMENTAL";
  uStack_a8 = 0x1700000045;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f45d0 to 012f45f7 has its CatchHandler @ 012f4774 */
  FUN_0126b128(&DAT_014a8da8,&local_b0,1,1,&local_50,&DAT_014a8af0);
  DAT_014a8de8 = &DAT_014a30c8;
  DAT_014a8da8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8da8,&PTR_LOOP_013a9710);
  DAT_014a8df0 = 0;
  DAT_014a8df8 = &DAT_014a8da8;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  local_80 = "RELEASE";
  uStack_a8 = 0x1800000045;
  uStack_78._0_4_ = 7;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f465c to 012f4683 has its CatchHandler @ 012f4770 */
  FUN_0126b128(&DAT_014a8e00,&local_b0,1,1,&local_50,&DAT_014a8af0);
  DAT_014a8e40 = &DAT_014a30c8;
  DAT_014a8e00 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8e00,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Build.cpp";
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  DAT_014a8e48 = 0;
  DAT_014a8e50 = &DAT_014a8e00;
  uStack_a8 = 0x1900000045;
  local_80 = "SDK_INT";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f46e4 to 012f470b has its CatchHandler @ 012f476c */
  FUN_0126b128(&DAT_014a8e58,&local_b0,1,1,&local_50,&DAT_014a8af0);
  DAT_014a8e58 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a8e58,&PTR_LOOP_013a9710);
  DAT_014a8e98 = 0;
  DAT_014a8ea0 = &DAT_014a8e58;
  return;
}

