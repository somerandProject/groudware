// rea decompile_all
// name: _INIT_50
// address: 0x68a588
// body: available
// range: 0x68a588-0x68ad8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_50(void)

{
  undefined8 local_c0;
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
  local_60 = "cz.acrobits.libsoftphone.data.Call$State";
  local_58 = 0x28;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 0068a5d4 to 0068a603 has its CatchHandler @ 0068aeb4 */
  FUN_0065d8d8(&DAT_01429ae8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.State.cpp"
               ,0x80000006f,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0068a614 to 0068a61b has its CatchHandler @ 0068ad94 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0068a630 to 0068a637 has its CatchHandler @ 0068ad90 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01429ae8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429c18 = (undefined **)&DAT_013a97e0;
  DAT_01429c20 = &DAT_01429ae8;
  DAT_01429c28 = &PTR_FUN_013a97c0;
  DAT_01429c30 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x286b59;
                    /* try { // try from 0068a694 to 0068a6ab has its CatchHandler @ 0068ae98 */
  FUN_012c3348(&DAT_01429bf8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429bf8 = &PTR_FUN_013adee8;
  DAT_01429c18 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429bf8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429c58 = (undefined **)&DAT_013a97e0;
  DAT_01429c60 = &DAT_01429ae8;
  DAT_01429c68 = &PTR_FUN_013a97c0;
  DAT_01429c70 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x26ee81;
                    /* try { // try from 0068a708 to 0068a71f has its CatchHandler @ 0068ae88 */
  FUN_012c3348(&DAT_01429c38,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429c38 = &PTR_FUN_013adee8;
  DAT_01429c58 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429c38,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429c98 = (undefined **)&DAT_013a97e0;
  DAT_01429ca0 = &DAT_01429ae8;
  DAT_01429ca8 = &PTR_FUN_013a97c0;
  DAT_01429cb0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x2bc40b;
                    /* try { // try from 0068a770 to 0068a787 has its CatchHandler @ 0068ae78 */
  FUN_012c3348(&DAT_01429c78,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429c78 = &PTR_FUN_013adee8;
  DAT_01429c98 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429c78,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429cd8 = (undefined **)&DAT_013a97e0;
  DAT_01429ce0 = &DAT_01429ae8;
  DAT_01429ce8 = &PTR_FUN_013a97c0;
  DAT_01429cf0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_002bf4b4;
                    /* try { // try from 0068a7dc to 0068a7f3 has its CatchHandler @ 0068ae68 */
  FUN_012c3348(&DAT_01429cb8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429cb8 = &PTR_FUN_013adee8;
  DAT_01429cd8 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429cb8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429d18 = (undefined **)&DAT_013a97e0;
  DAT_01429d20 = &DAT_01429ae8;
  DAT_01429d28 = &PTR_FUN_013a97c0;
  DAT_01429d30 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x10);
  local_90 = (undefined **)0x274e67;
                    /* try { // try from 0068a844 to 0068a85b has its CatchHandler @ 0068ae58 */
  FUN_012c3348(&DAT_01429cf8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429cf8 = &PTR_FUN_013adee8;
  DAT_01429d18 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429cf8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429d58 = (undefined **)&DAT_013a97e0;
  DAT_01429d60 = &DAT_01429ae8;
  DAT_01429d68 = &PTR_FUN_013a97c0;
  DAT_01429d70 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
  local_90 = (undefined **)0x271cb6;
                    /* try { // try from 0068a8b0 to 0068a8c7 has its CatchHandler @ 0068ae48 */
  FUN_012c3348(&DAT_01429d38,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429d38 = &PTR_FUN_013adee8;
  DAT_01429d58 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429d38,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429d98 = (undefined **)&DAT_013a97e0;
  DAT_01429da0 = &DAT_01429ae8;
  DAT_01429da8 = &PTR_FUN_013a97c0;
  DAT_01429db0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xf);
  local_90 = (undefined **)0x298425;
                    /* try { // try from 0068a918 to 0068a92f has its CatchHandler @ 0068ae38 */
  FUN_012c3348(&DAT_01429d78,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429d78 = &PTR_FUN_013adee8;
  DAT_01429d98 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429d78,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429dd8 = (undefined **)&DAT_013a97e0;
  DAT_01429de0 = &DAT_01429ae8;
  DAT_01429de8 = &PTR_FUN_013a97c0;
  DAT_01429df0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xf);
  local_90 = (undefined **)0x2a7406;
                    /* try { // try from 0068a980 to 0068a997 has its CatchHandler @ 0068ae28 */
  FUN_012c3348(&DAT_01429db8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429db8 = &PTR_FUN_013adee8;
  DAT_01429dd8 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429db8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429e18 = (undefined **)&DAT_013a97e0;
  DAT_01429e20 = &DAT_01429ae8;
  DAT_01429e28 = &PTR_FUN_013a97c0;
  DAT_01429e30 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x10);
  local_90 = (undefined **)0x2952fe;
                    /* try { // try from 0068a9e8 to 0068a9ff has its CatchHandler @ 0068ae18 */
  FUN_012c3348(&DAT_01429df8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429df8 = &PTR_FUN_013adee8;
  DAT_01429e18 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429df8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429e58 = (undefined **)&DAT_013a97e0;
  DAT_01429e60 = &DAT_01429ae8;
  DAT_01429e68 = &PTR_FUN_013a97c0;
  DAT_01429e70 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
  local_90 = (undefined **)0x2c564a;
                    /* try { // try from 0068aa54 to 0068aa6b has its CatchHandler @ 0068ae08 */
  FUN_012c3348(&DAT_01429e38,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429e38 = &PTR_FUN_013adee8;
  DAT_01429e58 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429e38,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429e98 = (undefined **)&DAT_013a97e0;
  DAT_01429ea0 = &DAT_01429ae8;
  DAT_01429ea8 = &PTR_FUN_013a97c0;
  DAT_01429eb0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x2a1831;
                    /* try { // try from 0068aabc to 0068aad3 has its CatchHandler @ 0068adf8 */
  FUN_012c3348(&DAT_01429e78,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429e78 = &PTR_FUN_013adee8;
  DAT_01429e98 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429e78,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429ed8 = (undefined **)&DAT_013a97e0;
  DAT_01429ee0 = &DAT_01429ae8;
  DAT_01429ee8 = &PTR_FUN_013a97c0;
  DAT_01429ef0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 0068ab28 to 0068ab3f has its CatchHandler @ 0068ade8 */
  FUN_012c3348(&DAT_01429eb8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429eb8 = &PTR_FUN_013adee8;
  DAT_01429ed8 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429eb8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429f18 = (undefined **)&DAT_013a97e0;
  DAT_01429f20 = &DAT_01429ae8;
  DAT_01429f28 = &PTR_FUN_013a97c0;
  DAT_01429f30 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x28ce37;
                    /* try { // try from 0068ab90 to 0068aba7 has its CatchHandler @ 0068add8 */
  FUN_012c3348(&DAT_01429ef8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429ef8 = &PTR_FUN_013adee8;
  DAT_01429f18 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429ef8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429f58 = (undefined **)&DAT_013a97e0;
  DAT_01429f60 = &DAT_01429ae8;
  DAT_01429f68 = &PTR_FUN_013a97c0;
  DAT_01429f70 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x277c51;
                    /* try { // try from 0068abfc to 0068ac13 has its CatchHandler @ 0068adc8 */
  FUN_012c3348(&DAT_01429f38,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429f38 = &PTR_FUN_013adee8;
  DAT_01429f58 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429f38,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429f98 = (undefined **)&DAT_013a97e0;
  DAT_01429fa0 = &DAT_01429ae8;
  DAT_01429fa8 = &PTR_FUN_013a97c0;
  DAT_01429fb0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x11);
  local_90 = (undefined **)0x286b61;
                    /* try { // try from 0068ac64 to 0068ac7b has its CatchHandler @ 0068adb8 */
  FUN_012c3348(&DAT_01429f78,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429f78 = &PTR_FUN_013adee8;
  DAT_01429f98 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429f78,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01429fd8 = (undefined **)&DAT_013a97e0;
  DAT_01429fe0 = &DAT_01429ae8;
  DAT_01429fe8 = &PTR_FUN_013a97c0;
  DAT_01429ff0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x19);
  local_90 = (undefined **)0x2b9232;
                    /* try { // try from 0068acd0 to 0068ace7 has its CatchHandler @ 0068ada8 */
  FUN_012c3348(&DAT_01429fb8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429fb8 = &PTR_FUN_013adee8;
  DAT_01429fd8 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429fb8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142a018 = (undefined **)&DAT_013a97e0;
  DAT_0142a020 = &DAT_01429ae8;
  DAT_0142a028 = &PTR_FUN_013a97c0;
  DAT_0142a030 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x1e);
  local_90 = (undefined **)0x27a9bd;
                    /* try { // try from 0068ad38 to 0068ad4f has its CatchHandler @ 0068ad98 */
  FUN_012c3348(&DAT_01429ff8,&PTR_PTR_013adf28,&DAT_01429ae8,&local_90);
  DAT_01429ff8 = &PTR_FUN_013adee8;
  DAT_0142a018 = &PTR_LAB_013adf10;
  __cxa_atexit(FUN_00689994,&DAT_01429ff8,&PTR_LOOP_013a9710);
  return;
}

