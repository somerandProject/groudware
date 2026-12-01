// rea decompile_all
// name: _INIT_45
// address: 0x687d08
// body: available
// range: 0x687d08-0x68833f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_45(void)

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
  local_50 = "cz.acrobits.libsoftphone.data.Call$MediaStatus";
  local_48 = 0x2e;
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
                    /* try { // try from 00687d50 to 00687d83 has its CatchHandler @ 006883c8 */
  FUN_0126eae8(&DAT_01428eb0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
               ,0xa00000075,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00687d94 to 00687d9b has its CatchHandler @ 0068834c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00687db0 to 00687db7 has its CatchHandler @ 00688348 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01428eb0,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.Call$MediaStatus$StreamStatus";
  local_48 = 0x3b;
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
                    /* try { // try from 00687e08 to 00687e3f has its CatchHandler @ 00688380 */
  FUN_0126eae8(&DAT_01428fb0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
               ,0xb00000075,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00687e50 to 00687e57 has its CatchHandler @ 00688344 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00687e6c to 00687e73 has its CatchHandler @ 00688340 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01428fb0,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78 = 0xd00000075;
  FUN_0064b728(&DAT_014290b0,&local_80,&DAT_01428eb0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014290b0,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78 = 0x1100000075;
  FUN_0064b728(&DAT_01429100,&local_80,&DAT_01428fb0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01429100,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  local_80 = "incomingActive";
  uStack_78._0_4_ = 0xe;
  uStack_a8 = 0x1300000075;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00687f50 to 00687f73 has its CatchHandler @ 0068836c */
  FUN_0126b128(&DAT_01429150,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_01429150 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01429150,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78._0_4_ = 0xe;
  uStack_a8 = 0x1400000075;
  local_80 = "outgoingActive";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00687fcc to 00687ff3 has its CatchHandler @ 00688368 */
  FUN_0126b128(&DAT_01429190,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_01429190 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01429190,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  local_80 = "incomingPayloadNumber";
  uStack_78._0_4_ = 0x15;
  uStack_a8 = 0x1600000075;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00688048 to 0068806f has its CatchHandler @ 00688364 */
  FUN_0126b128(&DAT_014291d0,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_014291d0 = &PTR_FUN_013a9728;
  DAT_01429210 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014291d0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78._0_4_ = 0x15;
  uStack_a8 = 0x1700000075;
  local_80 = "outgoingPayloadNumber";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006880d4 to 006880fb has its CatchHandler @ 00688360 */
  FUN_0126b128(&DAT_01429218,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_01429258 = &DAT_014a30c8;
  DAT_01429218 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01429218,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  local_80 = "incomingPayloadFriendlyName";
  uStack_78._0_4_ = 0x1b;
  uStack_a8 = 0x1900000075;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00688154 to 0068817b has its CatchHandler @ 0068835c */
  FUN_0126b128(&DAT_01429260,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_014292a0 = &DAT_014a30c8;
  DAT_01429260 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01429260,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78._0_4_ = 0x1b;
  uStack_a8 = 0x1a00000075;
  local_80 = "outgoingPayloadFriendlyName";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006881d0 to 006881fb has its CatchHandler @ 00688358 */
  FUN_0126b128(&DAT_014292a8,&local_b0,1,0,&local_50,&DAT_01428fb0);
  DAT_014292e8 = &DAT_014a30c8;
  DAT_014292a8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014292a8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  local_80 = "audio";
  uStack_78._0_4_ = 5;
  uStack_a8 = 0x1d00000075;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00688254 to 0068827b has its CatchHandler @ 00688354 */
  FUN_0126b128(&DAT_014292f0,&local_b0,1,0,&local_50,&DAT_01428eb0);
  DAT_01429330 = &DAT_01428fb0;
  DAT_014292f0 = &PTR_FUN_013adc98;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014292f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.MediaStatus.cpp"
  ;
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  uStack_a8 = 0x1e00000075;
  local_80 = "video";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006882d8 to 006882ff has its CatchHandler @ 00688350 */
  FUN_0126b128(&DAT_01429338,&local_b0,1,0,&local_50,&DAT_01428eb0);
  DAT_01429378 = &DAT_01428fb0;
  DAT_01429338 = &PTR_FUN_013adc98;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01429338,&PTR_LOOP_013a9710);
  return;
}

