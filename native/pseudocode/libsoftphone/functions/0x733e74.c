// rea decompile_all
// name: _INIT_157
// address: 0x733e74
// body: available
// range: 0x733e74-0x73444f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_157(void)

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
  local_60 = "cz.acrobits.libsoftphone.network.SipMessage";
  local_58 = 0x2b;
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
                    /* try { // try from 00733ec0 to 00733ef3 has its CatchHandler @ 00734508 */
  FUN_0126eae8(&DAT_0143cb40,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
               ,0x900000072,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00733f04 to 00733f0b has its CatchHandler @ 0073445c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00733f20 to 00733f27 has its CatchHandler @ 00734458 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143cb40,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.network.SipMessage$Direction";
  local_58 = 0x35;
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
                    /* try { // try from 00733f78 to 00733fab has its CatchHandler @ 007344c0 */
  FUN_0065d8d8(&DAT_0143cc40,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
               ,0xb00000072,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00733fbc to 00733fc3 has its CatchHandler @ 00734454 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00733fd8 to 00733fdf has its CatchHandler @ 00734450 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0143cc40,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143cd70 = (undefined **)&DAT_013a97e0;
  DAT_0143cd78 = &DAT_0143cc40;
  DAT_0143cd80 = &PTR_FUN_013a97c0;
  DAT_0143cd88 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x29e346;
                    /* try { // try from 0073403c to 00734053 has its CatchHandler @ 007344a4 */
  FUN_012c3348(&DAT_0143cd50,&PTR_PTR_013b85b8,&DAT_0143cc40,&local_90);
  DAT_0143cd50 = &PTR_FUN_013b8578;
  DAT_0143cd70 = &PTR_LAB_013b85a0;
  __cxa_atexit(FUN_00733438,&DAT_0143cd50,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143cdb0 = (undefined **)&DAT_013a97e0;
  DAT_0143cdb8 = &DAT_0143cc40;
  DAT_0143cdc0 = &PTR_FUN_013a97c0;
  DAT_0143cdc8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x2ad020;
                    /* try { // try from 007340b0 to 007340c7 has its CatchHandler @ 00734494 */
  FUN_012c3348(&DAT_0143cd90,&PTR_PTR_013b85b8,&DAT_0143cc40,&local_90);
  DAT_0143cd90 = &PTR_FUN_013b8578;
  DAT_0143cdb0 = &PTR_LAB_013b85a0;
  __cxa_atexit(FUN_00733438,&DAT_0143cd90,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143cdf0 = (undefined **)&DAT_013a97e0;
  DAT_0143cdf8 = &DAT_0143cc40;
  DAT_0143ce00 = &PTR_FUN_013a97c0;
  DAT_0143ce08 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x2c5909;
                    /* try { // try from 00734114 to 0073412b has its CatchHandler @ 00734484 */
  FUN_012c3348(&DAT_0143cdd0,&PTR_PTR_013b85b8,&DAT_0143cc40,&local_90);
  DAT_0143cdd0 = &PTR_FUN_013b8578;
  DAT_0143cdf0 = &PTR_LAB_013b85a0;
  __cxa_atexit(FUN_00733438,&DAT_0143cdd0,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x295730;
  uStack_88 = 0x1100000072;
  FUN_0064b728(&DAT_0143ce10,&local_90,&DAT_0143cb40,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143ce10,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
  ;
  local_90 = (undefined **)0x2b65f8;
  uStack_b8 = 0x1300000072;
  uStack_88._0_4_ = 0x1c;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007341cc to 007341ef has its CatchHandler @ 00734470 */
  FUN_0126b128(&DAT_0143ce60,&local_c0,1,0,&local_60,&DAT_0143cb40);
  DAT_0143ce60 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0143ce60,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
  ;
  local_90 = (undefined **)0x27adf7;
  uStack_b8 = 0x1400000072;
  uStack_88._0_4_ = 10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0073424c to 00734273 has its CatchHandler @ 0073446c */
  FUN_0126b128(&DAT_0143cea0,&local_c0,1,0,&local_60,&DAT_0143cb40);
  DAT_0143cee0 = &DAT_0143cc40;
  DAT_0143cea0 = &PTR_FUN_013b86e0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0143cea0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
  ;
  local_90 = (undefined **)0x2b9561;
  uStack_b8 = 0x1500000072;
  uStack_88._0_4_ = 0xd;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007342d4 to 007342fb has its CatchHandler @ 00734468 */
  FUN_0126b128(&DAT_0143cee8,&local_c0,1,0,&local_60,&DAT_0143cb40);
  DAT_0143cee8 = &PTR_FUN_013a9728;
  DAT_0143cf28 = &DAT_014a30c8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0143cee8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
  ;
  local_90 = (undefined **)0x2a75ae;
  uStack_b8 = 0x1600000072;
  uStack_88._0_4_ = 0xe;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 00734364 to 0073438b has its CatchHandler @ 00734464 */
  FUN_0126b128(&DAT_0143cf30,&local_c0,1,0,&local_60,&DAT_0143cb40);
  DAT_0143cf70 = &DAT_014a30c8;
  DAT_0143cf30 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0143cf30,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/SipMessage.cpp"
  ;
  local_90 = (undefined **)0x28ff30;
  uStack_b8 = 0x1700000072;
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007343e4 to 0073440b has its CatchHandler @ 00734460 */
  FUN_0126b128(&DAT_0143cf78,&local_c0,1,0,&local_60,&DAT_0143cb40);
  DAT_0143cfb8 = &DAT_014a30c8;
  DAT_0143cf78 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0143cf78,&PTR_LOOP_013a9710);
  return;
}

