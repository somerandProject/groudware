// rea decompile_all
// name: FUN_011acb08
// address: 0x11acb08
// body: available
// range: 0x11acb08-0x11accdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011acb08(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined8 *local_f0;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined1 auStack_78 [24];
  
  uVar3 = *param_3;
  puVar1 = param_1 + 6;
  param_1[1] = param_3[1];
  *param_1 = uVar3;
  uVar3 = *param_4;
  param_1[3] = param_4[1];
  param_1[2] = uVar3;
  uVar3 = *param_5;
  param_1[5] = param_5[1];
  param_1[4] = uVar3;
  puVar4 = (undefined8 *)*param_2;
  uVar2 = *(undefined4 *)(param_2 + 1);
  FUN_0108be20(puVar1);
  puVar5 = param_1 + 0x13;
  param_1[0x14] = 0;
  *puVar5 = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  local_e0 = puVar4;
  local_d8 = uVar2;
  FUN_00afb5ec(puVar1,&local_e0);
  puVar4 = param_1 + 0x23;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x134) = 0;
  param_1[0x24] = 0;
  *puVar4 = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
                    /* try { // try from 011acbac to 011acc4f has its CatchHandler @ 011acce0 */
  FUN_011ae210(param_1);
  FUN_0108d0a8(auStack_78,puVar1);
  uVar3 = FUN_0108be44(puVar1);
  local_d8 = 0x40;
  local_e0 = puVar5;
  FUN_0108bf14(uVar3,&local_e0);
  FUN_0108be20(&local_e0);
  local_e8 = 0x40;
  local_f0 = param_1 + 0x1b;
  uVar3 = FUN_0108bf14(&local_e0,&local_f0);
  local_f8 = 0x14;
  local_100 = auStack_78;
  FUN_0108bf14(uVar3,&local_100);
  FUN_0108d0a8(&local_118);
  FUN_0108be68(&local_e0);
  param_1[0x24] = uStack_110;
  *puVar4 = local_118;
  *(undefined4 *)(param_1 + 0x25) = local_108;
  local_d8 = 0x14;
  local_e0 = puVar4;
  FUN_0108bf14(puVar1,&local_e0);
  FUN_011ae210(param_1);
  FUN_0108d0a8(auStack_78,puVar1);
  uVar3 = FUN_0108be44(puVar1);
  local_d8 = 0x40;
  local_e0 = puVar5;
  FUN_0108bf14(uVar3,&local_e0);
  FUN_0108be20(&local_e0);
  local_e8 = 0x40;
  local_f0 = param_1 + 0x1b;
  uVar3 = FUN_0108bf14(&local_e0,&local_f0);
  local_f8 = 0x14;
  local_100 = auStack_78;
  FUN_0108bf14(uVar3,&local_100);
  FUN_0108d0a8(&local_118);
  FUN_0108be68(&local_e0);
  *(undefined8 *)((long)param_1 + 0x134) = uStack_110;
  *(undefined8 *)((long)param_1 + 300) = local_118;
  *(undefined4 *)((long)param_1 + 0x13c) = local_108;
  return;
}

