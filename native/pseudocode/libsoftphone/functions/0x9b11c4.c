// rea decompile_all
// name: FUN_009b11c4
// address: 0x9b11c4
// body: available
// range: 0x9b11c4-0x9b14a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b11c4(long *param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    iVar2 = iVar2 + 1;
  }
  do {
    if (iVar2 >> 1 <= param_2) {
      return;
    }
    lVar15 = *param_1;
    uVar1 = (long)param_2 << 1 | 1;
    piVar13 = (int *)(lVar15 + uVar1 * 0x18);
    plVar3 = (long *)(piVar13 + 2);
    if (*piVar13 != 3) {
      plVar3 = &DAT_0148bc00;
    }
    iVar9 = FUN_0070c664(plVar3,&PTR_s_addressId_013cf068);
    piVar14 = (int *)(lVar15 + (long)param_2 * 0x18);
    piVar13 = &DAT_0148bbe8;
    if (iVar9 != (int)plVar3[1]) {
      piVar13 = (int *)(*plVar3 + (long)iVar9 * 0x28 + 0x10);
    }
    plVar3 = (long *)(piVar14 + 2);
    if (*piVar14 != 3) {
      plVar3 = &DAT_0148bc00;
    }
    iVar9 = *piVar13;
    iVar10 = FUN_0070c664(plVar3,&PTR_s_addressId_013cf068);
    piVar14 = &DAT_0148bbe8;
    if (iVar10 != (int)plVar3[1]) {
      piVar14 = (int *)(*plVar3 + (long)iVar10 * 0x28 + 0x10);
    }
    piVar13 = piVar13 + 2;
    if (iVar9 != 1) {
      piVar13 = (int *)&DAT_0148bc10;
    }
    piVar4 = piVar14 + 2;
    if (*piVar14 != 1) {
      piVar4 = (int *)&DAT_0148bc10;
    }
    iVar10 = piVar13[2];
    iVar7 = piVar4[2];
    iVar9 = iVar7;
    if (iVar10 <= iVar7) {
      iVar9 = iVar10;
    }
    if (iVar9 == 0) {
LAB_009b1314:
      iVar11 = 0x1000000;
      if (iVar10 < iVar7) {
        iVar11 = -0x1000000;
      }
      iVar9 = 0;
      if (iVar10 != iVar7) {
        iVar9 = iVar11;
      }
    }
    else {
      puVar5 = &DAT_002bc31a;
      if (*(undefined4 **)piVar4 != (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)piVar4;
      }
      puVar6 = &DAT_002bc31a;
      if (*(undefined4 **)piVar13 != (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)piVar13;
      }
      iVar11 = memcmp(puVar6,puVar5,(long)iVar9);
      iVar9 = 0x1000000;
      if (iVar11 < 0) {
        iVar9 = -0x1000000;
      }
      if (iVar11 == 0) goto LAB_009b1314;
    }
    iVar10 = param_2 * 2 + 2;
    iVar7 = (int)uVar1;
    if (iVar9 < 1) {
      iVar7 = param_2;
    }
    iVar9 = iVar7;
    if (iVar10 != (int)param_1[1]) {
      lVar15 = *param_1;
      piVar13 = (int *)(lVar15 + (long)iVar10 * 0x18);
      plVar3 = (long *)(piVar13 + 2);
      if (*piVar13 != 3) {
        plVar3 = &DAT_0148bc00;
      }
      iVar9 = FUN_0070c664(plVar3,&PTR_s_addressId_013cf068);
      piVar14 = (int *)(lVar15 + (long)iVar7 * 0x18);
      piVar13 = &DAT_0148bbe8;
      if (iVar9 != (int)plVar3[1]) {
        piVar13 = (int *)(*plVar3 + (long)iVar9 * 0x28 + 0x10);
      }
      plVar3 = (long *)(piVar14 + 2);
      if (*piVar14 != 3) {
        plVar3 = &DAT_0148bc00;
      }
      iVar9 = *piVar13;
      iVar11 = FUN_0070c664(plVar3,&PTR_s_addressId_013cf068);
      piVar14 = &DAT_0148bbe8;
      if (iVar11 != (int)plVar3[1]) {
        piVar14 = (int *)(*plVar3 + (long)iVar11 * 0x28 + 0x10);
      }
      piVar13 = piVar13 + 2;
      if (iVar9 != 1) {
        piVar13 = (int *)&DAT_0148bc10;
      }
      piVar4 = piVar14 + 2;
      if (*piVar14 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      iVar11 = piVar13[2];
      iVar8 = piVar4[2];
      iVar9 = iVar8;
      if (iVar11 <= iVar8) {
        iVar9 = iVar11;
      }
      if (iVar9 == 0) {
LAB_009b1440:
        iVar9 = 0x1000000;
        if (iVar11 < iVar8) {
          iVar9 = -0x1000000;
        }
        iVar12 = 0;
        if (iVar11 != iVar8) {
          iVar12 = iVar9;
        }
      }
      else {
        puVar5 = &DAT_002bc31a;
        if (*(undefined4 **)piVar4 != (undefined4 *)0x0) {
          puVar5 = *(undefined4 **)piVar4;
        }
        puVar6 = &DAT_002bc31a;
        if (*(undefined4 **)piVar13 != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)piVar13;
        }
        iVar9 = memcmp(puVar6,puVar5,(long)iVar9);
        iVar12 = 0x1000000;
        if (iVar9 < 0) {
          iVar12 = -0x1000000;
        }
        if (iVar9 == 0) goto LAB_009b1440;
      }
      iVar9 = iVar10;
      if (iVar12 < 1) {
        iVar9 = iVar7;
      }
    }
    if (iVar9 == param_2) {
      return;
    }
    FUN_0073ae24(*param_1 + (long)param_2 * 0x18,*param_1 + (long)iVar9 * 0x18);
    param_2 = iVar9;
  } while( true );
}

