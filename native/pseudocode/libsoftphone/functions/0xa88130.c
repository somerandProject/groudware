// rea decompile_all
// name: FUN_00a88130
// address: 0xa88130
// body: available
// range: 0xa88130-0xa88293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a88130(long *param_1,int param_2,long param_3)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = (int)param_1[1];
  lVar7 = (long)iVar10;
  if (iVar10 != 0) {
    lVar8 = lVar7 << 5;
    iVar9 = -iVar10;
    do {
      iVar10 = iVar10 + -1;
      lVar5 = *param_1;
      lVar7 = lVar7 + -1;
      lVar1 = lVar5 + lVar8;
      iVar4 = iVar10;
      if (*(int *)(lVar1 + -0x10) == param_2) {
        puVar3 = *(undefined8 **)(param_3 + 0x28);
        if (puVar3 != (undefined8 *)0x0) {
          (**(code **)*puVar3)(puVar3,lVar1 + -0x20);
        }
        lVar5 = lVar5 + lVar8;
        pvVar6 = *(void **)(lVar5 + -8);
        *(undefined8 *)(lVar5 + -8) = 0;
        if (pvVar6 != (void *)0x0) {
          FUN_010ebbbc(pvVar6);
          operator_delete(pvVar6);
        }
        iVar4 = iVar9 + (int)param_1[1];
        if (iVar4 + 1 <= iVar4) {
          iVar4 = iVar4 + 1;
        }
        FUN_00a901f0(*param_1 + lVar8 + -0x20,*param_1 + lVar8,iVar4);
        FUN_00a8e9c4(param_1,1);
        iVar4 = (int)lVar7;
      }
      lVar8 = lVar8 + -0x20;
      iVar9 = iVar9 + 1;
    } while (iVar4 != 0);
  }
  iVar10 = (int)param_1[5];
  lVar7 = (long)iVar10;
  if (iVar10 != 0) {
    lVar8 = lVar7 * 0x18 + -8;
    do {
      iVar10 = iVar10 + -1;
      lVar7 = lVar7 + -1;
      piVar2 = (int *)(param_1[4] + lVar8);
      iVar9 = iVar10;
      if (*piVar2 == param_2) {
        puVar3 = *(undefined8 **)(param_3 + 0x28);
        if (puVar3 != (undefined8 *)0x0) {
          (**(code **)*puVar3)(puVar3,piVar2 + -4);
        }
        FUN_00a88068(param_1 + 4,iVar10,1);
        iVar9 = (int)lVar7;
      }
      lVar8 = lVar8 + -0x18;
    } while (iVar9 != 0);
  }
  return;
}

