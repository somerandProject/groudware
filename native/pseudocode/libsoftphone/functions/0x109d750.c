// rea decompile_all
// name: FUN_0109d750
// address: 0x109d750
// body: available
// range: 0x109d750-0x109d9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0109d750(long *param_1,long *param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  undefined4 uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  long local_50;
  uint local_48;
  long local_40;
  uint local_38;
  
  if (param_3 == 1) {
    uVar8 = (ulong)*(uint *)(param_1 + 1);
    lVar9 = *param_2;
    lVar10 = (long)(int)param_2[1] + -1;
    if (*(uint *)(param_1 + 1) == 0) {
      uVar12 = 0;
    }
    else {
      uVar16 = (ulong)*(uint *)(lVar9 + lVar10 * 4);
      lVar14 = 0;
      puVar17 = (uint *)*param_1;
      do {
        uVar8 = uVar8 - 1;
        uVar1 = (ulong)*puVar17 | lVar14 << 0x20;
        uVar4 = 0;
        if (uVar16 != 0) {
          uVar4 = uVar1 / uVar16;
        }
        lVar14 = uVar1 - uVar4 * uVar16;
        uVar12 = (undefined4)lVar14;
        *puVar17 = (uint)uVar4;
        puVar17 = puVar17 + 1;
      } while (uVar8 != 0);
    }
    *(undefined4 *)(lVar9 + lVar10 * 4) = uVar12;
    return 1;
  }
  if (param_3 == 0) {
    if ((int)param_1[1] != 0) {
      memset((void *)*param_1,0,(long)(int)param_1[1] << 2);
    }
    iVar18 = (int)param_2[1];
    if (iVar18 == 0) {
      return 1;
    }
    pvVar6 = (void *)*param_2;
LAB_0109d79c:
    memset(pvVar6,0,(long)iVar18 << 2);
  }
  else {
    pvVar11 = (void *)*param_1;
    pvVar6 = (void *)*param_2;
    uVar7 = *(uint *)(param_1 + 1);
    uVar8 = (ulong)uVar7;
    uVar13 = *(uint *)(param_2 + 1);
    if ((pvVar11 != pvVar6) || (uVar7 != uVar13)) {
      if (uVar7 == 0) {
        uVar15 = 0;
        iVar18 = 0;
        iVar19 = 0;
        uVar20 = 0;
        if (uVar13 == 0) goto LAB_0109d874;
LAB_0109d838:
        uVar16 = 0;
        do {
          iVar19 = iVar18;
          if (*(int *)((long)pvVar6 + uVar16 * 4) != 0) goto LAB_0109d878;
          uVar16 = uVar16 + 1;
        } while (uVar13 != uVar16);
        uVar16 = (ulong)uVar13;
      }
      else {
        uVar16 = 0;
        do {
          if (*(int *)((long)pvVar11 + uVar16 * 4) != 0) goto LAB_0109d830;
          uVar16 = uVar16 + 1;
        } while (uVar8 != uVar16);
        uVar16 = uVar8;
LAB_0109d830:
        uVar15 = (uint)uVar16;
        iVar18 = uVar7 - uVar15;
        iVar19 = iVar18;
        uVar20 = uVar15;
        if (uVar13 != 0) goto LAB_0109d838;
LAB_0109d874:
        uVar15 = uVar20;
        uVar16 = 0;
      }
LAB_0109d878:
      iVar18 = uVar13 - (int)uVar16;
      uVar20 = 0xff;
      if (iVar18 <= iVar19) {
        uVar20 = 1;
      }
      if (iVar19 == iVar18) {
        if (uVar7 == uVar15) goto LAB_0109d8e0;
        puVar17 = (uint *)((long)pvVar11 + (long)(int)uVar15 * 4);
        puVar21 = (uint *)((long)pvVar6 + (long)(int)uVar16 * 4);
        iVar18 = ~uVar15 + uVar7;
        do {
          uVar15 = *puVar17;
          uVar3 = *puVar21;
          bVar5 = iVar18 != 0;
          puVar17 = puVar17 + 1;
          puVar21 = puVar21 + 1;
          iVar18 = iVar18 + -1;
        } while (uVar15 == uVar3 && bVar5);
        uVar2 = 0xff;
        if (uVar3 <= uVar15) {
          uVar2 = 1;
        }
        uVar20 = 0;
        if (uVar15 != uVar3) {
          uVar20 = uVar2;
        }
      }
      if (uVar20 >> 7 != 0) {
        uVar20 = uVar13;
        if ((int)uVar7 <= (int)uVar13) {
          uVar20 = uVar7;
        }
        if ((int)uVar7 < (int)uVar13) {
          uVar15 = uVar13 - uVar20;
          if (uVar15 != 0) {
            memset(pvVar6,0,-(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2);
            pvVar11 = (void *)*param_1;
            uVar7 = *(uint *)(param_1 + 1);
            pvVar6 = (void *)*param_2;
            uVar13 = *(uint *)(param_2 + 1);
          }
        }
        uVar8 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2;
        local_50 = (long)pvVar6 + ((long)(int)uVar13 * 4 - uVar8);
        local_40 = (long)pvVar11 + ((long)(int)uVar7 * 4 - uVar8);
        local_48 = uVar20;
        local_38 = uVar20;
        FUN_00d0855c(&local_50,&local_40);
        iVar18 = (int)param_1[1];
        if (iVar18 == 0) {
          return 1;
        }
        pvVar6 = (void *)*param_1;
        goto LAB_0109d79c;
      }
      if (uVar20 != 0) {
        return 0;
      }
    }
LAB_0109d8e0:
    if (uVar13 != 0) {
      memset(pvVar6,0,(long)(int)uVar13 << 2);
      uVar8 = (ulong)*(uint *)(param_1 + 1);
    }
    if ((int)uVar8 == 0) {
      lVar9 = -1;
    }
    else {
      memset((void *)*param_1,0,-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2);
      lVar9 = (long)((int)param_1[1] + -1);
    }
    *(undefined4 *)(*param_1 + lVar9 * 4) = 1;
  }
  return 1;
}

