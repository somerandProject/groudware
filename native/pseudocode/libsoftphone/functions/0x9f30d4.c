// rea decompile_all
// name: FUN_009f30d4
// address: 0x9f30d4
// body: available
// range: 0x9f30d4-0x9f3247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009f30d4(undefined8 param_1,undefined8 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_70;
  undefined8 local_6c;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  undefined4 *local_50;
  int local_48;
  ulong local_40;
  int local_38;
  
  lVar7 = (long)*(int *)(param_2 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  iVar5 = *(int *)(param_2 + 1) + 1;
  do {
    if (lVar7 == 0) {
      iVar5 = 0;
      break;
    }
    lVar2 = lVar7 + -1;
    lVar7 = lVar7 + -1;
    iVar5 = iVar5 + -1;
    uVar9 = (uint)*(byte *)((long)puVar1 + lVar2);
  } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
  puVar3 = (undefined8 *)FUN_0121d9a4(param_2,iVar5,0x7fffffff);
  uVar9 = *(uint *)(puVar3 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
  }
  if (uVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar8 = (uint)*(byte *)((long)puVar1 + uVar6);
      if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) goto LAB_009f3194;
      uVar6 = uVar6 + 1;
    } while (uVar9 != uVar6);
    uVar6 = (ulong)uVar9;
  }
LAB_009f3194:
  uVar4 = FUN_0121d9a4(puVar3,0,uVar6);
  FUN_0121cbc8(param_2,uVar4,0,0x7fffffff);
  local_48 = *(int *)(param_2 + 1);
  if (local_48 == 0) {
    uVar4 = 1;
  }
  else {
    local_70 = (uint)local_70._2_2_ << 0x10;
    local_50 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_50 = (undefined4 *)*param_2;
    }
    uVar6 = FUN_010a3c6c(&local_70,&local_50);
    uVar4 = 1;
    if ((uVar6 & 1) == 0) {
      local_64 = 0;
      local_6c = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      local_70 = 1;
                    /* try { // try from 009f3204 to 009f320b has its CatchHandler @ 009f3248 */
      FUN_0104f968(&local_70,param_3);
      local_38 = local_70 + -1;
      local_40 = (ulong)&local_70 | 4;
      FUN_0121cc9c(param_2,&local_40);
      uVar4 = 0;
    }
  }
  return uVar4;
}

