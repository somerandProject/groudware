// rea decompile_all
// name: FUN_007b129c
// address: 0x7b129c
// body: available
// range: 0x7b129c-0x7b13ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b129c(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **local_110;
  long local_108;
  code *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  long *local_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  long local_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined **local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  code *local_60;
  undefined8 uStack_58;
  
  uVar4 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
  lVar3 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_c0 = &PTR_LAB_013ac098;
  local_b8 = &PTR_LAB_013ac0c0;
  local_a8 = &PTR_FUN_013a97c0;
  local_98 = FUN_00673bfc;
  uStack_90 = 0;
  local_b0 = uVar4;
  local_a0 = lVar3;
                    /* try { // try from 007b130c to 007b130f has its CatchHandler @ 007b1448 */
  lVar1 = FUN_00c52b58();
  plVar2 = *(long **)(lVar1 + 0x98);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_110 = &PTR_FUN_013a97c0;
  local_100 = FUN_00673bfc;
  uStack_f8 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d1 = 0;
  uStack_d0 = 0;
  local_c8 = (long *)0x0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_88 = &PTR_LAB_013ac098;
  local_80 = &PTR_LAB_013ac0c0;
  local_70 = &PTR_FUN_013a97c0;
  local_60 = FUN_00673bfc;
  uStack_58 = 0;
                    /* try { // try from 007b1370 to 007b137f has its CatchHandler @ 007b1414 */
  local_108 = lVar3;
  local_78 = uVar4;
  local_68 = lVar3;
  FUN_007b2c30(&local_f0,&local_88);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
                    /* try { // try from 007b139c to 007b13a7 has its CatchHandler @ 007b1404 */
  (**(code **)(*plVar2 + 0x18))(plVar2,&local_f0);
  if (local_c8 != (long *)0x0) {
                    /* try { // try from 007b13b8 to 007b13bf has its CatchHandler @ 007b1400 */
    (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
    local_c8 = (long *)0x0;
  }
  FUN_0126cb58(&local_110);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
  return;
}

