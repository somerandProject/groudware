// rea decompile_all
// name: FUN_00edc074
// address: 0xedc074
// body: available
// range: 0xedc074-0xedc1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edc074(long param_1,long param_2,long param_3,long param_4,uint param_5,int param_6,
                 int param_7)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  short sVar9;
  long lVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 *puVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if (0 < (int)param_5) {
    psVar12 = *(short **)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 8);
    lVar13 = (long)*(int *)(param_1 + 0x30) * (long)param_7;
    sVar4 = *psVar12;
    lVar10 = 0;
    lVar11 = 0;
    lVar1 = param_3 + 0x10;
    lVar2 = param_2 + 0x10;
    lVar14 = lVar13 * 4;
    do {
      uVar15 = 0;
      sVar9 = sVar4;
      do {
        uVar3 = uVar15 + 1;
        sVar5 = psVar12[uVar3];
        iVar7 = sVar5 * param_7;
        if (sVar9 * param_7 < iVar7) {
          lVar18 = (long)(sVar9 * param_7);
          uVar16 = iVar7 - lVar18;
          fVar22 = 1.0 / (*(float *)(param_4 + (uVar15 + (long)iVar6 * (long)(int)lVar11) * 4) +
                         1e-27);
          if (7 < uVar16) {
            uVar17 = uVar16 & 0xfffffffffffffff8;
            lVar20 = (lVar10 + lVar18) * 4;
            lVar18 = uVar17 + lVar18;
            puVar19 = (undefined8 *)(lVar1 + lVar20);
            puVar21 = (undefined8 *)(lVar2 + lVar20);
            uVar15 = uVar17;
            do {
              puVar8 = puVar21 + -1;
              uVar23 = puVar21[-2];
              uVar25 = puVar21[1];
              uVar24 = *puVar21;
              uVar15 = uVar15 - 8;
              puVar21 = puVar21 + 4;
              puVar19[-1] = CONCAT44(fVar22 * (float)((ulong)*puVar8 >> 0x20),
                                     fVar22 * (float)*puVar8);
              puVar19[-2] = CONCAT44(fVar22 * (float)((ulong)uVar23 >> 0x20),fVar22 * (float)uVar23)
              ;
              puVar19[1] = CONCAT44(fVar22 * (float)((ulong)uVar25 >> 0x20),fVar22 * (float)uVar25);
              *puVar19 = CONCAT44(fVar22 * (float)((ulong)uVar24 >> 0x20),fVar22 * (float)uVar24);
              puVar19 = puVar19 + 4;
            } while (uVar15 != 0);
            if (uVar16 == uVar17) goto LAB_00edc188;
          }
          do {
            lVar20 = lVar18 * 4;
            lVar18 = lVar18 + 1;
            *(float *)(param_3 + lVar20) = fVar22 * *(float *)(param_2 + lVar20);
          } while (lVar18 < iVar7);
        }
LAB_00edc188:
        uVar15 = uVar3;
        sVar9 = sVar5;
      } while (uVar3 != param_5);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + lVar13;
      param_2 = param_2 + lVar14;
      param_3 = param_3 + lVar14;
    } while (lVar11 < param_6);
  }
  return;
}

