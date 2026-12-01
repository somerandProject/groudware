// rea decompile_all
// name: FUN_00e78b1c
// address: 0xe78b1c
// body: available
// range: 0xe78b1c-0xe78c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e78b1c(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  lVar6 = *(long *)(param_1 + 0x358);
  if (lVar6 == 0) {
    if (*(long *)(param_1 + 0x350) != 0) {
      uStack_48 = param_2[1];
      local_50 = *param_2;
      uVar4 = FUN_00de5954(*(long *)(param_1 + 0x350),&local_50);
      return uVar4;
    }
    plVar8 = (long *)(param_1 + 0x330);
    uStack_28 = param_2[1];
    local_30 = *param_2;
  }
  else {
    uVar3 = *(uint *)(lVar6 + 0x6bc);
    uStack_28 = param_2[1];
    local_30 = *param_2;
    iVar1 = (*(int *)(lVar6 + 0x6b8) - uVar3) + 0x80;
    iVar7 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar7;
    if (iVar1 <= 0x80 - iVar7) {
      iVar2 = iVar1;
    }
    uVar5 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar6 + 0x6b8) + 1, *(int *)(lVar6 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar5 = uVar3 - 0x80;
      *(undefined4 *)(lVar6 + 0x6b8) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar5) {
        uVar3 = uVar5;
      }
      iVar7 = uVar5 - (uVar3 & 0xffffff80);
    }
    plVar8 = (long *)(lVar6 + 0x670);
    *(char **)(lVar6 + (long)iVar7 * 8 + 0x6c0) = "findSipHeader";
    *(uint *)(lVar6 + 0x6bc) = uVar5 + 1;
    local_40 = local_30;
    uStack_38 = uStack_28;
  }
  uVar3 = FUN_0122bc3c(plVar8,&local_30,0xffffffff);
  if ((int)uVar3 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(*plVar8 + (ulong)uVar3 * 8);
  }
  return uVar4;
}

