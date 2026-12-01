// rea decompile_all
// name: FUN_00c1a318
// address: 0xc1a318
// body: available
// range: 0xc1a318-0xc1a527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c1a318(int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  if (*param_1 != *param_2) goto switchD_00c1a36c_default;
  bVar6 = true;
  switch(*param_1) {
  case 0:
    goto switchD_00c1a36c_caseD_0;
  case 1:
    iVar7 = param_1[4];
    puVar3 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 2) != (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 2);
    }
    puVar9 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
      puVar9 = *(undefined4 **)(param_2 + 2);
    }
    if (iVar7 == param_2[4]) {
      if (iVar7 == 0) {
        return true;
      }
      iVar7 = memcmp(puVar3,puVar9,(long)iVar7);
      bVar6 = iVar7 == 0;
      goto switchD_00c1a36c_caseD_0;
    }
    break;
  case 2:
    iVar7 = param_1[4];
    if (iVar7 == param_2[4]) {
      lVar11 = (long)iVar7 + 1;
      lVar14 = (long)iVar7 * 0x18 + -0x18;
      lVar13 = *(long *)(param_1 + 2) + lVar14;
      lVar14 = *(long *)(param_2 + 2) + lVar14;
      do {
        lVar11 = lVar11 + -1;
        if (lVar11 == 0) {
          return true;
        }
        uVar8 = FUN_00c1a318(lVar13,lVar14);
        lVar13 = lVar13 + -0x18;
        lVar14 = lVar14 + -0x18;
      } while ((uVar8 & 1) != 0);
      return lVar11 == 0;
    }
    break;
  case 3:
    iVar7 = param_1[4];
    if (iVar7 == param_2[4]) {
      lVar13 = (long)iVar7 * 0x28;
      lVar11 = (long)iVar7 + 1;
      do {
        lVar11 = lVar11 + -1;
        if (lVar11 == 0) {
          return true;
        }
        lVar14 = *(long *)(param_1 + 2);
        lVar12 = *(long *)(param_2 + 2);
        lVar1 = lVar14 + lVar13;
        lVar2 = lVar12 + lVar13;
        iVar4 = *(int *)(lVar1 + -0x20);
        iVar5 = *(int *)(lVar2 + -0x20);
        iVar7 = iVar5;
        if (iVar4 <= iVar5) {
          iVar7 = iVar4;
        }
        if (iVar7 == 0) {
          if (iVar4 != iVar5) break;
        }
        else {
          puVar10 = *(undefined4 **)(lVar2 + -0x28);
          puVar9 = *(undefined4 **)(lVar1 + -0x28);
          puVar3 = &DAT_002bc31a;
          if (puVar10 != (undefined4 *)0x0) {
            puVar3 = puVar10;
          }
          puVar10 = &DAT_002bc31a;
          if (puVar9 != (undefined4 *)0x0) {
            puVar10 = puVar9;
          }
          iVar7 = memcmp(puVar10,puVar3,(long)iVar7);
          if (iVar7 != 0 || iVar4 != iVar5) break;
        }
        lVar14 = lVar14 + lVar13;
        lVar12 = lVar12 + lVar13;
        lVar13 = lVar13 + -0x28;
        uVar8 = FUN_00c1a318(lVar14 + -0x18,lVar12 + -0x18);
        if ((uVar8 & 1) == 0) {
          return false;
        }
      } while( true );
    }
    break;
  case 4:
    return ((char)param_1[2] == '\0') != ((char)param_2[2] != '\0');
  case 5:
    bVar6 = *(long *)(param_1 + 2) == *(long *)(param_2 + 2);
    goto switchD_00c1a36c_caseD_0;
  case 6:
    bVar6 = false;
    if (!NAN(*(double *)(param_1 + 2)) && !NAN(*(double *)(param_2 + 2))) {
      bVar6 = *(double *)(param_1 + 2) == *(double *)(param_2 + 2);
    }
    goto switchD_00c1a36c_caseD_0;
  }
switchD_00c1a36c_default:
  bVar6 = false;
switchD_00c1a36c_caseD_0:
  return bVar6;
}

