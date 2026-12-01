// rea decompile_all
// name: FUN_00a2418c
// address: 0xa2418c
// body: available
// range: 0xa2418c-0xa244af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a2418c(int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if ((*param_1 == *param_2) && (iVar4 = param_1[4], iVar4 == param_2[4])) {
    lVar7 = *(long *)(param_1 + 2);
    lVar9 = (long)iVar4 + 1;
    lVar8 = *(long *)(param_2 + 2);
    lVar10 = (long)iVar4 * 0x18;
    while (lVar9 = lVar9 + -1, lVar9 != 0) {
      puVar5 = *(undefined4 **)(lVar7 + lVar10 + -0x18);
      puVar6 = *(undefined4 **)(lVar8 + lVar10 + -0x18);
      iVar4 = *(int *)(lVar7 + lVar10 + -0x10);
      puVar3 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = puVar5;
      }
      puVar5 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = puVar6;
      }
      if (iVar4 != *(int *)(lVar8 + lVar10 + -0x10)) {
        return false;
      }
      if ((iVar4 != 0) && (iVar4 = memcmp(puVar3,puVar5,(long)iVar4), iVar4 != 0)) {
        return false;
      }
      lVar1 = lVar7 + lVar10;
      lVar2 = lVar8 + lVar10;
      if (*(char *)(lVar1 + -8) != *(char *)(lVar2 + -8)) {
        return false;
      }
      lVar7 = lVar7 + -0x18;
      lVar8 = lVar8 + -0x18;
      if (*(char *)(lVar1 + -7) != *(char *)(lVar2 + -7)) {
        return false;
      }
    }
    iVar4 = param_1[8];
    if (iVar4 == param_2[8]) {
      lVar7 = *(long *)(param_1 + 6);
      lVar8 = *(long *)(param_2 + 6);
      lVar9 = (long)iVar4 + 1;
      lVar10 = (long)iVar4 * 0x18;
      while (lVar9 = lVar9 + -1, lVar9 != 0) {
        puVar5 = *(undefined4 **)(lVar7 + lVar10 + -0x18);
        puVar6 = *(undefined4 **)(lVar8 + lVar10 + -0x18);
        iVar4 = *(int *)(lVar7 + lVar10 + -0x10);
        puVar3 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = puVar5;
        }
        puVar5 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = puVar6;
        }
        if (iVar4 != *(int *)(lVar8 + lVar10 + -0x10)) {
          return false;
        }
        if ((iVar4 != 0) && (iVar4 = memcmp(puVar3,puVar5,(long)iVar4), iVar4 != 0)) {
          return false;
        }
        lVar1 = lVar7 + lVar10;
        lVar2 = lVar8 + lVar10;
        if (*(char *)(lVar1 + -8) != *(char *)(lVar2 + -8)) {
          return false;
        }
        lVar7 = lVar7 + -0x18;
        lVar8 = lVar8 + -0x18;
        if (*(char *)(lVar1 + -7) != *(char *)(lVar2 + -7)) {
          return false;
        }
      }
      iVar4 = param_1[0xc];
      if (iVar4 != param_2[0xc]) {
        return false;
      }
      lVar7 = *(long *)(param_1 + 10);
      lVar8 = *(long *)(param_2 + 10);
      lVar9 = (long)iVar4 + 1;
      lVar10 = (long)iVar4 * 0x18;
      while (lVar9 = lVar9 + -1, lVar9 != 0) {
        puVar5 = *(undefined4 **)(lVar7 + lVar10 + -0x18);
        puVar6 = *(undefined4 **)(lVar8 + lVar10 + -0x18);
        iVar4 = *(int *)(lVar7 + lVar10 + -0x10);
        puVar3 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = puVar5;
        }
        puVar5 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = puVar6;
        }
        if (iVar4 != *(int *)(lVar8 + lVar10 + -0x10)) {
          return false;
        }
        if ((iVar4 != 0) && (iVar4 = memcmp(puVar3,puVar5,(long)iVar4), iVar4 != 0)) {
          return false;
        }
        lVar1 = lVar7 + lVar10;
        lVar2 = lVar8 + lVar10;
        if (*(char *)(lVar1 + -8) != *(char *)(lVar2 + -8)) {
          return false;
        }
        lVar7 = lVar7 + -0x18;
        lVar8 = lVar8 + -0x18;
        if (*(char *)(lVar1 + -7) != *(char *)(lVar2 + -7)) {
          return false;
        }
      }
      iVar4 = param_1[0x10];
      if (iVar4 != param_2[0x10]) {
        return false;
      }
      lVar7 = *(long *)(param_1 + 0xe);
      lVar8 = *(long *)(param_2 + 0xe);
      lVar9 = (long)iVar4 + 1;
      lVar10 = (long)iVar4 * 0x18;
      while (lVar9 = lVar9 + -1, lVar9 != 0) {
        puVar5 = *(undefined4 **)(lVar7 + lVar10 + -0x18);
        puVar6 = *(undefined4 **)(lVar8 + lVar10 + -0x18);
        iVar4 = *(int *)(lVar7 + lVar10 + -0x10);
        puVar3 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          puVar3 = puVar5;
        }
        puVar5 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = puVar6;
        }
        if (iVar4 != *(int *)(lVar8 + lVar10 + -0x10)) {
          return false;
        }
        if ((iVar4 != 0) && (iVar4 = memcmp(puVar3,puVar5,(long)iVar4), iVar4 != 0)) {
          return false;
        }
        lVar1 = lVar7 + lVar10;
        lVar2 = lVar8 + lVar10;
        if (*(char *)(lVar1 + -8) != *(char *)(lVar2 + -8)) {
          return false;
        }
        lVar7 = lVar7 + -0x18;
        lVar8 = lVar8 + -0x18;
        if (*(char *)(lVar1 + -7) != *(char *)(lVar2 + -7)) {
          return false;
        }
      }
      if ((char)param_1[0x12] != (char)param_2[0x12]) {
        return false;
      }
      if (*(char *)((long)param_1 + 0x49) != *(char *)((long)param_2 + 0x49)) {
        return false;
      }
      if (*(char *)((long)param_1 + 0x4a) != *(char *)((long)param_2 + 0x4a)) {
        return false;
      }
      if (param_1[0x13] == param_2[0x13]) {
        return param_1[0x14] == param_2[0x14];
      }
      return false;
    }
  }
  return false;
}

