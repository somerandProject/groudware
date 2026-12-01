// rea decompile_all
// name: _INIT_68
// address: 0x6a0d48
// body: available
// range: 0x6a0d48-0x6a11ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_68(void)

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
  local_60 = "cz.acrobits.libsoftphone.data.RegistrationState";
  local_58 = 0x2f;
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
                    /* try { // try from 006a0d94 to 006a0dc3 has its CatchHandler @ 006a12a4 */
  FUN_0065d8d8(&DAT_0142d5c0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/RegistrationState.cpp"
               ,0x800000076,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006a0dd4 to 006a0ddb has its CatchHandler @ 006a1204 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006a0df0 to 006a0df7 has its CatchHandler @ 006a1200 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142d5c0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d6f0 = (undefined **)&DAT_013a97e0;
  DAT_0142d6f8 = &DAT_0142d5c0;
  DAT_0142d700 = &PTR_FUN_013a97c0;
  DAT_0142d708 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0028cd9c;
                    /* try { // try from 006a0e54 to 006a0e6b has its CatchHandler @ 006a1288 */
  FUN_012c3348(&DAT_0142d6d0,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d6d0 = &PTR_FUN_013af5f8;
  DAT_0142d6f0 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d6d0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d730 = (undefined **)&DAT_013a97e0;
  DAT_0142d738 = &DAT_0142d5c0;
  DAT_0142d740 = &PTR_FUN_013a97c0;
  DAT_0142d748 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x28a206;
                    /* try { // try from 006a0ec8 to 006a0edf has its CatchHandler @ 006a1278 */
  FUN_012c3348(&DAT_0142d710,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d710 = &PTR_FUN_013af5f8;
  DAT_0142d730 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d710,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d770 = (undefined **)&DAT_013a97e0;
  DAT_0142d778 = &DAT_0142d5c0;
  DAT_0142d780 = &PTR_FUN_013a97c0;
  DAT_0142d788 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x274eaf;
                    /* try { // try from 006a0f30 to 006a0f47 has its CatchHandler @ 006a1268 */
  FUN_012c3348(&DAT_0142d750,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d750 = &PTR_FUN_013af5f8;
  DAT_0142d770 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d750,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d7b0 = (undefined **)&DAT_013a97e0;
  DAT_0142d7b8 = &DAT_0142d5c0;
  DAT_0142d7c0 = &PTR_FUN_013a97c0;
  DAT_0142d7c8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x2b92bd;
                    /* try { // try from 006a0f98 to 006a0faf has its CatchHandler @ 006a1258 */
  FUN_012c3348(&DAT_0142d790,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d790 = &PTR_FUN_013af5f8;
  DAT_0142d7b0 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d790,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d7f0 = (undefined **)&DAT_013a97e0;
  DAT_0142d7f8 = &DAT_0142d5c0;
  DAT_0142d800 = &PTR_FUN_013a97c0;
  DAT_0142d808 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x2a433f;
                    /* try { // try from 006a1000 to 006a1017 has its CatchHandler @ 006a1248 */
  FUN_012c3348(&DAT_0142d7d0,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d7d0 = &PTR_FUN_013af5f8;
  DAT_0142d7f0 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d7d0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d830 = (undefined **)&DAT_013a97e0;
  DAT_0142d838 = &DAT_0142d5c0;
  DAT_0142d840 = &PTR_FUN_013a97c0;
  DAT_0142d848 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x28a212;
                    /* try { // try from 006a106c to 006a1083 has its CatchHandler @ 006a1238 */
  FUN_012c3348(&DAT_0142d810,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d810 = &PTR_FUN_013af5f8;
  DAT_0142d830 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d810,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d870 = (undefined **)&DAT_013a97e0;
  DAT_0142d878 = &DAT_0142d5c0;
  DAT_0142d880 = &PTR_FUN_013a97c0;
  DAT_0142d888 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x2a434b;
                    /* try { // try from 006a10d4 to 006a10eb has its CatchHandler @ 006a1228 */
  FUN_012c3348(&DAT_0142d850,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d850 = &PTR_FUN_013af5f8;
  DAT_0142d870 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d850,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d8b0 = (undefined **)&DAT_013a97e0;
  DAT_0142d8b8 = &DAT_0142d5c0;
  DAT_0142d8c0 = &PTR_FUN_013a97c0;
  DAT_0142d8c8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x28ce37;
                    /* try { // try from 006a1140 to 006a1157 has its CatchHandler @ 006a1218 */
  FUN_012c3348(&DAT_0142d890,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d890 = &PTR_FUN_013af5f8;
  DAT_0142d8b0 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d890,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0142d8f0 = (undefined **)&DAT_013a97e0;
  DAT_0142d8f8 = &DAT_0142d5c0;
  DAT_0142d900 = &PTR_FUN_013a97c0;
  DAT_0142d908 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 006a11a8 to 006a11bf has its CatchHandler @ 006a1208 */
  FUN_012c3348(&DAT_0142d8d0,&PTR_PTR_013af638,&DAT_0142d5c0,&local_90);
  DAT_0142d8d0 = &PTR_FUN_013af5f8;
  DAT_0142d8f0 = &PTR_LAB_013af620;
  __cxa_atexit(FUN_006a05b4,&DAT_0142d8d0,&PTR_LOOP_013a9710);
  return;
}

