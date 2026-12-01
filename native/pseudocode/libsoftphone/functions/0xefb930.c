// rea decompile_all
// name: FUN_00efb930
// address: 0xefb930
// body: available
// range: 0xefb930-0xefbc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efb930(long param_1,int param_2,long param_3,undefined8 *param_4,int param_5,int param_6,
                 uint param_7,int param_8,undefined4 param_9)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar12 = *(uint *)(param_1 + 0x30);
  if (param_2 == 0) {
    uVar17 = uVar12 << (ulong)(param_7 & 0x1f);
    iVar15 = *(int *)(param_1 + 0x28) - param_7;
    param_2 = 1;
    uVar12 = uVar17;
LAB_00efb9a4:
    uVar1 = uVar17 + iVar4;
    iVar8 = 0;
    lVar11 = 0;
    do {
      lVar13 = 0;
      lVar10 = (long)param_4 + (long)iVar8 * 4;
      lVar14 = param_3;
      do {
        FUN_00ee4e90(param_1 + 0x50,lVar14,lVar10,*(undefined8 *)(param_1 + 0x48),iVar4,iVar15,
                     param_2,param_9);
        lVar13 = lVar13 + 1;
        lVar10 = lVar10 + 4;
        lVar14 = lVar14 + (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2);
      } while (lVar13 < param_2);
      lVar11 = lVar11 + 1;
      iVar8 = iVar8 + uVar17;
      param_3 = param_3 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    } while (lVar11 < param_6);
  }
  else {
    uVar17 = uVar12 * param_2;
    if (0 < param_2) {
      iVar15 = *(int *)(param_1 + 0x28);
      goto LAB_00efb9a4;
    }
  }
  if (((param_5 == 1) && (param_6 == 2)) && (0 < (int)uVar17)) {
    uVar3 = (ulong)(int)uVar17;
    if (uVar17 < 8) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar3 & 0xfffffffffffffff8;
      uVar16 = uVar5;
      puVar6 = param_4;
      do {
        puVar2 = (undefined8 *)((long)puVar6 + uVar3 * 4);
        uVar19 = *puVar2;
        uVar21 = puVar2[3];
        uVar20 = puVar2[2];
        uVar16 = uVar16 - 8;
        puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * 0.5 +
                             (float)((ulong)puVar2[1] >> 0x20) * 0.5,
                             (float)puVar6[1] * 0.5 + (float)puVar2[1] * 0.5);
        *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * 0.5 +
                           (float)((ulong)uVar19 >> 0x20) * 0.5,
                           (float)*puVar6 * 0.5 + (float)uVar19 * 0.5);
        puVar6[3] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) * 0.5 +
                             (float)((ulong)uVar21 >> 0x20) * 0.5,
                             (float)puVar6[3] * 0.5 + (float)uVar21 * 0.5);
        puVar6[2] = CONCAT44((float)((ulong)puVar6[2] >> 0x20) * 0.5 +
                             (float)((ulong)uVar20 >> 0x20) * 0.5,
                             (float)puVar6[2] * 0.5 + (float)uVar20 * 0.5);
        puVar6 = puVar6 + 4;
      } while (uVar16 != 0);
      if (uVar5 == uVar3) goto LAB_00efbafc;
    }
    do {
      lVar11 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(float *)((long)param_4 + lVar11) =
           *(float *)((long)param_4 + lVar11) * 0.5 +
           *(float *)((long)param_4 + lVar11 + uVar3 * 4) * 0.5;
    } while ((long)uVar5 < (long)uVar3);
  }
LAB_00efbafc:
  if (param_8 != 1) {
    uVar12 = 0;
    if (param_8 != 0) {
      uVar12 = (int)uVar17 / param_8;
    }
    uVar3 = -(ulong)(uVar17 - uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar17 - uVar12) << 2;
    if ((int)uVar12 < 1) {
      lVar11 = 0;
      do {
        memset((void *)((long)param_4 + (long)(int)uVar12 * 4),0,uVar3);
        lVar11 = lVar11 + 1;
        uVar12 = uVar12 + uVar17;
      } while (lVar11 < param_5);
    }
    else {
      fVar18 = (float)param_8;
      uVar5 = (ulong)uVar12;
      iVar4 = 0;
      lVar11 = 0;
      uVar16 = uVar5 & 0xfffffff8;
      do {
        if (uVar12 < 8) {
          uVar9 = 0;
LAB_00efbb84:
          lVar10 = uVar5 - uVar9;
          pfVar7 = (float *)((long)param_4 + (uVar9 + (long)iVar4) * 4);
          do {
            lVar10 = lVar10 + -1;
            *pfVar7 = *pfVar7 * fVar18;
            pfVar7 = pfVar7 + 1;
          } while (lVar10 != 0);
        }
        else {
          puVar6 = (undefined8 *)((long)param_4 + (long)iVar4 * 4 + 0x10);
          uVar9 = uVar16;
          do {
            uVar9 = uVar9 - 8;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * fVar18,
                                  (float)puVar6[-1] * fVar18);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * fVar18,
                                  (float)puVar6[-2] * fVar18);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar18,
                                 (float)puVar6[1] * fVar18);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * fVar18,(float)*puVar6 * fVar18);
            puVar6 = puVar6 + 4;
          } while (uVar9 != 0);
          uVar9 = uVar16;
          if (uVar16 != uVar5) goto LAB_00efbb84;
        }
        memset((void *)((long)param_4 + (long)(int)(uVar17 * (int)lVar11 + uVar12) * 4),0,uVar3);
        lVar11 = lVar11 + 1;
        iVar4 = iVar4 + uVar17;
      } while (lVar11 < param_5);
    }
  }
  return;
}

