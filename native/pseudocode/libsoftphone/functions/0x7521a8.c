// rea decompile_all
// name: _INIT_172
// address: 0x7521a8
// body: available
// range: 0x7521a8-0x752bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_172(void)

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
  local_40 = "cz.acrobits.libsoftphone.Instance$Calls$Conferences";
  local_38 = 0x33;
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
                    /* try { // try from 007521ec to 00752223 has its CatchHandler @ 00752c10 */
  FUN_0126eae8(&DAT_0143f1a0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
               ,0xc0000007a,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00752234 to 0075223b has its CatchHandler @ 00752bbc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00752250 to 00752257 has its CatchHandler @ 00752bb8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143f1a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "count";
  uStack_98 = 0xf0000007a;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007522ac to 007522d7 has its CatchHandler @ 00752bfc */
  FUN_0126d9bc(&DAT_0143f2a0,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074d308,0,0);
  DAT_0143f720 = &DAT_0143f2a0;
  DAT_0143f2a0 = &PTR_FUN_013b9620;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f2a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "get";
  uStack_98 = 0x100000007a;
  uStack_68._0_4_ = 3;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0075233c to 0075236b has its CatchHandler @ 00752bf8 */
  FUN_0126d9bc(&DAT_0143f2e8,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074d698,0,0);
  DAT_0143f728 = &DAT_0143f2e8;
  DAT_0143f2e8 = &PTR_FUN_013b9658;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f2e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "generate";
  uStack_68._0_4_ = 8;
  uStack_98 = 0x110000007a;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007523d0 to 007523ff has its CatchHandler @ 00752bf4 */
  FUN_0126d9bc(&DAT_0143f330,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074dcf8,0,0);
  DAT_0143f730 = &DAT_0143f330;
  DAT_0143f330 = &PTR_FUN_013b9690;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f330,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  uStack_68._0_4_ = 8;
  uStack_98 = 0x120000007a;
  local_70 = "getCalls";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752460 to 0075248f has its CatchHandler @ 00752bf0 */
  FUN_0126d9bc(&DAT_0143f378,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074e1ac,0,0);
  DAT_0143f738 = &DAT_0143f378;
  DAT_0143f378 = &PTR_FUN_013b96c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f378,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "list";
  uStack_68._0_4_ = 4;
  uStack_98 = 0x130000007a;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007524f4 to 00752523 has its CatchHandler @ 00752bec */
  FUN_0126d9bc(&DAT_0143f3c0,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074e69c,0,0);
  DAT_0143f740 = &DAT_0143f3c0;
  DAT_0143f3c0 = &PTR_FUN_013b9700;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f3c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "list";
  uStack_68._0_4_ = 4;
  uStack_98 = 0x140000007a;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0075257c to 007525ab has its CatchHandler @ 00752be8 */
  FUN_0126d9bc(&DAT_0143f408,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074e9d0,0,0);
  DAT_0143f748 = &DAT_0143f408;
  DAT_0143f408 = &PTR_FUN_013b9738;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f408,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "getSize";
  uStack_98 = 0x150000007a;
  uStack_68._0_4_ = 7;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752610 to 0075263f has its CatchHandler @ 00752be4 */
  FUN_0126d9bc(&DAT_0143f450,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074eec0,0,0);
  DAT_0143f750 = &DAT_0143f450;
  DAT_0143f450 = &PTR_FUN_013b9770;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f450,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "getActive";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x160000007a;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007526a4 to 007526d3 has its CatchHandler @ 00752be0 */
  FUN_0126d9bc(&DAT_0143f498,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074f2f0,0,0);
  DAT_0143f758 = &DAT_0143f498;
  DAT_0143f498 = &PTR_FUN_013b97a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f498,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  uStack_68._0_4_ = 9;
  uStack_98 = 0x170000007a;
  local_70 = "setActive";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752734 to 00752763 has its CatchHandler @ 00752bdc */
  FUN_0126d9bc(&DAT_0143f4e0,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074f730,0,0);
  DAT_0143f760 = &DAT_0143f4e0;
  DAT_0143f4e0 = &PTR_FUN_013b97e0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f4e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "move";
  uStack_98 = 0x180000007a;
  uStack_68._0_4_ = 4;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007527c8 to 007527f7 has its CatchHandler @ 00752bd8 */
  FUN_0126d9bc(&DAT_0143f528,&local_a0,&local_40,&DAT_0143f1a0,&LAB_0074fb80,0,0);
  DAT_0143f768 = &DAT_0143f528;
  DAT_0143f528 = &PTR_FUN_013b9818;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f528,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "split";
  uStack_98 = 0x190000007a;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0075285c to 0075288b has its CatchHandler @ 00752bd4 */
  FUN_0126d9bc(&DAT_0143f570,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00750090,0,0);
  DAT_0143f770 = &DAT_0143f570;
  DAT_0143f570 = &PTR_FUN_013b9850;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f570,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "acceptOfferedTransfer";
  uStack_98 = 0x1a0000007a;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007528f0 to 0075291f has its CatchHandler @ 00752bd0 */
  FUN_0126d9bc(&DAT_0143f5b8,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00750530,0,0);
  DAT_0143f778 = &DAT_0143f5b8;
  DAT_0143f5b8 = &PTR_FUN_013b9888;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f5b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "attendedTransfer";
  uStack_98 = 0x1b0000007a;
  uStack_68._0_4_ = 0x10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752984 to 007529b3 has its CatchHandler @ 00752bcc */
  FUN_0126d9bc(&DAT_0143f600,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00750cd8,0,0);
  DAT_0143f780 = &DAT_0143f600;
  DAT_0143f600 = &PTR_FUN_013b98c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f600,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "rejectOfferedTransfer";
  uStack_98 = 0x1c0000007a;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752a18 to 00752a47 has its CatchHandler @ 00752bc8 */
  FUN_0126d9bc(&DAT_0143f648,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00751208,0,0);
  DAT_0143f788 = &DAT_0143f648;
  DAT_0143f648 = &PTR_FUN_013b98f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f648,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "transfer";
  uStack_98 = 0x1d0000007a;
  uStack_68._0_4_ = 8;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752aac to 00752adb has its CatchHandler @ 00752bc4 */
  FUN_0126d9bc(&DAT_0143f690,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00751644,0,0);
  DAT_0143f790 = &DAT_0143f690;
  DAT_0143f690 = &PTR_FUN_013b9930;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f690,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.Conferences.cpp"
  ;
  local_70 = "forward";
  uStack_98 = 0x1e0000007a;
  uStack_68 = CONCAT44(uStack_68._4_4_,7);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00752b40 to 00752b6f has its CatchHandler @ 00752bc0 */
  FUN_0126d9bc(&DAT_0143f6d8,&local_a0,&local_40,&DAT_0143f1a0,&LAB_00751aa0,0,0);
  DAT_0143f798 = &DAT_0143f6d8;
  DAT_0143f6d8 = &PTR_FUN_013b9968;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f6d8,&PTR_LOOP_013a9710);
  return;
}

