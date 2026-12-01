// rea decompile_all
// name: FUN_0104581c
// address: 0x104581c
// body: available
// range: 0x104581c-0x10459b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_0104581c(double param_1,undefined8 *param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar1 = *(int *)(param_2 + 4);
  uVar9 = *(uint *)((long)param_2 + 0x24);
  if ((int)uVar9 < iVar1) {
    lVar5 = param_2[6];
LAB_01045854:
    pdVar6 = (double *)(lVar5 + (long)(int)uVar9 * 0x18);
    *(uint *)((long)param_2 + 0x24) = uVar9 + 1;
    *pdVar6 = param_1;
    *(undefined1 *)(pdVar6 + 2) = param_3;
    if (0 < (int)uVar9) {
      do {
        uVar3 = uVar9 - 1;
        uVar2 = uVar3 >> 1;
        pdVar11 = (double *)(lVar5 + (ulong)uVar2 * 0x18);
        if (*pdVar11 <= param_1) {
          if (param_1 != *pdVar11) {
            return pdVar6;
          }
          if (*(byte *)(lVar5 + (ulong)uVar2 * 0x18 + 0x10) <= *(byte *)(pdVar6 + 2)) {
            return pdVar6;
          }
        }
        dVar7 = pdVar11[2];
        pdVar6 = (double *)(lVar5 + (ulong)uVar9 * 0x18);
        dVar14 = pdVar11[1];
        dVar12 = *pdVar11;
        dVar15 = pdVar6[1];
        dVar13 = *pdVar6;
        pdVar11[2] = pdVar6[2];
        pdVar11[1] = dVar15;
        *pdVar11 = dVar13;
        pdVar6 = (double *)(param_2[6] + (ulong)uVar9 * 0x18);
        pdVar6[1] = dVar14;
        *pdVar6 = dVar12;
        pdVar6[2] = dVar7;
        if (uVar3 < 8) {
          uVar8 = (ulong)(uVar2 + 1);
          if (uVar9 < 4) {
            uVar10 = param_2[uVar8 + 10];
            param_2[uVar8 + 10] = param_2[(ulong)(uVar9 + 1) + 10];
            param_2[(ulong)(uVar9 + 1) + 10] = uVar10;
            goto LAB_01045898;
          }
          FUN_01044850(*param_2,param_2[uVar8 + 10]);
          param_2[uVar8 + 10] = 0;
        }
        else {
LAB_01045898:
          if (uVar3 < 2) {
            return pdVar11;
          }
        }
        lVar5 = param_2[6];
        param_1 = *pdVar11;
        pdVar6 = pdVar11;
        uVar9 = uVar2;
      } while( true );
    }
  }
  else {
    uVar10 = param_2[6];
    iVar4 = FUN_00faf2a8();
    if (iVar4 == 0) {
      iVar1 = iVar1 * 2 + 8;
      uVar9 = iVar1 * 0x18;
      lVar5 = FUN_00fb019c(uVar10,uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
      if (lVar5 != 0) {
        uVar9 = *(uint *)((long)param_2 + 0x24);
        param_2[6] = lVar5;
        *(int *)(param_2 + 4) = iVar1;
        goto LAB_01045854;
      }
    }
    pdVar6 = (double *)0x0;
  }
  return pdVar6;
}

