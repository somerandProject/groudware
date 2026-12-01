// rea decompile_all
// name: FUN_00ca5e70
// address: 0xca5e70
// body: available
// range: 0xca5e70-0xca60bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ca5e70(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined *local_88;
  undefined4 local_80;
  undefined4 local_74;
  undefined *local_70;
  undefined4 local_68;
  pthread_mutex_t *local_60;
  undefined4 local_58;
  undefined4 local_38;
  undefined4 local_34;
  
  local_60 = (pthread_mutex_t *)0x2853ba;
  local_58 = 0xd;
  local_70 = &DAT_0029b1fb;
  local_68 = 3;
  uVar3 = FUN_008e24ac(param_2,&local_60,&local_70,param_1 + 8);
  local_70 = &DAT_0029b1fb;
  local_60 = (pthread_mutex_t *)0x28badf;
  local_58 = 10;
  local_68 = 3;
  uVar3 = FUN_008e24ac(uVar3,&local_60,&local_70,param_1 + 0xc);
  FUN_0132b0e0(&local_60,param_1 + 0x3c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 00ca5f14 to 00ca5f17 has its CatchHandler @ 00ca60c4 */
  pthread_mutex_unlock(local_60);
  local_60 = (pthread_mutex_t *)0x2a5cb1;
  local_70 = &DAT_0029b1fb;
  local_58 = 0xe;
  local_68 = 3;
  local_34 = uVar1;
  uVar3 = FUN_008e24ac(uVar3,&local_60,&local_70,&local_34);
  FUN_0132b0e0(&local_60,param_1 + 0x9c);
  uVar1 = *(undefined4 *)(param_1 + 0x80);
                    /* try { // try from 00ca5f64 to 00ca5f67 has its CatchHandler @ 00ca60c0 */
  pthread_mutex_unlock(local_60);
  local_60 = (pthread_mutex_t *)0x28baea;
  local_70 = &DAT_0029b1fb;
  local_58 = 0x11;
  local_68 = 3;
  local_38 = uVar1;
  uVar3 = FUN_008e24ac(uVar3,&local_60,&local_70,&local_38);
  FUN_0132b0e0(&local_60,param_1 + 0xfc);
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
                    /* try { // try from 00ca5fb8 to 00ca5fbb has its CatchHandler @ 00ca60bc */
  pthread_mutex_unlock(local_60);
  local_60 = (pthread_mutex_t *)0x2b4b86;
  local_58 = 0x11;
  local_70 = &DAT_0029b1fb;
  local_68 = 3;
  local_74 = uVar1;
  uVar3 = FUN_008e24ac(uVar3,&local_60,&local_70,&local_74);
  local_70 = &DAT_0029b1fb;
  local_60 = (pthread_mutex_t *)0x27f6fe;
  local_58 = 0x14;
  local_68 = 3;
  uVar3 = FUN_00ca7588(uVar3,&local_60,&local_70,param_1 + 0x138);
  local_70 = &DAT_0029b1fb;
  local_60 = (pthread_mutex_t *)0x296e0d;
  local_58 = 0xd;
  local_68 = 3;
  uVar3 = FUN_00ca7588(uVar3,&local_60,&local_70,param_1 + 0x140);
  bVar2 = *(char *)(param_1 + 0x158) != '\0';
  local_88 = &DAT_0027c07d;
  if (bVar2) {
    local_88 = &DAT_00275f42;
  }
  local_80 = 2;
  if (bVar2) {
    local_80 = 3;
  }
  local_60 = (pthread_mutex_t *)0x27377a;
  local_70 = &DAT_0029b1fb;
  local_58 = 0x15;
  local_68 = 3;
  FUN_008e22fc(uVar3,&local_60,&local_70,&local_88);
  return param_2;
}

