// rea decompile_all
// name: FUN_00a801bc
// address: 0xa801bc
// body: available
// range: 0xa801bc-0xa80317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa80314 to 0xa229fc FUN_00a229fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a801bc(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    lVar8 = param_4[1];
    plVar6 = (long *)(*param_1 + (long)(int)param_2 * 0x18);
    *(uint *)(param_1 + 1) = param_2 + 1;
    *(int *)(plVar6 + 1) = (int)lVar8;
    lVar8 = *param_4;
    *param_4 = 0;
    lVar10 = param_4[2];
    param_4[2] = 0;
    *plVar6 = lVar8;
    plVar6[2] = lVar10;
    return;
  }
  lVar10 = *param_1;
  lVar13 = *param_4;
  *param_4 = 0;
  plVar6 = (long *)param_4[2];
  param_4[2] = 0;
  puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar3 * 0x18);
  lVar8 = param_4[1];
  uVar9 = puVar11[-3];
  puVar11[-3] = 0;
  uVar12 = puVar11[-1];
  puVar11[-1] = 0;
  *puVar11 = uVar9;
  iVar1 = uVar3 + 1;
  *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar11 + -2);
  puVar11[2] = uVar12;
  *(int *)(param_1 + 1) = iVar1;
  if (2 < (int)(iVar1 - param_2)) {
    iVar2 = uVar3 + ~param_2;
    lVar10 = lVar10 + (long)(int)param_2 * 0x18;
    iVar1 = ~param_2 + iVar1;
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    FUN_00a803e8(lVar10 + 0x18,lVar10,iVar2);
    lVar10 = *param_1;
  }
  lVar7 = (long)(int)param_2 * 0x18;
  lVar4 = *(long *)(lVar10 + lVar7);
  *(long *)(lVar10 + lVar7) = lVar13;
  if (lVar4 != lVar13) {
    FUN_00a229fc();
  }
  lVar10 = lVar10 + (long)(int)param_2 * 0x18;
  plVar5 = *(long **)(lVar10 + 0x10);
  *(int *)(lVar10 + 8) = (int)lVar8;
  *(long **)(lVar10 + 0x10) = plVar6;
  if ((plVar5 != plVar6) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_00a229fc(0);
  return;
}

