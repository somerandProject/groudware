// rea decompile_all
// name: FUN_01262d84
// address: 0x1262d84
// body: available
// range: 0x1262d84-0x1262fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01262d84(long param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,uint param_7)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  undefined8 *puVar7;
  float *pfVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float local_114 [2];
  undefined8 auStack_10c [19];
  float afStack_74 [5];
  
  fVar11 = (float)FUN_01263064(0x3f800000,*param_3,0x20);
  if ((1 < (int)param_7) &&
     (afStack_74[1] = (float)FUN_01263064(ABS(fVar11),param_3[1],0x10), param_7 != 2)) {
    afStack_74[2] = (float)FUN_01263064(ABS(afStack_74[1]),param_3[2],8);
  }
  FUN_012630d0(local_114,param_4,*param_2,param_5,param_6);
  if (0 < (int)param_6) {
    uVar2 = (ulong)param_6;
    if (param_6 < 8) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0xfffffff8;
      puVar9 = auStack_10c + 1;
      puVar7 = (undefined8 *)(param_1 + 0x10);
      uVar10 = uVar6;
      do {
        puVar1 = puVar9 + -1;
        uVar12 = puVar9[-2];
        uVar14 = puVar9[1];
        uVar13 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar10 = uVar10 - 8;
        puVar7[-1] = CONCAT44(fVar11 * (float)((ulong)*puVar1 >> 0x20),fVar11 * (float)*puVar1);
        puVar7[-2] = CONCAT44(fVar11 * (float)((ulong)uVar12 >> 0x20),fVar11 * (float)uVar12);
        puVar7[1] = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar11,(float)uVar14 * fVar11);
        *puVar7 = CONCAT44((float)((ulong)uVar13 >> 0x20) * fVar11,(float)uVar13 * fVar11);
        puVar7 = puVar7 + 4;
      } while (uVar10 != 0);
      if (uVar6 == uVar2) goto LAB_01262eb8;
    }
    lVar3 = uVar2 - uVar6;
    pfVar5 = (float *)(param_1 + uVar6 * 4);
    pfVar8 = local_114 + uVar6;
    do {
      lVar3 = lVar3 + -1;
      *pfVar5 = fVar11 * *pfVar8;
      pfVar5 = pfVar5 + 1;
      pfVar8 = pfVar8 + 1;
    } while (lVar3 != 0);
  }
LAB_01262eb8:
  if (1 < (int)param_7) {
    uVar10 = (ulong)param_6;
    uVar6 = uVar10 & 0xfffffff8;
    uVar2 = 1;
    do {
      FUN_012630d0(local_114,param_4,param_2[uVar2],param_5,param_6);
      if (0 < (int)param_6) {
        fVar11 = afStack_74[uVar2];
        if (param_6 < 8) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar6;
          puVar7 = (undefined8 *)(param_1 + 0x10);
          puVar9 = auStack_10c + 1;
          do {
            puVar1 = puVar9 + -1;
            uVar12 = puVar9[-2];
            uVar14 = puVar9[1];
            uVar13 = *puVar9;
            puVar9 = puVar9 + 4;
            uVar4 = uVar4 - 8;
            puVar7[-1] = CONCAT44((float)((ulong)puVar7[-1] >> 0x20) +
                                  (float)((ulong)*puVar1 >> 0x20) * fVar11,
                                  (float)puVar7[-1] + (float)*puVar1 * fVar11);
            puVar7[-2] = CONCAT44((float)((ulong)puVar7[-2] >> 0x20) +
                                  (float)((ulong)uVar12 >> 0x20) * fVar11,
                                  (float)puVar7[-2] + (float)uVar12 * fVar11);
            puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) +
                                 (float)((ulong)uVar14 >> 0x20) * fVar11,
                                 (float)puVar7[1] + (float)uVar14 * fVar11);
            *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) +
                               (float)((ulong)uVar13 >> 0x20) * fVar11,
                               (float)*puVar7 + (float)uVar13 * fVar11);
            puVar7 = puVar7 + 4;
          } while (uVar4 != 0);
          uVar4 = uVar6;
          if (uVar6 == uVar10) goto LAB_01262ee4;
        }
        lVar3 = uVar10 - uVar4;
        pfVar5 = (float *)(param_1 + uVar4 * 4);
        pfVar8 = local_114 + uVar4;
        do {
          lVar3 = lVar3 + -1;
          *pfVar5 = *pfVar5 + *pfVar8 * fVar11;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        } while (lVar3 != 0);
      }
LAB_01262ee4:
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_7);
  }
  return;
}

