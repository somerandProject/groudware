// rea decompile_all
// name: FUN_00dbb9fc
// address: 0xdbb9fc
// body: available
// range: 0xdbb9fc-0xdbbccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00dbb9fc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  *param_1 = *param_2;
  FUN_0121cd54(param_1 + 2,param_2 + 2,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 6);
  uVar2 = *(undefined8 *)((long)param_2 + 0x26);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = uVar3;
  *(undefined8 *)((long)param_1 + 0x26) = uVar2;
  FUN_0121cd54(param_1 + 0xc,param_2 + 0xc,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x14,param_2 + 0x14,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x18,param_2 + 0x18,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x1c);
  uVar2 = *(undefined8 *)((long)param_2 + 0x7e);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = uVar3;
  *(undefined8 *)((long)param_1 + 0x7e) = uVar2;
  FUN_0121cd54(param_1 + 0x22,param_2 + 0x22,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x26,param_2 + 0x26,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x2a);
  uVar2 = *(undefined8 *)((long)param_2 + 0xb6);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = uVar3;
  *(undefined8 *)((long)param_1 + 0xb6) = uVar2;
  FUN_0121cd54(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x34,param_2 + 0x34,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)((long)param_2 + 0xee);
  *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)((long)param_1 + 0xee) = uVar2;
  FUN_0121cd54(param_1 + 0x3e,param_2 + 0x3e,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x42,param_2 + 0x42,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x46);
  uVar2 = *(undefined8 *)((long)param_2 + 0x126);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x46) = uVar3;
  *(undefined8 *)((long)param_1 + 0x126) = uVar2;
  FUN_0121cd54(param_1 + 0x4c,param_2 + 0x4c,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 0x54);
  uVar2 = *(undefined8 *)((long)param_2 + 0x15e);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  *(undefined8 *)(param_1 + 0x54) = uVar3;
  *(undefined8 *)((long)param_1 + 0x15e) = uVar2;
  FUN_0121cd54(param_1 + 0x5a,param_2 + 0x5a,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0x5e) = *(undefined2 *)(param_2 + 0x5e);
  FUN_0121cd54(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
  uVar3 = *(undefined8 *)(param_2 + 100);
  uVar2 = *(undefined8 *)((long)param_2 + 0x19e);
  *(undefined8 *)(param_1 + 0x66) = *(undefined8 *)(param_2 + 0x66);
  *(undefined8 *)(param_1 + 100) = uVar3;
  *(undefined8 *)((long)param_1 + 0x19e) = uVar2;
  FUN_0121cd54(param_1 + 0x6a,param_2 + 0x6a,0,0x7fffffff);
  param_1[0x6e] = param_2[0x6e];
  FUN_00dbbccc(param_1 + 0x70,param_2 + 0x70);
  if (param_1 == param_2) {
    FUN_00dbbccc(param_1 + 0x92,param_2 + 0x92);
  }
  else {
    local_30 = *(undefined8 *)(param_1 + 0x8e);
    uVar1 = param_1[0x90];
    *(undefined8 *)(param_1 + 0x8e) = *(undefined8 *)(param_2 + 0x8e);
    param_1[0x90] = param_2[0x90];
    param_2[0x90] = uVar1;
    uStack_24 = param_1[0x91];
    param_1[0x91] = param_2[0x91];
    local_28 = param_2[0x90];
    *(undefined8 *)(param_2 + 0x8e) = 0;
    param_2[0x91] = 0;
    param_2[0x90] = 0;
    FUN_00ae2224(&local_30);
    FUN_00dbbccc(param_1 + 0x92,param_2 + 0x92);
    uVar2 = *(undefined8 *)(param_1 + 0xb2);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(param_1 + 0xb2) = *(undefined8 *)(param_2 + 0xb2);
    *(undefined8 *)(param_2 + 0xb2) = uVar2;
    uVar1 = param_1[0xb4];
    param_1[0xb4] = param_2[0xb4];
    param_2[0xb4] = uVar1;
    uVar1 = param_1[0xb5];
    param_1[0xb5] = param_2[0xb5];
    param_2[0xb5] = uVar1;
  }
  return param_1;
}

