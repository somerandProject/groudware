// rea decompile_all
// name: FUN_01011a10
// address: 0x1011a10
// body: available
// range: 0x1011a10-0x1011c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01011a10(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  
  if (param_2 == (long *)0x0) {
    return (long *)0x0;
  }
  if (param_1 == 0) {
    plVar6 = (long *)FUN_00fafe64(0x10);
    if (plVar6 == (long *)0x0) {
      return (long *)0x0;
    }
    *(int *)(plVar6 + 1) = (int)param_2[1];
    puVar7 = (undefined8 *)FUN_00fafe64((long)(int)param_2[1] << 4);
LAB_01011a88:
    *plVar6 = (long)puVar7;
    if (puVar7 != (undefined8 *)0x0) {
LAB_01011b9c:
      if ((int)param_2[1] < 1) {
        return plVar6;
      }
      puVar12 = (undefined8 *)*param_2;
      uVar8 = FUN_00fb9830(param_1,*puVar12);
      lVar13 = param_2[1];
      *puVar7 = uVar8;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar12 + 1);
      if ((int)lVar13 < 2) {
        return plVar6;
      }
      lVar11 = 0;
      lVar13 = 1;
      do {
        lVar10 = *param_2;
        lVar14 = *plVar6;
        uVar8 = FUN_00fb9830(param_1,*(undefined8 *)(lVar10 + lVar11 + 0x10));
        lVar5 = param_2[1];
        lVar14 = lVar14 + lVar11;
        uVar3 = *(undefined4 *)(lVar10 + lVar11 + 0x18);
        lVar13 = lVar13 + 1;
        lVar11 = lVar11 + 0x10;
        *(undefined8 *)(lVar14 + 0x10) = uVar8;
        *(undefined4 *)(lVar14 + 0x18) = uVar3;
      } while (lVar13 < (int)lVar5);
      return plVar6;
    }
  }
  else {
    if (*(char *)(param_1 + 0x51) != '\0') {
      return (long *)0x0;
    }
    if (*(char *)(param_1 + 0x152) == '\0') {
LAB_01011aec:
      plVar6 = (long *)FUN_00fafe64(0x10);
      if (plVar6 == (long *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        return (long *)0x0;
      }
      cVar4 = *(char *)(param_1 + 0x51);
      *(int *)(plVar6 + 1) = (int)param_2[1];
      if (cVar4 == '\0') goto LAB_01011b10;
    }
    else {
      if (*(ushort *)(param_1 + 0x150) < 0x10) {
        piVar9 = (int *)(param_1 + 0x160);
LAB_01011ae0:
        *piVar9 = *piVar9 + 1;
        goto LAB_01011aec;
      }
      plVar6 = *(long **)(param_1 + 0x168);
      if (plVar6 == (long *)0x0) {
        piVar9 = (int *)(param_1 + 0x164);
        goto LAB_01011ae0;
      }
      iVar2 = *(int *)(param_1 + 0x154);
      iVar1 = iVar2 + 1;
      *(long *)(param_1 + 0x168) = *plVar6;
      *(int *)(param_1 + 0x154) = iVar1;
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
      if (*(int *)(param_1 + 0x158) <= iVar2) {
        *(int *)(param_1 + 0x158) = iVar1;
      }
      *(int *)(plVar6 + 1) = (int)param_2[1];
LAB_01011b10:
      if (*(char *)(param_1 + 0x152) != '\0') {
        if ((ulong)*(ushort *)(param_1 + 0x150) < (ulong)((long)(int)param_2[1] * 0x10)) {
          piVar9 = (int *)(param_1 + 0x160);
        }
        else {
          puVar7 = *(undefined8 **)(param_1 + 0x168);
          if (puVar7 != (undefined8 *)0x0) {
            iVar2 = *(int *)(param_1 + 0x154);
            iVar1 = iVar2 + 1;
            *(undefined8 *)(param_1 + 0x168) = *puVar7;
            *(int *)(param_1 + 0x154) = iVar1;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar2) {
              *(int *)(param_1 + 0x158) = iVar1;
            }
            goto LAB_01011a88;
          }
          piVar9 = (int *)(param_1 + 0x164);
        }
        *piVar9 = *piVar9 + 1;
      }
      puVar7 = (undefined8 *)FUN_00fafe64();
      if (puVar7 != (undefined8 *)0x0) {
        *plVar6 = (long)puVar7;
        goto LAB_01011b9c;
      }
      *(undefined1 *)(param_1 + 0x51) = 1;
    }
    *plVar6 = 0;
  }
  FUN_00faf0e0(param_1,plVar6);
  return (long *)0x0;
}

