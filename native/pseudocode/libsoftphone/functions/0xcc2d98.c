// rea decompile_all
// name: FUN_00cc2d98
// address: 0xcc2d98
// body: available
// range: 0xcc2d98-0xcc2f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc2d98(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar8 = *(uint *)(param_1 + 1);
  local_40 = *param_1;
  if ((int)uVar8 < 1) {
    uVar7 = 0;
    if (uVar8 != 0) goto LAB_00cc2e18;
  }
  else {
    uVar7 = 0;
    uVar9 = uVar8;
    do {
      uVar3 = uVar9 >> 1;
      uVar4 = (uint)uVar7;
      uVar2 = uVar9 + ~uVar3;
      lVar10 = *(long *)(local_40 + (long)(int)(uVar3 + uVar4) * 0x10 + 8);
      if (lVar10 <= param_2) {
        uVar4 = uVar3 + uVar4 + 1;
      }
      uVar7 = (ulong)uVar4;
      uVar9 = uVar3;
      if (lVar10 <= param_2) {
        uVar9 = uVar2;
      }
    } while (0 < (int)uVar9);
    if (uVar4 != uVar8) {
LAB_00cc2e18:
      iVar5 = (int)uVar7;
      plVar1 = (long *)(local_40 + (long)iVar5 * 0x10);
      if (*plVar1 < param_2) {
        if ((int)uVar8 < *(int *)((long)param_1 + 0xc)) {
          FUN_00cc26e8(param_1,uVar7,0,plVar1,1);
        }
        else {
          FUN_00cc29cc(param_1,uVar7,0,plVar1,1);
        }
        lVar10 = *param_1;
        uVar7 = (long)iVar5 + 1;
        *(long *)(lVar10 + uVar7 * 0x10) = param_2;
        *(long *)(lVar10 + (long)iVar5 * 0x10 + 8) = param_2;
        uVar8 = *(uint *)(param_1 + 1);
        local_40 = *param_1;
      }
      goto LAB_00cc2e78;
    }
  }
  uVar7 = (ulong)uVar8;
LAB_00cc2e78:
  if ((int)uVar8 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    uVar9 = uVar8;
    do {
      uVar2 = uVar9 >> 1;
      plVar1 = (long *)(local_40 + (long)(int)(uVar2 + iVar5) * 0x10);
      if (!(param_3 < plVar1[1] && param_3 < *plVar1)) {
        iVar5 = uVar2 + iVar5 + 1;
        uVar2 = uVar9 + ~uVar2;
      }
      uVar9 = uVar2;
    } while (0 < (int)uVar2);
    if ((iVar5 != 0) &&
       (lVar10 = (long)iVar5 + -1, param_3 < *(long *)(local_40 + lVar10 * 0x10 + 8))) {
      iVar5 = (int)lVar10;
      *(long *)(local_40 + lVar10 * 0x10) = param_3;
    }
  }
  iVar6 = (int)uVar7;
  if (iVar5 - iVar6 != 0) {
    local_50 = local_40 + (long)iVar6 * 0x10;
    local_48 = uVar8 - iVar6;
    local_40 = local_40 + (long)iVar5 * 0x10;
    local_38 = uVar8 - iVar5;
    FUN_00cc25d8(&local_50,&local_40);
    *(int *)(param_1 + 1) = (int)param_1[1] - (iVar5 - iVar6);
  }
  return param_1;
}

