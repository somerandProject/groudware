// rea decompile_all
// name: FUN_00fd9c7c
// address: 0xfd9c7c
// body: available
// range: 0xfd9c7c-0xfd9e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fd9e3c) */
/* WARNING: Removing unreachable block (ram,0x00fd9dc4) */

int FUN_00fd9c7c(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar8 = *param_1;
  iVar4 = *(int *)(lVar8 + 0x310);
  if ((iVar4 == 0) || (iVar1 = *(int *)((long)param_1 + 0x9c), iVar1 == 0)) {
    return 0;
  }
  iVar5 = *(int *)(lVar8 + 0x28);
  iVar2 = iVar1 + -1;
  if (iVar5 < 1) {
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
    *(int *)(lVar8 + 0x310) = iVar4 + -1;
  }
  else {
    lVar9 = 0;
    iVar4 = 0;
    lVar10 = 8;
    do {
      lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + lVar10);
      if (lVar7 != 0) {
        if ((param_2 != 2) || (iVar3 = FUN_00fdb460(lVar7,2,iVar2), iVar3 == 0)) {
          iVar3 = FUN_00fdb460(lVar7,1,iVar2);
        }
        iVar5 = *(int *)(lVar8 + 0x28);
        if (iVar4 != 0) {
          iVar3 = iVar4;
        }
        iVar4 = iVar3;
      }
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x20;
    } while (lVar9 < iVar5);
    iVar5 = *(int *)(lVar8 + 0x310);
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
    *(int *)(lVar8 + 0x310) = iVar5 + -1;
    if (iVar4 != 0) goto joined_r0x00fd9e98;
  }
  if ((param_2 == 2) && (*(long *)(lVar8 + 0x1c8) != 0)) {
    lVar9 = 0;
    do {
      while( true ) {
        if (*(int *)(lVar8 + 0x1a4) <= lVar9) goto LAB_00fd9de0;
        lVar10 = *(long *)(*(long *)(lVar8 + 0x1c8) + lVar9 * 8);
        if (((*(long *)(lVar10 + 0x10) != 0) && (1 < *(int *)**(undefined8 **)(lVar10 + 8))) &&
           ((pcVar6 = *(code **)((int *)**(undefined8 **)(lVar10 + 8) + 0x2c), pcVar6 != (code *)0x0
            && (iVar1 <= *(int *)(lVar10 + 0x20))))) break;
        lVar9 = lVar9 + 1;
      }
      iVar4 = (*pcVar6)(*(long *)(lVar10 + 0x10),iVar2);
      lVar9 = lVar9 + 1;
    } while (iVar4 == 0);
  }
  else {
LAB_00fd9de0:
    if (*(long *)(lVar8 + 0x1c8) == 0) {
      iVar4 = 0;
    }
    else {
      lVar9 = 0;
      do {
        while( true ) {
          if (*(int *)(lVar8 + 0x1a4) <= lVar9) {
            iVar4 = 0;
            goto joined_r0x00fd9e98;
          }
          lVar10 = *(long *)(*(long *)(lVar8 + 0x1c8) + lVar9 * 8);
          if ((((*(long *)(lVar10 + 0x10) != 0) && (1 < *(int *)**(undefined8 **)(lVar10 + 8))) &&
              (pcVar6 = *(code **)((int *)**(undefined8 **)(lVar10 + 8) + 0x2a),
              pcVar6 != (code *)0x0)) && (iVar1 <= *(int *)(lVar10 + 0x20))) break;
          lVar9 = lVar9 + 1;
        }
        iVar4 = (*pcVar6)(*(long *)(lVar10 + 0x10),iVar2);
        lVar9 = lVar9 + 1;
      } while (iVar4 == 0);
    }
  }
joined_r0x00fd9e98:
  if (param_2 == 2) {
    lVar9 = param_1[0x1a];
    *(long *)(lVar8 + 800) = param_1[0x1b];
    *(long *)(lVar8 + 0x318) = lVar9;
  }
  return iVar4;
}

