// rea decompile_all
// name: FUN_00f5daa0
// address: 0xf5daa0
// body: available
// range: 0xf5daa0-0xf5dc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5dc60 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5daa0(long param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *__ptr;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  plVar5 = *(long **)(param_1 + 0x10);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x48))(plVar5,(long)param_2 << 3 | 4);
    uVar6 = FUN_00f74f04(*(undefined8 *)(param_1 + 0x10));
    (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),uVar6);
    uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    if (uVar3 != 0) {
      __ptr = calloc((long)(int)(uVar3 + 1),8);
      if (0 < (int)uVar3) {
        iVar10 = 0;
        uVar11 = (ulong)uVar3;
        puVar8 = __ptr;
        do {
          iVar2 = *(int *)(param_1 + 0x34);
          iVar4 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
          iVar1 = 0;
          if (iVar2 != 2) {
            iVar1 = iVar10;
          }
          iVar10 = iVar4 + iVar1;
          uVar6 = FUN_00f2ea34(*(undefined8 *)(param_1 + 8),iVar10);
          uVar11 = uVar11 - 1;
          *puVar8 = uVar6;
          puVar8 = puVar8 + 1;
        } while (uVar11 != 0);
      }
      __ptr[(int)uVar3] = 0;
      plVar5 = calloc((long)(int)uVar3,8);
      if ((int)uVar3 < 1) {
        (**(code **)(*param_3 + 0x20))(param_3,param_2);
      }
      else {
        uVar12 = (ulong)uVar3;
        lVar13 = 0;
        uVar11 = uVar12;
        plVar9 = plVar5;
        do {
          lVar7 = FUN_00f74fe8(*(undefined8 *)(param_1 + 0x18));
          lVar13 = lVar7 + lVar13;
          uVar11 = uVar11 - 1;
          *plVar9 = lVar13;
          plVar9 = plVar9 + 1;
        } while (uVar11 != 0);
        (**(code **)(*param_3 + 0x20))(param_3,param_2);
        if (0 < (int)uVar3) {
          puVar8 = __ptr;
          plVar9 = plVar5;
          do {
            FUN_00f5d258(param_1,*puVar8,*plVar9,param_3);
            uVar12 = uVar12 - 1;
            puVar8 = puVar8 + 1;
            plVar9 = plVar9 + 1;
          } while (uVar12 != 0);
        }
      }
      free(plVar5);
      free(__ptr);
      return;
    }
  }
  return;
}

