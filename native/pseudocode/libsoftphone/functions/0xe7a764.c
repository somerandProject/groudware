// rea decompile_all
// name: FUN_00e7a764
// address: 0xe7a764
// body: available
// range: 0xe7a764-0xe7a88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e7a764(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_40;
  uint local_38;
  
  uVar2 = *(uint *)(param_1 + 0x6bc);
  iVar4 = (*(int *)(param_1 + 0x6b8) - uVar2) + 0x80;
  iVar6 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar6;
  if (iVar4 <= 0x80 - iVar6) {
    iVar1 = iVar4;
  }
  uVar3 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar4, iVar4 == 0x80)) {
    uVar3 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    iVar6 = uVar3 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x6c0) = "error";
  *(uint *)(param_1 + 0x6bc) = uVar3 + 1;
  local_38 = *(uint *)(param_1 + 0x110);
  uVar8 = (ulong)local_38;
  iVar4 = (int)param_2[1];
  local_40 = *(long *)(param_1 + 0x108);
  if (*(int *)((long)param_2 + 0xc) - iVar4 < (int)local_38) {
    FUN_00929654(param_2,&local_40);
  }
  else if (local_38 != 0) {
    lVar7 = local_40 + 0x20;
    do {
      uVar11 = *(undefined8 *)(lVar7 + -0x20);
      uVar10 = *(undefined8 *)(lVar7 + -8);
      uVar9 = *(undefined8 *)(lVar7 + -0x10);
      puVar5 = (undefined8 *)(*param_2 + (long)iVar4 * 0x30);
      puVar5[1] = *(undefined8 *)(lVar7 + -0x18);
      *puVar5 = uVar11;
      puVar5[3] = uVar10;
      puVar5[2] = uVar9;
      FUN_0121c350(puVar5 + 4,lVar7,0,0x7fffffff);
      uVar8 = uVar8 - 1;
      lVar7 = lVar7 + 0x30;
      iVar4 = (int)param_2[1] + 1;
      *(int *)(param_2 + 1) = iVar4;
    } while (uVar8 != 0);
  }
  return param_2;
}

