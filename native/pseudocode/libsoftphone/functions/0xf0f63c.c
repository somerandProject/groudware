// rea decompile_all
// name: FUN_00f0f63c
// address: 0xf0f63c
// body: available
// range: 0xf0f63c-0xf0f7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f63c(float param_1,float *param_2,float *param_3,uint param_4)

{
  float *pfVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  uVar2 = param_4 & 0xfffc;
  uVar3 = (ulong)uVar2;
  if (uVar2 != 0) {
    uVar4 = (uVar3 - 1 >> 2) + 1;
    if ((uVar4 < 4) || ((param_2 < param_3 + uVar3 && (param_3 < param_2 + uVar3)))) {
      uVar6 = 0;
    }
    else {
      uVar9 = uVar4 & 0x7ffffffffffffffc;
      uVar6 = uVar9 << 2;
      uVar7 = uVar9;
      pfVar8 = param_2;
      pfVar10 = param_3;
      do {
        fVar11 = *pfVar10;
        fVar16 = pfVar10[1];
        fVar22 = pfVar10[2];
        fVar26 = pfVar10[3];
        fVar13 = pfVar10[4];
        fVar18 = pfVar10[5];
        fVar23 = pfVar10[6];
        fVar27 = pfVar10[7];
        fVar14 = pfVar10[8];
        fVar19 = pfVar10[9];
        fVar24 = pfVar10[10];
        fVar28 = pfVar10[0xb];
        fVar15 = pfVar10[0xc];
        fVar21 = pfVar10[0xd];
        fVar25 = pfVar10[0xe];
        fVar29 = pfVar10[0xf];
        pfVar10 = pfVar10 + 0x10;
        uVar7 = uVar7 - 4;
        *pfVar8 = fVar11 * param_1;
        pfVar8[1] = fVar16 * param_1;
        pfVar8[2] = fVar22 * param_1;
        pfVar8[3] = fVar26 * param_1;
        pfVar8[4] = fVar13 * param_1;
        pfVar8[5] = fVar18 * param_1;
        pfVar8[6] = fVar23 * param_1;
        pfVar8[7] = fVar27 * param_1;
        pfVar8[8] = fVar14 * param_1;
        pfVar8[9] = fVar19 * param_1;
        pfVar8[10] = fVar24 * param_1;
        pfVar8[0xb] = fVar28 * param_1;
        pfVar8[0xc] = fVar15 * param_1;
        pfVar8[0xd] = fVar21 * param_1;
        pfVar8[0xe] = fVar25 * param_1;
        pfVar8[0xf] = fVar29 * param_1;
        pfVar8 = pfVar8 + 0x10;
      } while (uVar7 != 0);
      if (uVar4 == uVar9) goto LAB_00f0f6cc;
    }
    pfVar8 = param_3 + uVar6 + 2;
    pfVar10 = param_2 + uVar6 + 2;
    do {
      uVar6 = uVar6 + 4;
      pfVar10[-2] = pfVar8[-2] * param_1;
      pfVar10[-1] = pfVar8[-1] * param_1;
      *pfVar10 = *pfVar8 * param_1;
      pfVar1 = pfVar8 + 1;
      pfVar8 = pfVar8 + 4;
      pfVar10[1] = *pfVar1 * param_1;
      pfVar10 = pfVar10 + 4;
    } while (uVar6 < uVar3);
  }
LAB_00f0f6cc:
  if ((int)uVar2 < (int)param_4) {
    uVar6 = (ulong)param_4;
    uVar7 = uVar6 - uVar3;
    uVar4 = uVar3;
    if ((7 < uVar7) &&
       ((param_3 + uVar6 <= param_2 + uVar3 || (param_2 + uVar6 <= param_3 + uVar3)))) {
      uVar9 = uVar7 & 0xfffffffffffffff8;
      uVar4 = uVar9 + uVar3;
      pfVar8 = param_3 + uVar3 + 4;
      pfVar10 = param_2 + uVar3 + 4;
      uVar3 = uVar9;
      do {
        pfVar1 = pfVar8 + -2;
        uVar12 = *(undefined8 *)(pfVar8 + -4);
        uVar20 = *(undefined8 *)(pfVar8 + 2);
        uVar17 = *(undefined8 *)pfVar8;
        pfVar8 = pfVar8 + 8;
        uVar3 = uVar3 - 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) * param_1,
                      (float)*(undefined8 *)pfVar1 * param_1);
        *(ulong *)(pfVar10 + -4) =
             CONCAT44((float)((ulong)uVar12 >> 0x20) * param_1,(float)uVar12 * param_1);
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)uVar20 >> 0x20) * param_1,(float)uVar20 * param_1);
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)uVar17 >> 0x20) * param_1,(float)uVar17 * param_1);
        pfVar10 = pfVar10 + 8;
      } while (uVar3 != 0);
      if (uVar7 == uVar9) {
        return;
      }
    }
    lVar5 = uVar6 - uVar4;
    pfVar8 = param_2 + uVar4;
    pfVar10 = param_3 + uVar4;
    do {
      lVar5 = lVar5 + -1;
      *pfVar8 = *pfVar10 * param_1;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 1;
    } while (lVar5 != 0);
  }
  return;
}

