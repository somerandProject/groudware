// rea decompile_all
// name: _INIT_95
// address: 0x6cda98
// body: available
// range: 0x6cda98-0x6ce58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_95(void)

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
  local_40 = "cz.acrobits.libsoftphone.event.EventAttachment";
  local_38 = 0x2e;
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
                    /* try { // try from 006cdadc to 006cdb13 has its CatchHandler @ 006ce5ec */
  FUN_0126eae8(&DAT_01431a38,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
               ,0xe00000075,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006cdb24 to 006cdb2b has its CatchHandler @ 006ce594 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006cdb40 to 006cdb47 has its CatchHandler @ 006ce590 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01431a38,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  uStack_68 = 0x1000000075;
  FUN_0064b728(&DAT_01431b38,&local_70,&DAT_01431a38,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01431b38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0x1200000075;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdbe0 to 006cdc0b has its CatchHandler @ 006ce5d8 */
  FUN_0126d9bc(&DAT_01431b88,&local_a0,&local_40,&DAT_01431a38,&LAB_006c872c,0,0);
  DAT_01432050 = &DAT_01431b88;
  DAT_01431b88 = &PTR_FUN_013b1718;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431b88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getId";
  uStack_98 = 0x1300000075;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdc70 to 006cdc9f has its CatchHandler @ 006ce5d4 */
  FUN_0126d9bc(&DAT_01431bd0,&local_a0,&local_40,&DAT_01431a38,&LAB_006c8da8,0,0);
  DAT_01432058 = &DAT_01431bd0;
  DAT_01431bd0 = &PTR_FUN_013b1750;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431bd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getStatus";
  uStack_98 = 0x1400000075;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdd04 to 006cdd33 has its CatchHandler @ 006ce5d0 */
  FUN_0126d9bc(&DAT_01431c18,&local_a0,&local_40,&DAT_01431a38,&LAB_006c92bc,0,0);
  DAT_01432060 = &DAT_01431c18;
  DAT_01431c18 = &PTR_FUN_013b1788;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431c18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getContent";
  uStack_98 = 0x1500000075;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdd98 to 006cddc7 has its CatchHandler @ 006ce5cc */
  FUN_0126d9bc(&DAT_01431c60,&local_a0,&local_40,&DAT_01431a38,&LAB_006c9750,0,0);
  DAT_01432068 = &DAT_01431c60;
  DAT_01431c60 = &PTR_FUN_013b17c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431c60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getNetworkThumbnail";
  uStack_98 = 0x1600000075;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cde2c to 006cde5b has its CatchHandler @ 006ce5c8 */
  FUN_0126d9bc(&DAT_01431ca8,&local_a0,&local_40,&DAT_01431a38,&LAB_006c9bfc,0,0);
  DAT_01432070 = &DAT_01431ca8;
  DAT_01431ca8 = &PTR_FUN_013b17f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431ca8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getLocalThumbnail";
  uStack_98 = 0x1700000075;
  uStack_68._0_4_ = 0x11;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdec0 to 006cdeef has its CatchHandler @ 006ce5c4 */
  FUN_0126d9bc(&DAT_01431cf0,&local_a0,&local_40,&DAT_01431a38,&LAB_006c9ee8,0,0);
  DAT_01432078 = &DAT_01431cf0;
  DAT_01431cf0 = &PTR_FUN_013b1830;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431cf0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getContentType";
  uStack_98 = 0x1800000075;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdf54 to 006cdf83 has its CatchHandler @ 006ce5c0 */
  FUN_0126d9bc(&DAT_01431d38,&local_a0,&local_40,&DAT_01431a38,&LAB_006ca2b4,0,0);
  DAT_01432080 = &DAT_01431d38;
  DAT_01431d38 = &PTR_FUN_013b1868;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431d38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getContentLength";
  uStack_98 = 0x1900000075;
  uStack_68._0_4_ = 0x10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006cdfe8 to 006ce017 has its CatchHandler @ 006ce5bc */
  FUN_0126d9bc(&DAT_01431d80,&local_a0,&local_40,&DAT_01431a38,&LAB_006ca80c,0,0);
  DAT_01432088 = &DAT_01431d80;
  DAT_01431d80 = &PTR_FUN_013b18a0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431d80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getDescription";
  uStack_98 = 0x1a00000075;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce07c to 006ce0ab has its CatchHandler @ 006ce5b8 */
  FUN_0126d9bc(&DAT_01431dc8,&local_a0,&local_40,&DAT_01431a38,&LAB_006cabe0,0,0);
  DAT_01432090 = &DAT_01431dc8;
  DAT_01431dc8 = &PTR_FUN_013b18d8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431dc8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getOriginalFilename";
  uStack_98 = 0x1b00000075;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce110 to 006ce13f has its CatchHandler @ 006ce5b4 */
  FUN_0126d9bc(&DAT_01431e10,&local_a0,&local_40,&DAT_01431a38,&LAB_006caf80,0,0);
  DAT_01432098 = &DAT_01431e10;
  DAT_01431e10 = &PTR_FUN_013b1910;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431e10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "setLocalThumbnail";
  uStack_98 = 0x1c00000075;
  uStack_68._0_4_ = 0x11;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce1a4 to 006ce1d3 has its CatchHandler @ 006ce5b0 */
  FUN_0126d9bc(&DAT_01431e58,&local_a0,&local_40,&DAT_01431a38,&LAB_006cb320,0,0);
  DAT_014320a0 = &DAT_01431e58;
  DAT_01431e58 = &PTR_FUN_013b1948;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431e58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "setNetworkThumbnail";
  uStack_98 = 0x1d00000075;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce238 to 006ce267 has its CatchHandler @ 006ce5ac */
  FUN_0126d9bc(&DAT_01431ea0,&local_a0,&local_40,&DAT_01431a38,&LAB_006cbb9c,0,0);
  DAT_014320a8 = &DAT_01431ea0;
  DAT_01431ea0 = &PTR_FUN_013b1980;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431ea0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "getAttribute";
  uStack_98 = 0x1e00000075;
  uStack_68._0_4_ = 0xc;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce2cc to 006ce2fb has its CatchHandler @ 006ce5a8 */
  FUN_0126d9bc(&DAT_01431ee8,&local_a0,&local_40,&DAT_01431a38,&LAB_006cbef4,0,0);
  DAT_014320b0 = &DAT_01431ee8;
  DAT_01431ee8 = &PTR_FUN_013b19b8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431ee8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "setDescription";
  uStack_98 = 0x1f00000075;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce360 to 006ce38f has its CatchHandler @ 006ce5a4 */
  FUN_0126d9bc(&DAT_01431f30,&local_a0,&local_40,&DAT_01431a38,&LAB_006cc524,0,0);
  DAT_014320b8 = &DAT_01431f30;
  DAT_01431f30 = &PTR_FUN_013b19f0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431f30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "setOriginalFilename";
  uStack_98 = 0x2000000075;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce3f4 to 006ce423 has its CatchHandler @ 006ce5a0 */
  FUN_0126d9bc(&DAT_01431f78,&local_a0,&local_40,&DAT_01431a38,&LAB_006ccaa0,0,0);
  DAT_014320c0 = &DAT_01431f78;
  DAT_01431f78 = &PTR_FUN_013b1a28;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431f78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  local_70 = "setStatus";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x2100000075;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce488 to 006ce4b7 has its CatchHandler @ 006ce59c */
  FUN_0126d9bc(&DAT_01431fc0,&local_a0,&local_40,&DAT_01431a38,&LAB_006ccf34,0,0);
  DAT_014320c8 = &DAT_01431fc0;
  DAT_01431fc0 = &PTR_FUN_013b1a60;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01431fc0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventAttachment.cpp"
  ;
  uStack_68 = CONCAT44(uStack_68._4_4_,9);
  uStack_98 = 0x2200000075;
  local_70 = "copyAsNew";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006ce518 to 006ce547 has its CatchHandler @ 006ce598 */
  FUN_0126d9bc(&DAT_01432008,&local_a0,&local_40,&DAT_01431a38,&LAB_006cd350,0,0);
  DAT_014320d0 = &DAT_01432008;
  DAT_01432008 = &PTR_FUN_013b1a98;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432008,&PTR_LOOP_013a9710);
  return;
}

