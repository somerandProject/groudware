// rea decompile_all
// name: _INIT_32
// address: 0x679dec
// body: available
// range: 0x679dec-0x67a0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_32(void)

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
  local_60 = "cz.acrobits.libsoftphone.contacts.ContactSourceState";
  local_58 = 0x34;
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
                    /* try { // try from 00679e38 to 00679e67 has its CatchHandler @ 0067a160 */
  FUN_0065d8d8(&DAT_01425fa0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSourceState.cpp"
               ,0x80000007b,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00679e78 to 00679e7f has its CatchHandler @ 0067a100 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00679e94 to 00679e9b has its CatchHandler @ 0067a0fc */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01425fa0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014260d0 = (undefined **)&DAT_013a97e0;
  DAT_014260d8 = &DAT_01425fa0;
  DAT_014260e0 = &PTR_FUN_013a97c0;
  DAT_014260e8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x2983eb;
                    /* try { // try from 00679ef8 to 00679f0f has its CatchHandler @ 0067a144 */
  FUN_012c3348(&DAT_014260b0,&PTR_PTR_013ac808,&DAT_01425fa0,&local_90);
  DAT_014260b0 = &PTR_FUN_013ac7c8;
  DAT_014260d0 = &PTR_LAB_013ac7f0;
  __cxa_atexit(FUN_006797c0,&DAT_014260b0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426110 = (undefined **)&DAT_013a97e0;
  DAT_01426118 = &DAT_01425fa0;
  DAT_01426120 = &PTR_FUN_013a97c0;
  DAT_01426128 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x26edd4;
                    /* try { // try from 00679f68 to 00679f7f has its CatchHandler @ 0067a134 */
  FUN_012c3348(&DAT_014260f0,&PTR_PTR_013ac808,&DAT_01425fa0,&local_90);
  DAT_014260f0 = &PTR_FUN_013ac7c8;
  DAT_01426110 = &PTR_LAB_013ac7f0;
  __cxa_atexit(FUN_006797c0,&DAT_014260f0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426150 = (undefined **)&DAT_013a97e0;
  DAT_01426158 = &DAT_01425fa0;
  DAT_01426160 = &PTR_FUN_013a97c0;
  DAT_01426168 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x29b26f;
                    /* try { // try from 00679fd0 to 00679fe7 has its CatchHandler @ 0067a124 */
  FUN_012c3348(&DAT_01426130,&PTR_PTR_013ac808,&DAT_01425fa0,&local_90);
  DAT_01426130 = &PTR_FUN_013ac7c8;
  DAT_01426150 = &PTR_LAB_013ac7f0;
  __cxa_atexit(FUN_006797c0,&DAT_01426130,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426190 = (undefined **)&DAT_013a97e0;
  DAT_01426198 = &DAT_01425fa0;
  DAT_014261a0 = &PTR_FUN_013a97c0;
  DAT_014261a8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0029b27c;
                    /* try { // try from 0067a03c to 0067a053 has its CatchHandler @ 0067a114 */
  FUN_012c3348(&DAT_01426170,&PTR_PTR_013ac808,&DAT_01425fa0,&local_90);
  DAT_01426170 = &PTR_FUN_013ac7c8;
  DAT_01426190 = &PTR_LAB_013ac7f0;
  __cxa_atexit(FUN_006797c0,&DAT_01426170,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014261d0 = (undefined **)&DAT_013a97e0;
  DAT_014261d8 = &DAT_01425fa0;
  DAT_014261e0 = &PTR_FUN_013a97c0;
  DAT_014261e8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 0067a0a4 to 0067a0bb has its CatchHandler @ 0067a104 */
  FUN_012c3348(&DAT_014261b0,&PTR_PTR_013ac808,&DAT_01425fa0,&local_90);
  DAT_014261b0 = &PTR_FUN_013ac7c8;
  DAT_014261d0 = &PTR_LAB_013ac7f0;
  __cxa_atexit(FUN_006797c0,&DAT_014261b0,&PTR_LOOP_013a9710);
  return;
}

