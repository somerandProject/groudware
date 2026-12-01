// rea decompile_all
// name: FUN_01338704
// address: 0x1338704
// body: available
// range: 0x1338704-0x1338a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_01338704(int *param_1,float *param_2,float *param_3,ulong param_4,uint param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float *pfVar18;
  long lVar19;
  ulong uVar20;
  undefined *puVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  int *local_d0;
  undefined8 *local_c8;
  float *local_c0 [2];
  ulong local_b0;
  uint local_a4;
  undefined *local_a0;
  float *local_98;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar20 = param_4 & 0xffffffff;
  uVar14 = (ulong)((long)(uVar20 * 4) + 0xf) & 0x7fffffff0;
  uVar22 = (ulong)param_5;
  local_90 = &DAT_003376d8;
  lVar12 = -uVar14;
  puVar21 = (undefined *)((long)local_c0 + lVar12 + -0x10);
  lVar9 = (long)puVar21 - uVar14;
  uVar8 = (uint)param_4;
  if (0 < (int)uVar8) {
    if (uVar8 < 8) {
      uVar10 = 0;
    }
    else {
      uVar10 = param_4 & 0xfffffff8;
      auVar23 = NEON_fmov(0x3f800000,4);
      puVar15 = (undefined8 *)(lVar9 + 0x10);
      uVar14 = uVar10;
      do {
        puVar15[-1] = auVar23._8_8_;
        puVar15[-2] = auVar23._0_8_;
        puVar15[1] = auVar23._8_8_;
        *puVar15 = auVar23._0_8_;
        uVar14 = uVar14 - 8;
        puVar15 = puVar15 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar20) goto LAB_013387dc;
    }
    lVar11 = uVar20 - uVar10;
    puVar16 = (undefined4 *)(lVar9 + uVar10 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar16 = 0x3f800000;
      puVar16 = puVar16 + 1;
    } while (lVar11 != 0);
  }
LAB_013387dc:
  local_d0 = param_1;
  local_98 = (float *)(uVar20 * 4);
  local_88 = lVar9;
  lVar9 = FUN_01339f4c(uVar22);
  lVar11 = FUN_01339f4c(uVar22);
  local_80 = 0;
  uStack_78 = 0;
  FUN_01339fdc(local_90,param_2,local_88,param_4 & 0xffffffff,0x200,lVar9,&local_80);
  if (0 < (int)param_5) {
    uVar14 = 0;
    local_a0 = local_90 + (long)local_98;
    local_b0 = param_4 & 0xfffffff8;
    local_c0[1] = param_2 + 4;
    local_c0[0] = (float *)(local_90 + 0x10);
    local_c8 = (undefined8 *)((long)local_c0 + lVar12);
    local_a4 = (uint)(puVar21 < (undefined *)((long)param_2 + (long)local_98) &&
                     param_2 < puVar21 + (long)local_98);
    local_98 = (float *)(puVar21 + (long)local_98);
    do {
      iVar3 = *(int *)(*(long *)(lVar9 + 8) + uVar14 * 0x14);
      local_80 = CONCAT44(iVar3,(undefined4)local_80);
      if (0 < (int)uVar8) {
        lVar12 = (long)(int)(iVar3 * uVar8);
        if ((uVar8 < 8) ||
           ((local_a4 & 1) != 0 ||
            puVar21 < local_a0 + lVar12 * 4 && local_90 + lVar12 * 4 < local_98)) {
          uVar10 = 0;
        }
        else {
          pfVar17 = local_c0[0] + lVar12;
          uVar10 = local_b0;
          puVar15 = local_c8;
          pfVar13 = local_c0[1];
          do {
            pfVar18 = pfVar13 + -4;
            pfVar5 = pfVar13 + -3;
            pfVar6 = pfVar13 + -2;
            pfVar7 = pfVar13 + -1;
            uVar26 = *(undefined8 *)(pfVar13 + 2);
            uVar25 = *(undefined8 *)pfVar13;
            pfVar1 = pfVar17 + -4;
            pfVar4 = pfVar17 + -2;
            uVar28 = *(undefined8 *)(pfVar17 + 2);
            uVar27 = *(undefined8 *)pfVar17;
            pfVar13 = pfVar13 + 8;
            pfVar17 = pfVar17 + 8;
            uVar10 = uVar10 - 8;
            auVar23._0_8_ =
                 CONCAT44(*pfVar5 - (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                          *pfVar18 - (float)*(undefined8 *)pfVar1);
            auVar23._8_4_ = *pfVar6 - (float)*(undefined8 *)pfVar4;
            auVar23._12_4_ = *pfVar7 - (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
            puVar15[-1] = auVar23._8_8_;
            puVar15[-2] = auVar23._0_8_;
            puVar15[1] = CONCAT44((float)((ulong)uVar26 >> 0x20) - (float)((ulong)uVar28 >> 0x20),
                                  (float)uVar26 - (float)uVar28);
            *puVar15 = CONCAT44((float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar27 >> 0x20),
                                (float)uVar25 - (float)uVar27);
            puVar15 = puVar15 + 4;
          } while (uVar10 != 0);
          uVar10 = local_b0;
          if (local_b0 == uVar20) goto LAB_0133887c;
        }
        lVar19 = uVar20 - uVar10;
        pfVar13 = (float *)(puVar21 + uVar10 * 4);
        pfVar17 = param_2 + uVar10;
        pfVar18 = (float *)(local_90 + (uVar10 + lVar12) * 4);
        do {
          lVar19 = lVar19 + -1;
          *pfVar13 = *pfVar17 - *pfVar18;
          pfVar13 = pfVar13 + 1;
          pfVar17 = pfVar17 + 1;
          pfVar18 = pfVar18 + 1;
        } while (lVar19 != 0);
      }
LAB_0133887c:
      FUN_01339fdc(&DAT_003416d8,puVar21,local_88,param_4 & 0xffffffff,0x200,lVar11,&local_80);
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar22);
  }
  iVar3 = **(int **)(lVar11 + 8);
  iVar2 = (*(int **)(lVar11 + 8))[1];
  if ((int)uVar8 < 1) {
    fVar29 = 0.0;
  }
  else {
    fVar29 = 0.0;
    pfVar13 = (float *)(local_90 + (long)(int)(iVar2 * uVar8) * 4);
    pfVar17 = (float *)(&DAT_003416d8 + (long)(int)(iVar3 * uVar8) * 4);
    do {
      uVar20 = uVar20 - 1;
      fVar24 = *param_2 - (*pfVar13 + *pfVar17);
      fVar29 = fVar29 + fVar24 * fVar24;
      *param_3 = *pfVar13 + *pfVar17;
      pfVar13 = pfVar13 + 1;
      pfVar17 = pfVar17 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (uVar20 != 0);
  }
  FUN_01339fb4(lVar9);
  FUN_01339fb4(lVar11);
  *local_d0 = iVar2;
  local_d0[1] = iVar3;
  return fVar29;
}

