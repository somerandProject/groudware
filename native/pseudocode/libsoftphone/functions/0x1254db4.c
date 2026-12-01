// rea decompile_all
// name: FUN_01254db4
// address: 0x1254db4
// body: available
// range: 0x1254db4-0x1254f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01254db4(long param_1,long param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if ((int)param_4 < 1) {
    return;
  }
  uVar11 = (ulong)param_4;
  if (3 < param_4) {
    if (((float *)(param_2 + uVar11 * 4) <= param_3 ||
         param_3 + uVar11 <= (float *)(param_2 - 0x28U)) &&
       ((float *)(param_1 + 0x2cU) <= param_3 || param_3 + uVar11 <= (float *)(param_1 + 4U))) {
      fVar1 = *(float *)(param_1 + 0x28);
      fVar2 = *(float *)(param_1 + 0x20);
      fVar3 = *(float *)(param_1 + 0x24);
      fVar4 = *(float *)(param_1 + 0x1c);
      fVar5 = *(float *)(param_1 + 0x18);
      fVar6 = *(float *)(param_1 + 0x10);
      fVar7 = *(float *)(param_1 + 0x14);
      uVar14 = uVar11 & 0xfffffffc;
      fVar8 = *(float *)(param_1 + 0xc);
      fVar9 = *(float *)(param_1 + 8);
      pfVar13 = param_3 + uVar14;
      fVar10 = *(float *)(param_1 + 4);
      puVar16 = (undefined8 *)(param_2 + -0x14);
      uVar17 = uVar14;
      do {
        uVar18 = *(undefined8 *)((long)puVar16 + 0x14);
        uVar17 = uVar17 - 4;
        uVar19 = *(undefined8 *)((long)puVar16 + -0x14);
        uVar20 = puVar16[-2];
        uVar21 = *(undefined8 *)((long)puVar16 + -0xc);
        uVar22 = puVar16[-1];
        uVar23 = *(undefined8 *)((long)puVar16 + -4);
        uVar24 = *puVar16;
        uVar25 = *(undefined8 *)((long)puVar16 + 4);
        uVar26 = puVar16[1];
        uVar27 = *(undefined8 *)((long)puVar16 + 0xc);
        uVar28 = puVar16[2];
        *(ulong *)(param_3 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)puVar16 + 0x1c) >> 0x20) +
                      (float)((ulong)*(undefined8 *)((long)puVar16 + -0xc) >> 0x20) * fVar1 +
                      (float)((ulong)puVar16[-1] >> 0x20) * fVar3 +
                      (float)((ulong)*(undefined8 *)((long)puVar16 + -4) >> 0x20) * fVar2 +
                      (float)((ulong)*puVar16 >> 0x20) * fVar4 +
                      (float)((ulong)*(undefined8 *)((long)puVar16 + 4) >> 0x20) * fVar5 +
                      (float)((ulong)puVar16[1] >> 0x20) * fVar7 +
                      (float)((ulong)*(undefined8 *)((long)puVar16 + 0xc) >> 0x20) * fVar6 +
                      (float)((ulong)puVar16[2] >> 0x20) * fVar8 +
                      (float)((ulong)*(undefined8 *)((long)puVar16 + 0x14) >> 0x20) * fVar9 +
                      (float)((ulong)puVar16[3] >> 0x20) * fVar10,
                      (float)*(undefined8 *)((long)puVar16 + 0x1c) +
                      (float)*(undefined8 *)((long)puVar16 + -0xc) * fVar1 +
                      (float)puVar16[-1] * fVar3 +
                      (float)*(undefined8 *)((long)puVar16 + -4) * fVar2 + (float)*puVar16 * fVar4 +
                      (float)*(undefined8 *)((long)puVar16 + 4) * fVar5 + (float)puVar16[1] * fVar7
                      + (float)*(undefined8 *)((long)puVar16 + 0xc) * fVar6 +
                      (float)puVar16[2] * fVar8 +
                      (float)*(undefined8 *)((long)puVar16 + 0x14) * fVar9 +
                      (float)puVar16[3] * fVar10);
        *(ulong *)param_3 =
             CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar19 >> 0x20) * fVar1 +
                      (float)((ulong)uVar20 >> 0x20) * fVar3 +
                      (float)((ulong)uVar21 >> 0x20) * fVar2 +
                      (float)((ulong)uVar22 >> 0x20) * fVar4 +
                      (float)((ulong)uVar23 >> 0x20) * fVar5 +
                      (float)((ulong)uVar24 >> 0x20) * fVar7 +
                      (float)((ulong)uVar25 >> 0x20) * fVar6 +
                      (float)((ulong)uVar26 >> 0x20) * fVar8 +
                      (float)((ulong)uVar27 >> 0x20) * fVar9 +
                      (float)((ulong)uVar28 >> 0x20) * fVar10,
                      (float)uVar18 + (float)uVar19 * fVar1 + (float)uVar20 * fVar3 +
                      (float)uVar21 * fVar2 + (float)uVar22 * fVar4 + (float)uVar23 * fVar5 +
                      (float)uVar24 * fVar7 + (float)uVar25 * fVar6 + (float)uVar26 * fVar8 +
                      (float)uVar27 * fVar9 + (float)uVar28 * fVar10);
        param_3 = param_3 + 4;
        puVar16 = puVar16 + 2;
      } while (uVar17 != 0);
      if (uVar14 == uVar11) {
        return;
      }
      goto LAB_01254dd0;
    }
  }
  uVar14 = 0;
  pfVar13 = param_3;
LAB_01254dd0:
  lVar12 = uVar11 - uVar14;
  pfVar15 = (float *)(param_2 + uVar14 * 4 + -0x14);
  do {
    lVar12 = lVar12 + -1;
    *pfVar13 = pfVar15[5] + pfVar15[-5] * *(float *)(param_1 + 0x28) +
               pfVar15[-4] * *(float *)(param_1 + 0x24) + pfVar15[-3] * *(float *)(param_1 + 0x20) +
               pfVar15[-2] * *(float *)(param_1 + 0x1c) + pfVar15[-1] * *(float *)(param_1 + 0x18) +
               *pfVar15 * *(float *)(param_1 + 0x14) + pfVar15[1] * *(float *)(param_1 + 0x10) +
               pfVar15[2] * *(float *)(param_1 + 0xc) + pfVar15[3] * *(float *)(param_1 + 8) +
               pfVar15[4] * *(float *)(param_1 + 4);
    pfVar13 = pfVar13 + 1;
    pfVar15 = pfVar15 + 1;
  } while (lVar12 != 0);
  return;
}

