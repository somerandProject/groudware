// rea decompile_all
// name: FUN_00955774
// address: 0x955774
// body: available
// range: 0x955774-0x9558e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00955774(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  *param_1 = *param_2;
  FUN_0121cd54(param_1 + 1,param_2 + 1,0,0x7fffffff);
  FUN_0121cd54(param_1 + 3,param_2 + 3,0,0x7fffffff);
  FUN_0121cd54(param_1 + 5,param_2 + 5,0,0x7fffffff);
  FUN_0121cd54(param_1 + 7,param_2 + 7,0,0x7fffffff);
  uVar2 = *(undefined2 *)((long)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined2 *)((long)param_1 + 0x4c) = uVar2;
  FUN_0121cd54(param_1 + 10,param_2 + 10,0,0x7fffffff);
  uVar3 = param_2[0xc];
  uVar5 = param_2[0xf];
  uVar4 = param_2[0xe];
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar3;
  param_1[0xf] = uVar5;
  param_1[0xe] = uVar4;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_0121cd54(param_1 + 0x11,param_2 + 0x11,0,0x7fffffff);
  uVar4 = param_2[0x13];
  uVar3 = param_2[0x15];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar4;
  param_1[0x15] = uVar3;
  if (param_1 != param_2) {
    local_30 = param_1[0x16];
    uVar1 = *(undefined4 *)(param_1 + 0x17);
    param_1[0x16] = param_2[0x16];
    *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
    *(undefined4 *)(param_2 + 0x17) = uVar1;
    uStack_24 = *(undefined4 *)((long)param_1 + 0xbc);
    *(undefined4 *)((long)param_1 + 0xbc) = *(undefined4 *)((long)param_2 + 0xbc);
    local_28 = *(undefined4 *)(param_2 + 0x17);
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    FUN_0082f6b8(&local_30);
    local_30 = param_1[0x18];
    uVar1 = *(undefined4 *)(param_1 + 0x19);
    param_1[0x18] = param_2[0x18];
    *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
    *(undefined4 *)(param_2 + 0x19) = uVar1;
    uStack_24 = *(undefined4 *)((long)param_1 + 0xcc);
    *(undefined4 *)((long)param_1 + 0xcc) = *(undefined4 *)((long)param_2 + 0xcc);
    local_28 = *(undefined4 *)(param_2 + 0x19);
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    FUN_0082d708(&local_30);
  }
  return param_1;
}

