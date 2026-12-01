// rea decompile_all
// name: FUN_00f0d9a0
// address: 0xf0d9a0
// body: available
// range: 0xf0d9a0-0xf0db73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0d9a0(float *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float fVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  float fVar19;
  
  if (0 < (int)param_4) {
    uVar3 = (ulong)param_4;
    if (7 < param_4) {
      uVar17 = 0x300000002;
      uVar15 = 0x100000000;
      uVar5 = uVar3 & 0xfffffff8;
      puVar7 = (undefined8 *)(param_2 + 4);
      uVar10 = uVar5;
      do {
        iVar16 = (int)((ulong)uVar15 >> 0x20);
        iVar18 = (int)((ulong)uVar17 >> 0x20);
        puVar7[-1] = uVar17;
        puVar7[-2] = uVar15;
        puVar7[1] = CONCAT44(iVar18 + 4,(int)uVar17 + 4);
        *puVar7 = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
        uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
        uVar17 = CONCAT44(iVar18 + 8,(int)uVar17 + 8);
        uVar10 = uVar10 - 8;
        puVar7 = puVar7 + 4;
        if (uVar10 == 0) goto joined_r0x00f0d9f4;
      } while( true );
    }
    uVar5 = 0;
    do {
      param_2[uVar5] = (int)uVar5;
      uVar5 = uVar5 + 1;
joined_r0x00f0d9f4:
    } while (uVar5 != uVar3);
    bVar2 = 1 < (int)param_4;
    if (1 < (int)param_4) {
      uVar5 = 1;
      pfVar6 = param_1;
      puVar13 = param_2;
      do {
        puVar13 = puVar13 + 1;
        pfVar6 = pfVar6 + 1;
        fVar14 = param_1[uVar5];
        uVar10 = uVar5;
        puVar11 = puVar13;
        pfVar12 = pfVar6;
        do {
          uVar9 = uVar10;
          if (fVar14 <= pfVar12[-1]) break;
          *pfVar12 = pfVar12[-1];
          uVar9 = uVar10 - 1;
          *puVar11 = puVar11[-1];
          bVar1 = 1 < (long)uVar10;
          uVar10 = uVar9;
          puVar11 = puVar11 + -1;
          pfVar12 = pfVar12 + -1;
        } while (bVar1);
        uVar10 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
        *(float *)((long)param_1 + uVar10) = fVar14;
        *(int *)((long)param_2 + uVar10) = (int)uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar3);
      goto joined_r0x00f0db2c;
    }
  }
  bVar2 = false;
joined_r0x00f0db2c:
  if ((int)param_4 < param_3) {
    lVar8 = (long)(int)param_4;
    lVar4 = lVar8 + -1;
    if (bVar2) {
      uVar3 = (long)(int)(param_4 - 2) + 1;
      lVar8 = (long)(int)param_4;
      do {
        fVar14 = param_1[lVar8];
        if (param_1[lVar4] < fVar14) {
          uVar5 = uVar3;
          puVar13 = param_2 + uVar3;
          pfVar6 = param_1 + uVar3;
          do {
            if (fVar14 <= pfVar6[-1]) break;
            *pfVar6 = pfVar6[-1];
            uVar5 = uVar5 - 1;
            *puVar13 = puVar13[-1];
            puVar13 = puVar13 + -1;
            pfVar6 = pfVar6 + -1;
          } while (0 < (long)uVar5);
          uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
          *(float *)((long)param_1 + uVar5) = fVar14;
          *(int *)((long)param_2 + uVar5) = (int)lVar8;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != param_3);
    }
    else {
      fVar14 = param_1[lVar4];
      pfVar6 = param_1 + lVar8;
      lVar8 = param_3 - lVar8;
      do {
        fVar19 = *pfVar6;
        if (fVar14 < fVar19) {
          param_1[lVar4] = fVar19;
          param_2[lVar4] = param_4;
          fVar14 = fVar19;
        }
        pfVar6 = pfVar6 + 1;
        lVar8 = lVar8 + -1;
        param_4 = param_4 + 1;
      } while (lVar8 != 0);
    }
  }
  return;
}

