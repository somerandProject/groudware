// rea decompile_all
// name: FUN_01076e94
// address: 0x1076e94
// body: available
// range: 0x1076e94-0x1077083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01076e94(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  undefined8 uVar17;
  double dVar18;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  iVar2 = (int)param_2[1];
  iVar9 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 8);
  local_60 = *param_2;
  local_50 = *(long *)(param_1 + 0x38) + (long)*(int *)(param_1 + 8) * 8;
  iVar10 = iVar2;
  if (iVar9 <= iVar2) {
    iVar10 = iVar9;
  }
  local_58 = iVar10;
  local_48 = iVar10;
  FUN_010766e4(&local_60,&local_50);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar10;
  iVar9 = (int)param_2[1] - iVar10;
  *(int *)(param_2 + 1) = iVar9;
  *param_2 = *param_2 + (long)iVar10 * 8;
  if ((int)param_3[1] != 0) {
    puVar11 = (undefined8 *)*param_3;
    do {
      iVar8 = *(int *)(param_1 + 0x2c);
      iVar9 = *(int *)(param_1 + 0x18);
      iVar4 = *(int *)(param_1 + 0x24);
      local_50 = *(long *)(param_1 + 0x38);
      uVar5 = iVar8 - 1;
      uVar6 = iVar9 - 1;
      uVar17 = *puVar11;
      *(undefined4 *)(param_1 + 0x20) = 0;
      lVar1 = local_50 + (long)iVar4 * 8;
      *(uint *)(param_1 + 0x18) = uVar6;
      *(undefined8 *)(lVar1 + (ulong)(uVar6 & uVar5) * 8) = uVar17;
      iVar10 = 0;
      uVar13 = *(ulong *)(param_1 + 0x10);
      uVar14 = uVar13 >> 0x20;
      if (uVar14 != 0) {
        iVar3 = *(int *)(param_1 + 0x28);
        uVar15 = 0;
        iVar10 = 0;
        iVar12 = *(int *)(param_1 + 0x1c);
        pdVar16 = (double *)(local_50 + ((long)iVar3 + (long)iVar4 + (long)iVar8) * 8 + -8);
        do {
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            dVar18 = 0.0;
            pdVar7 = pdVar16;
            iVar8 = iVar3;
            do {
              uVar6 = iVar9 + -2 + iVar8;
              iVar8 = iVar8 + -1;
              dVar18 = dVar18 + *(double *)(lVar1 + (ulong)(uVar6 & uVar5) * 8) * *pdVar7;
              pdVar7 = pdVar7 + -1;
            } while (iVar8 != 0);
            *(double *)(local_50 + (long)iVar10 * 8) = dVar18;
            iVar10 = iVar10 + 1;
            iVar12 = (int)uVar13;
            *(int *)(param_1 + 0x20) = iVar10;
          }
          uVar15 = uVar15 + 1;
          pdVar16 = pdVar16 + iVar3;
        } while (uVar15 != uVar14);
        *(int *)(param_1 + 0x1c) = iVar12;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      local_60 = *param_2;
      iVar9 = (int)param_2[1];
      if (iVar10 <= (int)param_2[1]) {
        iVar9 = iVar10;
      }
      local_58 = iVar9;
      local_48 = iVar9;
      FUN_010766e4(&local_60,&local_50);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar9;
      *(int *)(param_2 + 1) = (int)param_2[1] - iVar9;
      *param_2 = *param_2 + (long)iVar9 * 8;
      iVar10 = (int)param_3[1] + -1;
      puVar11 = (undefined8 *)(*param_3 + 8);
      *(int *)(param_3 + 1) = iVar10;
      *param_3 = (long)puVar11;
    } while (iVar10 != 0);
    iVar9 = (int)param_2[1];
  }
  return iVar2 - iVar9;
}

