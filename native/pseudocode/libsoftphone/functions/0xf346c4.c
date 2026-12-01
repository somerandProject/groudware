// rea decompile_all
// name: FUN_00f346c4
// address: 0xf346c4
// body: available
// range: 0xf346c4-0xf3488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f346c4(undefined8 param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  
  if (param_3 < param_4) {
    lVar4 = (long)param_4 * 8;
    do {
      uVar7 = (ulong)((uint)(param_3 + param_4) >> 1);
      iVar1 = FUN_00f3488c(param_1,*(undefined8 *)(param_2 + (long)param_3 * 8),
                           *(undefined8 *)(param_2 + uVar7 * 8));
      lVar6 = (long)param_3 * 8;
      lVar8 = uVar7 * 8;
      if (iVar1 < 1) {
        uVar3 = *(undefined8 *)(param_2 + uVar7 * 8);
      }
      else {
        uVar3 = *(undefined8 *)(param_2 + lVar6);
        *(undefined8 *)(param_2 + lVar6) = *(undefined8 *)(param_2 + lVar8);
        *(undefined8 *)(param_2 + lVar8) = uVar3;
      }
      iVar1 = FUN_00f3488c(param_1,uVar3,*(undefined8 *)(param_2 + (long)param_4 * 8));
      if (0 < iVar1) {
        uVar3 = *(undefined8 *)(param_2 + lVar8);
        *(undefined8 *)(param_2 + lVar8) = *(undefined8 *)(param_2 + lVar4);
        *(undefined8 *)(param_2 + lVar4) = uVar3;
        iVar1 = FUN_00f3488c(param_1,*(undefined8 *)(param_2 + (long)param_3 * 8),
                             *(undefined8 *)(param_2 + lVar8));
        if (0 < iVar1) {
          uVar3 = *(undefined8 *)(param_2 + lVar6);
          *(undefined8 *)(param_2 + lVar6) = *(undefined8 *)(param_2 + lVar8);
          *(undefined8 *)(param_2 + lVar8) = uVar3;
        }
      }
      iVar1 = param_3 + 1;
      if (param_4 + -1 <= iVar1) {
        return;
      }
      uVar3 = *(undefined8 *)(param_2 + uVar7 * 8);
      iVar11 = param_4 + -1;
      while( true ) {
        puVar9 = (undefined8 *)(param_2 + 8 + (long)iVar11 * 8);
        do {
          iVar12 = iVar11;
          puVar9 = puVar9 + -1;
          iVar2 = FUN_00f3488c(param_1,*puVar9,uVar3);
          iVar11 = iVar12 + -1;
        } while (0 < iVar2);
        if (iVar12 <= iVar1) break;
        puVar10 = (undefined8 *)(param_2 + (long)iVar1 * 8);
        while (iVar2 = FUN_00f3488c(param_1,*puVar10,uVar3), iVar2 < 1) {
          iVar1 = iVar1 + 1;
          puVar10 = puVar10 + 1;
          if (iVar12 == iVar1) {
            iVar1 = iVar12;
            goto LAB_00f34844;
          }
        }
        uVar5 = *puVar10;
        *puVar10 = *puVar9;
        *puVar9 = uVar5;
      }
LAB_00f34844:
      FUN_00f346c4(param_1,param_2,param_3,iVar1);
      param_3 = iVar1 + 1;
    } while (param_3 < param_4);
  }
  return;
}

