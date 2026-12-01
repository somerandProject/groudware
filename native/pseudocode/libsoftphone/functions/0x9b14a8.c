// rea decompile_all
// name: FUN_009b14a8
// address: 0x9b14a8
// body: available
// range: 0x9b14a8-0x9b1747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b14a8(long *param_1,int param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar6 = (int)param_1[1];
  if (iVar6 < 0) {
    iVar6 = iVar6 + 1;
  }
  do {
    if (iVar6 >> 1 <= param_2) {
      return;
    }
    uVar5 = (long)param_2 << 1 | 1;
    plVar1 = (long *)(*param_1 + (long)param_2 * 0x10);
    plVar3 = (long *)(*param_1 + uVar5 * 0x10);
    iVar14 = FUN_0070c664(plVar3,&PTR_s_contactId_013ceed8);
    piVar8 = &DAT_0148bbe8;
    if (iVar14 != (int)plVar3[1]) {
      piVar8 = (int *)(*plVar3 + (long)iVar14 * 0x28 + 0x10);
    }
    iVar14 = *piVar8;
    iVar15 = FUN_0070c664(plVar1,&PTR_s_contactId_013ceed8);
    piVar7 = &DAT_0148bbe8;
    if (iVar15 != (int)plVar1[1]) {
      piVar7 = (int *)(*plVar1 + (long)iVar15 * 0x28 + 0x10);
    }
    piVar8 = piVar8 + 2;
    if (iVar14 != 1) {
      piVar8 = (int *)&DAT_0148bc10;
    }
    piVar9 = piVar7 + 2;
    if (*piVar7 != 1) {
      piVar9 = (int *)&DAT_0148bc10;
    }
    iVar15 = piVar8[2];
    iVar12 = piVar9[2];
    iVar14 = iVar12;
    if (iVar15 <= iVar12) {
      iVar14 = iVar15;
    }
    if (iVar14 == 0) {
LAB_009b15d0:
      iVar16 = 0x1000000;
      if (iVar15 < iVar12) {
        iVar16 = -0x1000000;
      }
      iVar14 = 0;
      if (iVar15 != iVar12) {
        iVar14 = iVar16;
      }
    }
    else {
      puVar10 = &DAT_002bc31a;
      if (*(undefined4 **)piVar9 != (undefined4 *)0x0) {
        puVar10 = *(undefined4 **)piVar9;
      }
      puVar11 = &DAT_002bc31a;
      if (*(undefined4 **)piVar8 != (undefined4 *)0x0) {
        puVar11 = *(undefined4 **)piVar8;
      }
      iVar16 = memcmp(puVar11,puVar10,(long)iVar14);
      iVar14 = 0x1000000;
      if (iVar16 < 0) {
        iVar14 = -0x1000000;
      }
      if (iVar16 == 0) goto LAB_009b15d0;
    }
    iVar15 = param_2 * 2 + 2;
    iVar12 = (int)uVar5;
    if (iVar14 < 1) {
      iVar12 = param_2;
    }
    iVar14 = iVar12;
    if (iVar15 != (int)param_1[1]) {
      plVar1 = (long *)(*param_1 + (long)iVar15 * 0x10);
      plVar3 = (long *)(*param_1 + (long)iVar12 * 0x10);
      iVar14 = FUN_0070c664(plVar1,&PTR_s_contactId_013ceed8);
      piVar8 = &DAT_0148bbe8;
      if (iVar14 != (int)plVar1[1]) {
        piVar8 = (int *)(*plVar1 + (long)iVar14 * 0x28 + 0x10);
      }
      iVar14 = *piVar8;
      iVar16 = FUN_0070c664(plVar3,&PTR_s_contactId_013ceed8);
      piVar7 = &DAT_0148bbe8;
      if (iVar16 != (int)plVar3[1]) {
        piVar7 = (int *)(*plVar3 + (long)iVar16 * 0x28 + 0x10);
      }
      piVar8 = piVar8 + 2;
      if (iVar14 != 1) {
        piVar8 = (int *)&DAT_0148bc10;
      }
      piVar9 = piVar7 + 2;
      if (*piVar7 != 1) {
        piVar9 = (int *)&DAT_0148bc10;
      }
      iVar16 = piVar8[2];
      iVar13 = piVar9[2];
      iVar14 = iVar13;
      if (iVar16 <= iVar13) {
        iVar14 = iVar16;
      }
      if (iVar14 == 0) {
LAB_009b16d0:
        iVar14 = 0x1000000;
        if (iVar16 < iVar13) {
          iVar14 = -0x1000000;
        }
        iVar17 = 0;
        if (iVar16 != iVar13) {
          iVar17 = iVar14;
        }
      }
      else {
        puVar10 = &DAT_002bc31a;
        if (*(undefined4 **)piVar9 != (undefined4 *)0x0) {
          puVar10 = *(undefined4 **)piVar9;
        }
        puVar11 = &DAT_002bc31a;
        if (*(undefined4 **)piVar8 != (undefined4 *)0x0) {
          puVar11 = *(undefined4 **)piVar8;
        }
        iVar14 = memcmp(puVar11,puVar10,(long)iVar14);
        iVar17 = 0x1000000;
        if (iVar14 < 0) {
          iVar17 = -0x1000000;
        }
        if (iVar14 == 0) goto LAB_009b16d0;
      }
      iVar14 = iVar15;
      if (iVar17 < 1) {
        iVar14 = iVar12;
      }
    }
    if (iVar14 == param_2) {
      return;
    }
    puVar2 = (undefined8 *)(*param_1 + (long)iVar14 * 0x10);
    puVar4 = (undefined8 *)(*param_1 + (long)param_2 * 0x10);
    uVar18 = *puVar4;
    uVar19 = puVar2[1];
    *puVar4 = *puVar2;
    uVar20 = puVar4[1];
    *puVar2 = uVar18;
    puVar4[1] = uVar19;
    puVar2[1] = uVar20;
    param_2 = iVar14;
  } while( true );
}

