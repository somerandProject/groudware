// rea decompile_all
// name: _INIT_185
// address: 0x78a5e4
// body: available
// range: 0x78a5e4-0x78ab5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_185(void)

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
  local_40 = "cz.acrobits.libsoftphone.Instance$GroupManagement";
  local_38 = 0x31;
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
                    /* try { // try from 0078a628 to 0078a65f has its CatchHandler @ 0078ab98 */
  FUN_0126eae8(&DAT_01442508,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
               ,0x900000078,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0078a670 to 0078a677 has its CatchHandler @ 0078ab64 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0078a68c to 0078a693 has its CatchHandler @ 0078ab60 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01442508,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "getErrorMessage";
  uStack_68._0_4_ = 0xf;
  uStack_98 = 0xa00000078;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a6e8 to 0078a713 has its CatchHandler @ 0078ab84 */
  FUN_0126d9bc(&DAT_01442608,&local_a0,&local_40,&DAT_01442508,&LAB_00784558,0,0);
  DAT_01442950 = &DAT_01442608;
  DAT_01442608 = &PTR_FUN_013bb4d8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442608,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  uStack_68._0_4_ = 0xf;
  uStack_98 = 0xb00000078;
  local_70 = "createGroupChat";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a774 to 0078a7a3 has its CatchHandler @ 0078ab80 */
  FUN_0126d9bc(&DAT_01442650,&local_a0,&local_40,&DAT_01442508,&LAB_00784a24,0,0);
  DAT_01442958 = &DAT_01442650;
  DAT_01442650 = &PTR_FUN_013bb510;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442650,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "updateGroupChat";
  uStack_98 = 0xc00000078;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a808 to 0078a837 has its CatchHandler @ 0078ab7c */
  FUN_0126d9bc(&DAT_01442698,&local_a0,&local_40,&DAT_01442508,&LAB_00785410,0,0);
  DAT_01442960 = &DAT_01442698;
  DAT_01442698 = &PTR_FUN_013bb548;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442698,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "addMembers";
  uStack_98 = 0xd00000078;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a89c to 0078a8cb has its CatchHandler @ 0078ab78 */
  FUN_0126d9bc(&DAT_014426e0,&local_a0,&local_40,&DAT_01442508,&LAB_00786110,0,0);
  DAT_01442968 = &DAT_014426e0;
  DAT_014426e0 = &PTR_FUN_013bb580;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014426e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "removeMembers";
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0xe00000078;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a930 to 0078a95f has its CatchHandler @ 0078ab74 */
  FUN_0126d9bc(&DAT_01442728,&local_a0,&local_40,&DAT_01442508,&LAB_00786e08,0,0);
  DAT_01442970 = &DAT_01442728;
  DAT_01442728 = &PTR_FUN_013bb658;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442728,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0xf00000078;
  local_70 = "updateMembers";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078a9c0 to 0078a9ef has its CatchHandler @ 0078ab70 */
  FUN_0126d9bc(&DAT_01442770,&local_a0,&local_40,&DAT_01442508,&LAB_00787ed8,0,0);
  DAT_01442978 = &DAT_01442770;
  DAT_01442770 = &PTR_FUN_013bb700;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442770,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "cancel";
  uStack_98 = 0x1000000078;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078aa54 to 0078aa83 has its CatchHandler @ 0078ab6c */
  FUN_0126d9bc(&DAT_014427b8,&local_a0,&local_40,&DAT_01442508,&LAB_00788394,0,0);
  DAT_01442980 = &DAT_014427b8;
  DAT_014427b8 = &PTR_FUN_013bb738;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014427b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.GroupManagement.cpp"
  ;
  local_70 = "isPending";
  uStack_98 = 0x1100000078;
  uStack_68 = CONCAT44(uStack_68._4_4_,9);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0078aae8 to 0078ab17 has its CatchHandler @ 0078ab68 */
  FUN_0126d9bc(&DAT_01442800,&local_a0,&local_40,&DAT_01442508,&LAB_00788844,0,0);
  DAT_01442988 = &DAT_01442800;
  DAT_01442800 = &PTR_FUN_013bb770;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442800,&PTR_LOOP_013a9710);
  return;
}

