// rea decompile_all
// name: FUN_00cbdbfc
// address: 0xcbdbfc
// body: available
// range: 0xcbdbfc-0xcbddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcbdd9c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cbdd3c) */
/* WARNING: Removing unreachable block (ram,0x00cbdd58) */
/* WARNING: Removing unreachable block (ram,0x00cbdd64) */
/* WARNING: Removing unreachable block (ram,0x00cbdd6c) */
/* WARNING: Removing unreachable block (ram,0x00cbdd84) */

void FUN_00cbdbfc(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  long lVar12;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    uVar10 = *param_4;
    *(uint *)(param_1 + 1) = param_2 + 1;
    *puVar1 = uVar10;
    *param_4 = &DAT_003217e4;
    puVar1[1] = param_4[1];
    param_4[1] = &DAT_003217e4;
  }
  else {
    iVar7 = uVar6 + 1;
    *(int *)(param_1 + 1) = iVar7;
    lVar12 = *param_1;
    uVar10 = *param_4;
    uVar4 = param_4[1];
    puVar1 = (undefined8 *)(lVar12 + (long)(int)uVar6 * 0x10);
    *param_4 = &DAT_003217e4;
    param_4[1] = &DAT_003217e4;
    uVar3 = puVar1[-2];
    uVar5 = puVar1[-1];
    puVar1[-2] = &DAT_003217e4;
    puVar1[-1] = &DAT_003217e4;
    *puVar1 = uVar3;
    puVar1[1] = uVar5;
    if (2 < (int)(iVar7 - param_2)) {
      iVar7 = iVar7 - (int)((long)(int)param_2 + 1);
      iVar2 = uVar6 + ~param_2;
      if (iVar7 <= (int)(uVar6 + ~param_2)) {
        iVar2 = iVar7;
      }
      FUN_00cbddb4(lVar12 + ((long)(int)param_2 + 1) * 0x10,lVar12 + (long)(int)param_2 * 0x10,iVar2
                  );
      lVar12 = *param_1;
    }
    lVar9 = (long)(int)param_2 * 0x10;
    lVar8 = *(long *)(lVar12 + lVar9);
    *(undefined8 *)(lVar12 + lVar9) = uVar10;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar7 == 1) {
        operator_delete__(pvVar11);
      }
    }
    lVar12 = lVar12 + (long)(int)param_2 * 0x10;
    lVar8 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar4;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar7 == 1) {
        operator_delete__(pvVar11);
      }
    }
  }
  return;
}

