// rea decompile_all
// name: FUN_0109becc
// address: 0x109becc
// body: available
// range: 0x109becc-0x109c0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0109bfa0) */
/* WARNING: Removing unreachable block (ram,0x0109bfa4) */

uint * FUN_0109becc(uint *param_1,undefined8 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *__s;
  ulong uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  uint *local_80;
  uint local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint *local_60;
  uint local_58;
  undefined4 local_50 [2];
  undefined4 *local_48;
  uint local_40 [2];
  uint *local_38;
  
  local_80 = *(uint **)(param_1 + 2);
  local_78 = *param_1;
  iVar2 = *(int *)(param_2 + 1) * 0x20;
  if (*(int *)(param_2 + 1) * 0x20 <= param_3) {
    iVar2 = param_3;
  }
  iVar3 = 0x20;
  if (local_80 != param_1) {
    iVar3 = local_78 << 5;
  }
  if (iVar2 <= iVar3) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    if (local_80 == param_1) {
      local_78 = 1;
    }
    FUN_0109c140(&local_80,&local_90);
    return param_1;
  }
  local_38 = local_40;
  iVar3 = iVar2 + 0x3e;
  if (-1 < iVar2 + 0x1f) {
    iVar3 = iVar2 + 0x1f;
  }
  uVar1 = iVar3 >> 5;
  if (0x20 < iVar2) {
                    /* try { // try from 0109bf74 to 0109bf77 has its CatchHandler @ 0109c0a8 */
    local_38 = operator_new__((ulong)uVar1 << 2);
  }
  local_48 = local_50;
  local_50[0] = 0;
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_60 = local_38;
  local_58 = uVar1;
  if (local_38 == local_40) {
    local_58 = 1;
  }
  local_40[0] = uVar1;
  FUN_0109c140(&local_60,&local_70);
  __s = *(uint **)(param_1 + 2);
  if (__s == param_1) {
    __s = local_40;
    uVar1 = *param_1;
    *param_1 = local_40[0];
    local_40[0] = uVar1;
    if (local_38 == local_40) {
      uVar4 = 1;
    }
    else {
      *(uint **)(param_1 + 2) = local_38;
      uVar4 = 1;
      local_38 = __s;
    }
  }
  else {
    if (local_38 == local_40) {
      uVar1 = *param_1;
      *(uint **)(param_1 + 2) = param_1;
      *param_1 = local_40[0];
      local_40[0] = uVar1;
    }
    else {
      *(uint **)(param_1 + 2) = local_38;
      uVar1 = *param_1;
      *param_1 = local_40[0];
      local_40[0] = uVar1;
    }
    uVar1 = local_40[0];
    if (__s == local_40) {
      uVar1 = 1;
    }
    uVar4 = (ulong)uVar1;
    local_38 = __s;
    if (uVar1 == 0) goto LAB_0109c07c;
  }
  memset(__s,0,-(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2);
LAB_0109c07c:
  if ((local_38 != local_40) && (local_38 != (uint *)0x0)) {
    operator_delete__(local_38);
  }
  return param_1;
}

