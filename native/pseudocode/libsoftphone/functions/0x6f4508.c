// rea decompile_all
// name: _INIT_111
// address: 0x6f4508
// body: available
// range: 0x6f4508-0x6f4e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_111(void)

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
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery";
  local_38 = 0x29;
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
                    /* try { // try from 006f454c to 006f457f has its CatchHandler @ 006f50a4 */
  FUN_0126eae8(&DAT_01435100,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0x900000070,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4590 to 006f4597 has its CatchHandler @ 006f4e80 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f45ac to 006f45b3 has its CatchHandler @ 006f4e7c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435100,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Operator";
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
                    /* try { // try from 006f4608 to 006f4637 has its CatchHandler @ 006f505c */
  FUN_0126eae8(&DAT_01435200,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xa00000070,1,&DAT_01435100,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4648 to 006f464f has its CatchHandler @ 006f4e78 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f4664 to 006f466b has its CatchHandler @ 006f4e74 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435200,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Value";
  local_38 = 0x2f;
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
                    /* try { // try from 006f46bc to 006f46ef has its CatchHandler @ 006f5014 */
  FUN_0126eae8(&DAT_01435300,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xb00000070,1,&DAT_01435100,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4700 to 006f4707 has its CatchHandler @ 006f4e70 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f471c to 006f4723 has its CatchHandler @ 006f4e6c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435300,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$And";
  local_38 = 0x2d;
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
                    /* try { // try from 006f4774 to 006f47a7 has its CatchHandler @ 006f4fcc */
  FUN_0126eae8(&DAT_01435400,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xc00000070,1,&DAT_01435200,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f47b8 to 006f47bf has its CatchHandler @ 006f4e68 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f47d4 to 006f47db has its CatchHandler @ 006f4e64 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435400,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Or";
  local_38 = 0x2c;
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
                    /* try { // try from 006f482c to 006f485f has its CatchHandler @ 006f4f84 */
  FUN_0126eae8(&DAT_01435500,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xd00000070,1,&DAT_01435200,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4870 to 006f4877 has its CatchHandler @ 006f4e60 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f488c to 006f4893 has its CatchHandler @ 006f4e5c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435500,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Exact";
  local_38 = 0x2f;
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
                    /* try { // try from 006f48e4 to 006f4917 has its CatchHandler @ 006f4f3c */
  FUN_0126eae8(&DAT_01435600,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xe00000070,1,&DAT_01435300,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4928 to 006f492f has its CatchHandler @ 006f4e58 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f4944 to 006f494b has its CatchHandler @ 006f4e54 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435600,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Prefix";
  local_38 = 0x30;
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
                    /* try { // try from 006f499c to 006f49cf has its CatchHandler @ 006f4ef4 */
  FUN_0126eae8(&DAT_01435700,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0xf00000070,1,&DAT_01435300,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f49e0 to 006f49e7 has its CatchHandler @ 006f4e50 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f49fc to 006f4a03 has its CatchHandler @ 006f4e4c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435700,&PTR_LOOP_013a9710);
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.index.IndexQuery$Wildcard";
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
                    /* try { // try from 006f4a54 to 006f4a8b has its CatchHandler @ 006f4eac */
  FUN_0126eae8(&DAT_01435800,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
               ,0x1000000070,1,&DAT_01435300,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006f4a9c to 006f4aa3 has its CatchHandler @ 006f4e48 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006f4ab8 to 006f4abf has its CatchHandler @ 006f4e44 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435800,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "add";
  uStack_98 = 0x1200000070;
  uStack_68._0_4_ = 3;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4b10 to 006f4b3f has its CatchHandler @ 006f4e98 */
  FUN_0126d9bc(&DAT_01435900,&local_a0,&local_40,&DAT_01435200,&LAB_006f0600,0,0);
  DAT_01435ab0 = &DAT_01435900;
  DAT_01435900 = &PTR_FUN_013b39a0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01435900,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1300000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4ba4 to 006f4bd3 has its CatchHandler @ 006f4e94 */
  FUN_0126d9bc(&DAT_01435948,&local_a0,&local_40,&DAT_01435400,&LAB_006f1160,0,0);
  DAT_01435ab8 = &DAT_01435948;
  DAT_01435948 = &PTR_FUN_013b3c78;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01435948,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1400000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4c2c to 006f4c5b has its CatchHandler @ 006f4e90 */
  FUN_0126d9bc(&DAT_01435990,&local_a0,&local_40,&DAT_01435500,&LAB_006f1710,0,0);
  DAT_01435ac0 = &DAT_01435990;
  DAT_01435990 = &PTR_FUN_013b3e90;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01435990,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1500000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4cb8 to 006f4ce7 has its CatchHandler @ 006f4e8c */
  FUN_0126d9bc(&DAT_014359d8,&local_a0,&local_40,&DAT_01435600,&LAB_006f1cc0,0,0);
  DAT_01435ac8 = &DAT_014359d8;
  DAT_014359d8 = &PTR_FUN_013b40a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014359d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1600000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4d40 to 006f4d6f has its CatchHandler @ 006f4e88 */
  FUN_0126d9bc(&DAT_01435a20,&local_a0,&local_40,&DAT_01435700,&LAB_006f266c,0,0);
  DAT_01435ad0 = &DAT_01435a20;
  DAT_01435a20 = &PTR_FUN_013b42c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01435a20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexQuery.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0x1700000070;
  uStack_68 = CONCAT44(uStack_68._4_4_,9);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006f4dcc to 006f4dfb has its CatchHandler @ 006f4e84 */
  FUN_0126d9bc(&DAT_01435a68,&local_a0,&local_40,&DAT_01435800,&LAB_006f2d9c,0,0);
  DAT_01435ad8 = &DAT_01435a68;
  DAT_01435a68 = &PTR_FUN_013b44d8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01435a68,&PTR_LOOP_013a9710);
  return;
}

