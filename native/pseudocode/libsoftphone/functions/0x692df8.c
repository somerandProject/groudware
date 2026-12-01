// rea decompile_all
// name: _INIT_57
// address: 0x692df8
// body: available
// range: 0x692df8-0x6933d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_57(void)

{
  char *local_c0;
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
  local_60 = "cz.acrobits.libsoftphone.data.CodecInfo";
  local_58 = 0x27;
  uStack_88 = 0;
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
                    /* try { // try from 00692e44 to 00692e7b has its CatchHandler @ 0069348c */
  FUN_0126eae8(&DAT_0142b770,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
               ,0xe0000006e,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00692e8c to 00692e93 has its CatchHandler @ 006933e0 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00692ea8 to 00692eaf has its CatchHandler @ 006933dc */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142b770,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x28ce53;
  uStack_88 = 0x120000006e;
  FUN_0064b728(&DAT_0142b870,&local_90,&DAT_0142b770,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142b870,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
  ;
  local_90 = (undefined **)0x2928b3;
  uStack_b8 = 0x140000006e;
  uStack_88._0_4_ = 5;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00692f48 to 00692f6b has its CatchHandler @ 00693478 */
  FUN_0126b128(&DAT_0142b8c0,&local_c0,1,0,&local_60,&DAT_0142b770);
  DAT_0142b900 = &DAT_0142ba20;
  DAT_0142b8c0 = &PTR_FUN_013ae930;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142b8c0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
  ;
  local_90 = (undefined **)0x28cdf9;
  uStack_b8 = 0x150000006e;
  uStack_88._0_4_ = 0xb;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00692fd4 to 00692ffb has its CatchHandler @ 00693474 */
  FUN_0126b128(&DAT_0142b908,&local_c0,1,0,&local_60,&DAT_0142b770);
  DAT_0142b908 = &PTR_FUN_013a9728;
  DAT_0142b948 = &DAT_014a30c8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142b908,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
  ;
  local_90 = (undefined **)0x2a1847;
  uStack_b8 = 0x160000006e;
  uStack_88._0_4_ = 0x10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00693064 to 0069308b has its CatchHandler @ 00693470 */
  FUN_0126b128(&DAT_0142b950,&local_c0,1,0,&local_60,&DAT_0142b770);
  DAT_0142b990 = &DAT_014a30c8;
  DAT_0142b950 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142b950,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
  ;
  local_90 = (undefined **)0x27aa15;
  uStack_88._0_4_ = 0xd;
  uStack_b8 = 0x170000006e;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006930e4 to 0069310b has its CatchHandler @ 0069346c */
  FUN_0126b128(&DAT_0142b998,&local_c0,1,0,&local_60,&DAT_0142b770);
  DAT_0142b9d8 = &DAT_014a30c8;
  DAT_0142b998 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142b998,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
  ;
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  uStack_b8 = 0x180000006e;
  local_90 = (undefined **)0x2c56fb;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00693160 to 00693187 has its CatchHandler @ 00693468 */
  FUN_0126b128(&DAT_0142b9e0,&local_c0,1,0,&local_60,&DAT_0142b770);
  DAT_0142b9e0 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142b9e0,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.data.CodecInfo$Media";
  local_58 = 0x2d;
  uStack_88 = 0;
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
                    /* try { // try from 006931e4 to 00693213 has its CatchHandler @ 00693420 */
  FUN_0065d8d8(&DAT_0142ba20,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
               ,0x1b0000006e,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00693224 to 0069322b has its CatchHandler @ 006933d8 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00693240 to 00693247 has its CatchHandler @ 006933d4 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142ba20,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142bb50 = (undefined **)&DAT_013a97e0;
  DAT_0142bb58 = &DAT_0142ba20;
  DAT_0142bb60 = &PTR_FUN_013a97c0;
  DAT_0142bb68 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x29e346;
                    /* try { // try from 006932a4 to 006932bb has its CatchHandler @ 00693404 */
  FUN_012c3348(&DAT_0142bb30,&PTR_PTR_013ae808,&DAT_0142ba20,&local_90);
  DAT_0142bb30 = &PTR_FUN_013ae7c8;
  DAT_0142bb50 = &PTR_LAB_013ae7f0;
  __cxa_atexit(FUN_00692514,&DAT_0142bb30,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142bb90 = (undefined **)&DAT_013a97e0;
  DAT_0142bb98 = &DAT_0142ba20;
  DAT_0142bba0 = &PTR_FUN_013a97c0;
  DAT_0142bba8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x28a1ca;
                    /* try { // try from 00693318 to 0069332f has its CatchHandler @ 006933f4 */
  FUN_012c3348(&DAT_0142bb70,&PTR_PTR_013ae808,&DAT_0142ba20,&local_90);
  DAT_0142bb70 = &PTR_FUN_013ae7c8;
  DAT_0142bb90 = &PTR_LAB_013ae7f0;
  __cxa_atexit(FUN_00692514,&DAT_0142bb70,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142bbd0 = (undefined **)&DAT_013a97e0;
  DAT_0142bbd8 = &DAT_0142ba20;
  DAT_0142bbe0 = &PTR_FUN_013a97c0;
  DAT_0142bbe8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2acd15;
                    /* try { // try from 0069337c to 00693393 has its CatchHandler @ 006933e4 */
  FUN_012c3348(&DAT_0142bbb0,&PTR_PTR_013ae808,&DAT_0142ba20,&local_90);
  DAT_0142bbb0 = &PTR_FUN_013ae7c8;
  DAT_0142bbd0 = &PTR_LAB_013ae7f0;
  __cxa_atexit(FUN_00692514,&DAT_0142bbb0,&PTR_LOOP_013a9710);
  return;
}

