// rea decompile_all
// name: FUN_01254f64
// address: 0x1254f64
// body: available
// range: 0x1254f64-0x1257967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01254f64(float param_1,undefined8 param_2,float *param_3,int param_4,undefined8 *param_5,
                void *param_6,uint *param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float **ppfVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  ulong uVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  uint uVar29;
  int iVar30;
  long lVar31;
  float *pfVar32;
  int iVar33;
  float *pfVar34;
  long lVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  float *pfVar39;
  ulong uVar40;
  undefined8 *puVar41;
  int iVar42;
  float *pfVar43;
  long lVar44;
  float *pfVar45;
  float *pfVar46;
  int iVar47;
  float *pfVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  float fVar52;
  undefined4 uVar53;
  undefined8 uVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar66 [16];
  float fVar67;
  float local_cf8;
  float local_cf4;
  float local_cf0;
  float local_cec;
  float local_ce8;
  float local_ce4;
  float local_ce0;
  float local_cdc;
  float local_cd8;
  float local_cd4;
  float local_cd0;
  float local_ccc;
  float local_cc8;
  float local_cc4;
  float *local_cc0;
  float local_cb4;
  float *local_cb0;
  float local_ca8;
  float local_ca4;
  float local_ca0;
  float local_c9c;
  float local_c98;
  float local_c94;
  float local_c90;
  float local_c8c;
  float *local_c88;
  float local_c7c;
  float *local_c78;
  float *local_c70;
  float local_c68;
  float local_c64;
  float local_c60;
  float local_c5c;
  float local_c58;
  float local_c54;
  float local_c50;
  float local_c4c;
  float local_c48;
  float local_c44;
  float local_c40;
  float local_c3c;
  float local_c38;
  float local_c34;
  float local_c30;
  float local_c2c;
  float local_c28 [4];
  float local_c18;
  float local_c14;
  float local_c10;
  float local_c0c;
  float local_c08;
  float local_c04 [4];
  float local_bf4;
  float local_bf0;
  float local_bec;
  float local_be8;
  float local_be4;
  float local_be0;
  float local_bdc;
  float local_bd8;
  float local_bd4;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  float local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  float local_bb4;
  float local_bb0;
  float local_bac;
  float local_ba8;
  float local_ba4;
  float local_ba0;
  float local_b9c;
  float local_b98;
  float local_b94;
  float local_b90;
  float local_b8c;
  float local_b88 [64];
  float local_a88 [64];
  float local_988 [64];
  float local_888 [64];
  float local_788 [16];
  float afStack_748 [8];
  float afStack_728 [8];
  float afStack_708 [8];
  float afStack_6e8 [8];
  float afStack_6c8 [8];
  float afStack_6a8 [8];
  float local_688 [64];
  float local_588 [64];
  float local_488 [64];
  float local_388 [64];
  float local_288 [40];
  float local_1e8 [40];
  float local_148 [42];
  
  if (param_4 < 0x28) {
    lVar31 = (long)param_4;
    uVar19 = 0x27 - param_4;
    if (uVar19 < 7) {
      lVar44 = lVar31;
    }
    else if ((param_3 + (ulong)uVar19 + 1 <= param_3 + lVar31) ||
            (lVar44 = lVar31, param_3 + lVar31 + (ulong)uVar19 + 1 <= param_3)) {
      uVar40 = (ulong)uVar19 + 1;
      uVar37 = uVar40 & 0x1fffffff8;
      lVar44 = uVar37 + lVar31;
      uVar25 = uVar37;
      pfVar32 = param_3;
      do {
        pfVar22 = pfVar32 + lVar31;
        uVar25 = uVar25 - 8;
        uVar54 = *(undefined8 *)pfVar32;
        uVar57 = *(undefined8 *)(pfVar32 + 6);
        uVar56 = *(undefined8 *)(pfVar32 + 4);
        *(ulong *)(pfVar22 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar22 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar22 + 2) +
                      (float)*(undefined8 *)(pfVar32 + 2) * param_1);
        *(ulong *)pfVar22 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar22 >> 0x20) +
                      (float)((ulong)uVar54 >> 0x20) * param_1,
                      (float)*(undefined8 *)pfVar22 + (float)uVar54 * param_1);
        *(ulong *)(pfVar22 + 6) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar22 + 6) >> 0x20) +
                      (float)((ulong)uVar57 >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar22 + 6) + (float)uVar57 * param_1);
        *(ulong *)(pfVar22 + 4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar22 + 4) >> 0x20) +
                      (float)((ulong)uVar56 >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar22 + 4) + (float)uVar56 * param_1);
        pfVar32 = pfVar32 + 8;
      } while (uVar25 != 0);
      if (uVar40 == uVar37) goto LAB_01255058;
    }
    do {
      lVar35 = lVar44 + 1;
      param_3[lVar44] = param_3[lVar44] + param_3[lVar44 - lVar31] * param_1;
      lVar44 = lVar35;
    } while ((int)lVar35 != 0x28);
  }
LAB_01255058:
  local_b8c = *param_3 * *param_3 + 0.0;
  local_cc0 = &local_ba8;
  pfVar32 = param_3 + 1;
  pfVar22 = param_3 + 2;
  pfVar46 = param_3 + 4;
  local_bac = local_b8c + *pfVar32 * *pfVar32;
  local_bcc = local_bac + *pfVar22 * *pfVar22;
  pfVar34 = param_3 + 3;
  local_bec = local_bcc + *pfVar34 * *pfVar34;
  local_c0c = local_bec + *pfVar46 * *pfVar46;
  local_c70 = &local_be8;
  uVar19 = 0;
  local_b90 = local_c0c + param_3[5] * param_3[5];
  local_bb0 = local_b90 + param_3[6] * param_3[6];
  iVar42 = 7;
  lVar31 = 0x3e;
  lVar44 = 0x3f;
  local_bd0 = local_bb0 + param_3[7] * param_3[7];
  local_bf0 = local_bd0 + param_3[8] * param_3[8];
  local_c10 = local_bf0 + param_3[9] * param_3[9];
  local_b94 = local_c10 + param_3[10] * param_3[10];
  local_bb4 = local_b94 + param_3[0xb] * param_3[0xb];
  local_bd4 = local_bb4 + param_3[0xc] * param_3[0xc];
  local_bf4 = local_bd4 + param_3[0xd] * param_3[0xd];
  local_c14 = local_bf4 + param_3[0xe] * param_3[0xe];
  local_b98 = local_c14 + param_3[0xf] * param_3[0xf];
  local_bb8 = local_b98 + param_3[0x10] * param_3[0x10];
  local_bd8 = local_bb8 + param_3[0x11] * param_3[0x11];
  local_c04[3] = local_bd8 + param_3[0x12] * param_3[0x12];
  local_c18 = local_c04[3] + param_3[0x13] * param_3[0x13];
  local_b9c = local_c18 + param_3[0x14] * param_3[0x14];
  local_bbc = local_b9c + param_3[0x15] * param_3[0x15];
  local_bdc = local_bbc + param_3[0x16] * param_3[0x16];
  local_c04[2] = local_bdc + param_3[0x17] * param_3[0x17];
  local_c28[3] = local_c04[2] + param_3[0x18] * param_3[0x18];
  local_ba0 = local_c28[3] + param_3[0x19] * param_3[0x19];
  local_bc0 = local_ba0 + param_3[0x1a] * param_3[0x1a];
  local_be0 = local_bc0 + param_3[0x1b] * param_3[0x1b];
  local_c04[1] = local_be0 + param_3[0x1c] * param_3[0x1c];
  local_c28[2] = local_c04[1] + param_3[0x1d] * param_3[0x1d];
  local_ba4 = local_c28[2] + param_3[0x1e] * param_3[0x1e];
  local_bc4 = local_ba4 + param_3[0x1f] * param_3[0x1f];
  local_be4 = local_bc4 + param_3[0x20] * param_3[0x20];
  local_c04[0] = local_be4 + param_3[0x21] * param_3[0x21];
  local_c28[1] = local_c04[0] + param_3[0x22] * param_3[0x22];
  local_ba8 = local_c28[1] + param_3[0x23] * param_3[0x23];
  local_bc8 = local_ba8 + param_3[0x24] * param_3[0x24];
  local_be8 = local_bc8 + param_3[0x25] * param_3[0x25];
  local_c08 = local_be8 + param_3[0x26] * param_3[0x26];
  local_c28[0] = local_c08 + param_3[0x27] * param_3[0x27];
  do {
    pfVar43 = local_488 + lVar44;
    pfVar21 = pfVar32;
    pfVar18 = param_3;
    if (uVar19 < 7) {
      fVar52 = 0.0;
      pfVar24 = local_888 + lVar31;
      iVar47 = iVar42;
      do {
        pfVar27 = pfVar43;
        pfVar48 = pfVar18 + 1;
        fVar61 = *pfVar18;
        pfVar16 = pfVar21 + 1;
        fVar64 = *pfVar21;
        pfVar43 = pfVar18 + 2;
        pfVar28 = pfVar18 + 3;
        pfVar26 = pfVar18 + 4;
        pfVar18 = pfVar18 + 5;
        pfVar1 = pfVar21 + 2;
        pfVar45 = pfVar21 + 3;
        pfVar17 = pfVar21 + 4;
        pfVar21 = pfVar21 + 5;
        fVar62 = *pfVar48 * *pfVar16;
        fVar52 = fVar52 + fVar64 * fVar61 + fVar62;
        auVar66._4_4_ = *pfVar43 * *pfVar1;
        auVar66._0_4_ = fVar62;
        auVar66._8_4_ = *pfVar28 * *pfVar45;
        auVar66._12_4_ = *pfVar26 * *pfVar17;
        auVar4._4_4_ = *pfVar43 * *pfVar1;
        auVar4._0_4_ = fVar62;
        auVar4._8_4_ = *pfVar28 * *pfVar45;
        auVar4._12_4_ = *pfVar26 * *pfVar17;
        auVar66 = NEON_ext(auVar66,auVar4,4,1);
        *pfVar27 = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar27[-0xc0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar27[-0x1c0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        *pfVar24 = fVar52;
        pfVar43 = pfVar27 + -9;
        pfVar24 = pfVar24 + -9;
        iVar47 = iVar47 + -1;
      } while (iVar47 != 0);
      pfVar24 = pfVar27 + -0xc9;
      pfVar27 = pfVar27 + -0x1c9;
    }
    else {
      pfVar24 = local_788 + lVar44;
      pfVar27 = local_b88 + lVar44;
      fVar52 = 0.0;
    }
    uVar19 = uVar19 + 1;
    lVar44 = lVar44 + -8;
    lVar31 = lVar31 + -1;
    pfVar32 = pfVar32 + 5;
    iVar42 = iVar42 + -1;
    fVar52 = fVar52 + *pfVar21 * *pfVar18 + pfVar21[1] * pfVar18[1];
    *pfVar43 = fVar52;
    fVar52 = fVar52 + pfVar21[2] * pfVar18[2];
    *pfVar24 = fVar52;
    *pfVar27 = fVar52 + pfVar21[3] * pfVar18[3];
  } while (uVar19 != 8);
  uVar19 = 0;
  local_cb0 = local_a88;
  lVar44 = 0x3f;
  local_c78 = local_588;
  iVar42 = 7;
  lVar31 = 0x3e;
  do {
    pfVar32 = local_388 + lVar44;
    pfVar43 = param_3;
    pfVar21 = pfVar22;
    if (uVar19 < 7) {
      fVar52 = 0.0;
      pfVar18 = local_988 + lVar31;
      iVar47 = iVar42;
      do {
        pfVar24 = pfVar32;
        pfVar17 = pfVar43 + 1;
        pfVar16 = pfVar21 + 1;
        fVar52 = fVar52 + *pfVar21 * *pfVar43;
        *pfVar24 = fVar52;
        pfVar32 = pfVar43 + 2;
        pfVar27 = pfVar43 + 3;
        pfVar28 = pfVar43 + 4;
        pfVar43 = pfVar43 + 5;
        pfVar26 = pfVar21 + 2;
        pfVar1 = pfVar21 + 3;
        pfVar45 = pfVar21 + 4;
        pfVar21 = pfVar21 + 5;
        fVar61 = *pfVar17 * *pfVar16;
        fVar52 = fVar52 + fVar61;
        auVar5._4_4_ = *pfVar32 * *pfVar26;
        auVar5._0_4_ = fVar61;
        auVar5._8_4_ = *pfVar27 * *pfVar1;
        auVar5._12_4_ = *pfVar28 * *pfVar45;
        auVar6._4_4_ = *pfVar32 * *pfVar26;
        auVar6._0_4_ = fVar61;
        auVar6._8_4_ = *pfVar27 * *pfVar1;
        auVar6._12_4_ = *pfVar28 * *pfVar45;
        auVar66 = NEON_ext(auVar5,auVar6,4,1);
        pfVar24[-0xc0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar24[-0x1c0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar18[0x100] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        *pfVar18 = fVar52;
        iVar47 = iVar47 + -1;
        pfVar32 = pfVar24 + -9;
        pfVar18 = pfVar18 + -9;
      } while (iVar47 != 0);
      pfVar18 = pfVar24 + -0xc9;
      pfVar24 = pfVar24 + -0x1c9;
    }
    else {
      pfVar18 = local_688 + lVar44;
      fVar52 = 0.0;
      pfVar24 = local_cb0 + lVar44;
    }
    uVar19 = uVar19 + 1;
    lVar44 = lVar44 + -8;
    lVar31 = lVar31 + -1;
    pfVar22 = pfVar22 + 5;
    iVar42 = iVar42 + -1;
    fVar52 = fVar52 + *pfVar21 * *pfVar43;
    *pfVar32 = fVar52;
    fVar52 = fVar52 + pfVar21[1] * pfVar43[1];
    *pfVar18 = fVar52;
    *pfVar24 = fVar52 + pfVar21[2] * pfVar43[2];
  } while (uVar19 != 8);
  uVar19 = 0;
  iVar42 = 7;
  lVar31 = 0x3e;
  lVar44 = 0x3f;
  do {
    pfVar32 = local_c78 + lVar44;
    pfVar22 = pfVar34;
    pfVar43 = param_3;
    if (uVar19 < 7) {
      fVar52 = 0.0;
      pfVar18 = local_cb0 + lVar31;
      iVar47 = iVar42;
      do {
        pfVar21 = pfVar32;
        pfVar17 = pfVar43 + 1;
        pfVar45 = pfVar22 + 1;
        fVar52 = fVar52 + *pfVar22 * *pfVar43;
        *pfVar21 = fVar52;
        pfVar32 = pfVar43 + 2;
        pfVar24 = pfVar43 + 3;
        pfVar27 = pfVar43 + 4;
        pfVar43 = pfVar43 + 5;
        pfVar28 = pfVar22 + 2;
        pfVar26 = pfVar22 + 3;
        pfVar1 = pfVar22 + 4;
        pfVar22 = pfVar22 + 5;
        fVar61 = *pfVar17 * *pfVar45;
        fVar52 = fVar52 + fVar61;
        auVar7._4_4_ = *pfVar32 * *pfVar28;
        auVar7._0_4_ = fVar61;
        auVar7._8_4_ = *pfVar24 * *pfVar26;
        auVar7._12_4_ = *pfVar27 * *pfVar1;
        auVar8._4_4_ = *pfVar32 * *pfVar28;
        auVar8._0_4_ = fVar61;
        auVar8._8_4_ = *pfVar24 * *pfVar26;
        auVar8._12_4_ = *pfVar27 * *pfVar1;
        auVar66 = NEON_ext(auVar7,auVar8,4,1);
        pfVar21[-0x100] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar18[0x1c0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar18[0x100] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        *pfVar18 = fVar52;
        iVar47 = iVar47 + -1;
        pfVar32 = pfVar21 + -9;
        pfVar18 = pfVar18 + -9;
      } while (iVar47 != 0);
      pfVar21 = pfVar21 + -0x109;
    }
    else {
      pfVar21 = local_988 + lVar44;
      fVar52 = 0.0;
    }
    uVar19 = uVar19 + 1;
    lVar44 = lVar44 + -8;
    lVar31 = lVar31 + -1;
    pfVar34 = pfVar34 + 5;
    iVar42 = iVar42 + -1;
    fVar52 = fVar52 + *pfVar22 * *pfVar43;
    *pfVar32 = fVar52;
    *pfVar21 = fVar52 + pfVar22[1] * pfVar43[1];
  } while (uVar19 != 8);
  uVar19 = 0;
  iVar42 = 7;
  lVar31 = 0x3e;
  lVar44 = 0x3f;
  do {
    fVar52 = 0.0;
    pfVar32 = local_888 + lVar44;
    pfVar22 = pfVar46;
    pfVar34 = param_3;
    if (uVar19 < 7) {
      fVar52 = 0.0;
      pfVar43 = local_b88 + lVar31;
      iVar47 = iVar42;
      do {
        fVar52 = fVar52 + *pfVar22 * *pfVar34;
        fVar61 = pfVar34[1];
        fVar62 = pfVar34[2];
        fVar64 = pfVar34[3];
        fVar58 = pfVar34[4];
        pfVar34 = pfVar34 + 5;
        fVar59 = pfVar22[1];
        fVar63 = pfVar22[2];
        fVar67 = pfVar22[3];
        fVar60 = pfVar22[4];
        pfVar22 = pfVar22 + 5;
        *pfVar32 = fVar52;
        fVar61 = fVar61 * fVar59;
        auVar9._4_4_ = fVar62 * fVar63;
        auVar9._0_4_ = fVar61;
        auVar9._8_4_ = fVar64 * fVar67;
        auVar9._12_4_ = fVar58 * fVar60;
        auVar10._4_4_ = fVar62 * fVar63;
        auVar10._0_4_ = fVar61;
        auVar10._8_4_ = fVar64 * fVar67;
        auVar10._12_4_ = fVar58 * fVar60;
        auVar66 = NEON_ext(auVar9,auVar10,4,1);
        fVar52 = fVar52 + fVar61 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar43[0x1c0] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        auVar66 = NEON_ext(auVar66,auVar66,4,1);
        pfVar43[0x100] = fVar52;
        fVar52 = fVar52 + auVar66._0_4_;
        *pfVar43 = fVar52;
        iVar47 = iVar47 + -1;
        pfVar32 = pfVar32 + -9;
        pfVar43 = pfVar43 + -9;
      } while (iVar47 != 0);
    }
    uVar19 = uVar19 + 1;
    lVar44 = lVar44 + -8;
    lVar31 = lVar31 + -1;
    pfVar46 = pfVar46 + 5;
    iVar42 = iVar42 + -1;
    *pfVar32 = fVar52 + *pfVar22 * *pfVar34;
  } while (uVar19 != 8);
  FUN_01257ac4(param_3,param_2,local_288);
  lVar31 = 0;
  do {
    if (*(float *)((long)local_288 + lVar31) < 0.0) {
      uVar53 = 0x3f800000;
      uVar55 = 0xbf800000;
      *(float *)((long)local_288 + lVar31) = -*(float *)((long)local_288 + lVar31);
    }
    else {
      uVar53 = 0xbf800000;
      uVar55 = 0x3f800000;
    }
    *(undefined4 *)((long)local_148 + lVar31) = uVar55;
    *(undefined4 *)((long)local_1e8 + lVar31) = uVar53;
    lVar31 = lVar31 + 4;
  } while (lVar31 != 0xa0);
  local_cc8 = local_148[6];
  local_cc4 = local_1e8[6];
  local_cd0 = local_148[0xb];
  local_ccc = local_1e8[0xb];
  local_cd8 = local_148[0x10];
  local_cd4 = local_1e8[0x10];
  local_c8c = local_148[0x11];
  local_c88 = (float *)CONCAT44(local_c88._4_4_,local_1e8[0x11]);
  local_ce0 = local_148[0x15];
  local_cdc = local_1e8[0x15];
  local_c94 = local_148[0x16];
  local_c90 = local_1e8[0x16];
  local_c64 = local_148[0x17];
  local_c60 = local_1e8[0x17];
  local_ce8 = local_148[0x1a];
  local_ce4 = local_1e8[0x1a];
  local_c9c = local_148[0x1b];
  local_c98 = local_1e8[0x1b];
  local_cf0 = local_148[0x1f];
  local_cec = local_1e8[0x1f];
  local_ca4 = local_148[0x20];
  local_ca0 = local_1e8[0x20];
  local_cf8 = local_148[0x24];
  local_cf4 = local_1e8[0x24];
  uVar40 = 0;
  pfVar32 = local_888 + 7;
  do {
    bVar15 = 0.0 <= local_148[uVar40];
    fVar52 = local_1e8[1];
    if (bVar15) {
      fVar52 = local_148[1];
    }
    fVar61 = local_1e8[2];
    if (bVar15) {
      fVar61 = local_148[2];
    }
    pfVar22 = &local_cc4;
    if (bVar15) {
      pfVar22 = &local_cc8;
    }
    fVar64 = *pfVar22;
    fVar62 = local_1e8[3];
    if (bVar15) {
      fVar62 = local_148[3];
    }
    fVar58 = local_1e8[9];
    if (bVar15) {
      fVar58 = local_148[9];
    }
    pfVar22 = pfVar32 + -0x85;
    pfVar32[-199] = pfVar32[-199] * fVar52;
    pfVar32[-0x87] = fVar61 * pfVar32[-0x87];
    pfVar32[-0x47] = fVar62 * pfVar32[-0x47];
    fVar52 = local_1e8[7];
    fVar61 = local_1e8[4];
    if (bVar15) {
      fVar52 = local_148[7];
      fVar61 = local_148[4];
    }
    pfVar32[-0xc6] = fVar64 * pfVar32[-0xc6];
    fVar62 = local_1e8[8];
    if (bVar15) {
      fVar62 = local_148[8];
    }
    pfVar34 = &local_ccc;
    if (bVar15) {
      pfVar34 = &local_cd0;
    }
    fVar64 = *pfVar34;
    pfVar32[-0x86] = fVar52 * pfVar32[-0x86];
    fVar52 = local_1e8[0xc];
    if (bVar15) {
      fVar52 = local_148[0xc];
    }
    pfVar32[-0x46] = fVar62 * pfVar32[-0x46];
    pfVar34 = pfVar32 + -0xc3;
    pfVar32[-7] = fVar61 * pfVar32[-7];
    pfVar32[-6] = fVar58 * pfVar32[-6];
    fVar61 = local_1e8[0xd];
    if (bVar15) {
      fVar61 = local_148[0xd];
    }
    pfVar32[-0xc5] = fVar64 * pfVar32[-0xc5];
    *pfVar22 = fVar52 * *pfVar22;
    pfVar46 = &local_cd4;
    if (bVar15) {
      pfVar46 = &local_cd8;
    }
    fVar52 = *pfVar46;
    ppfVar11 = &local_c88;
    if (bVar15) {
      ppfVar11 = (float **)&local_c8c;
    }
    fVar62 = *(float *)ppfVar11;
    pfVar46 = pfVar32 + -0xc2;
    fVar64 = local_1e8[0x12];
    if (bVar15) {
      fVar64 = local_148[0x12];
    }
    pfVar32[-0x45] = fVar61 * pfVar32[-0x45];
    fVar58 = local_1e8[0x13];
    fVar61 = local_1e8[0xe];
    if (bVar15) {
      fVar58 = local_148[0x13];
      fVar61 = local_148[0xe];
    }
    pfVar32[-0xc4] = fVar52 * pfVar32[-0xc4];
    pfVar32[-0x84] = fVar62 * pfVar32[-0x84];
    pfVar21 = pfVar32 + -0xc1;
    pfVar32[-0x44] = fVar64 * pfVar32[-0x44];
    pfVar43 = &local_cdc;
    if (bVar15) {
      pfVar43 = &local_ce0;
    }
    fVar52 = *pfVar43;
    pfVar43 = &local_c90;
    if (bVar15) {
      pfVar43 = &local_c94;
    }
    fVar62 = *pfVar43;
    pfVar43 = pfVar32 + -0x41;
    pfVar32[-5] = fVar61 * pfVar32[-5];
    pfVar32[-4] = fVar58 * pfVar32[-4];
    fVar61 = local_1e8[0x21];
    if (bVar15) {
      fVar61 = local_148[0x21];
    }
    pfVar18 = &local_c98;
    if (bVar15) {
      pfVar18 = &local_c9c;
    }
    fVar64 = *pfVar18;
    *pfVar34 = fVar52 * *pfVar34;
    pfVar32[-0x83] = fVar62 * pfVar32[-0x83];
    pfVar18 = &local_c60;
    if (bVar15) {
      pfVar18 = &local_c64;
    }
    fVar52 = *pfVar18;
    pfVar18 = &local_ce4;
    if (bVar15) {
      pfVar18 = &local_ce8;
    }
    fVar58 = *pfVar18;
    pfVar32[-0x82] = fVar64 * pfVar32[-0x82];
    fVar64 = local_1e8[0x18];
    fVar62 = local_1e8[0x1d];
    if (bVar15) {
      fVar64 = local_148[0x18];
      fVar62 = local_148[0x1d];
    }
    pfVar32[-0x43] = fVar52 * pfVar32[-0x43];
    fVar52 = local_1e8[0x1c];
    if (bVar15) {
      fVar52 = local_148[0x1c];
    }
    *pfVar46 = fVar58 * *pfVar46;
    pfVar32[-3] = fVar64 * pfVar32[-3];
    pfVar32[-2] = fVar62 * pfVar32[-2];
    pfVar32[-0x42] = fVar52 * pfVar32[-0x42];
    pfVar18 = &local_cec;
    if (bVar15) {
      pfVar18 = &local_cf0;
    }
    fVar52 = *pfVar18;
    pfVar18 = &local_ca0;
    if (bVar15) {
      pfVar18 = &local_ca4;
    }
    fVar62 = *pfVar18;
    *pfVar43 = fVar61 * *pfVar43;
    fVar61 = local_1e8[0x22];
    if (bVar15) {
      fVar61 = local_148[0x22];
    }
    *pfVar21 = fVar52 * *pfVar21;
    pfVar32[-0x81] = fVar62 * pfVar32[-0x81];
    fVar52 = local_1e8[0x26];
    if (bVar15) {
      fVar52 = local_148[0x26];
    }
    fVar62 = local_1e8[0x27];
    if (bVar15) {
      fVar62 = local_148[0x27];
    }
    pfVar32[-1] = fVar61 * pfVar32[-1];
    fVar61 = local_1e8[0x25];
    if (bVar15) {
      fVar61 = local_148[0x25];
    }
    pfVar18 = &local_cf4;
    if (bVar15) {
      pfVar18 = &local_cf8;
    }
    fVar64 = *pfVar18;
    bVar15 = uVar40 < 0x23;
    pfVar32[-0x40] = fVar52 * pfVar32[-0x40];
    *pfVar32 = fVar62 * *pfVar32;
    pfVar32[-0x80] = fVar61 * pfVar32[-0x80];
    pfVar32[-0xc0] = fVar64 * pfVar32[-0xc0];
    uVar40 = uVar40 + 5;
    pfVar32 = pfVar32 + 8;
  } while (bVar15);
  uVar40 = 1;
  pfVar32 = local_788;
  do {
    bVar15 = 0.0 <= local_148[uVar40];
    fVar52 = local_1e8[2];
    fVar61 = local_1e8[3];
    if (bVar15) {
      fVar52 = local_148[2];
      fVar61 = local_148[3];
    }
    fVar58 = local_1e8[7];
    fVar62 = local_1e8[8];
    fVar64 = local_1e8[4];
    if (bVar15) {
      fVar58 = local_148[7];
      fVar62 = local_148[8];
      fVar64 = local_148[4];
    }
    fVar59 = local_1e8[9];
    if (bVar15) {
      fVar59 = local_148[9];
    }
    pfVar32[0x40] = fVar61 * pfVar32[0x40];
    *pfVar32 = *pfVar32 * fVar52;
    fVar52 = local_1e8[0xc];
    if (bVar15) {
      fVar52 = local_148[0xc];
    }
    pfVar32[0x80] = fVar64 * pfVar32[0x80];
    pfVar32[0x41] = fVar62 * pfVar32[0x41];
    fVar61 = local_1e8[0xd];
    if (bVar15) {
      fVar61 = local_148[0xd];
    }
    pfVar32[1] = fVar58 * pfVar32[1];
    fVar62 = local_1e8[0xe];
    if (bVar15) {
      fVar62 = local_148[0xe];
    }
    pfVar32[0x81] = fVar59 * pfVar32[0x81];
    fVar64 = local_1e8[0x12];
    if (bVar15) {
      fVar64 = local_148[0x12];
    }
    pfVar32[2] = fVar52 * pfVar32[2];
    pfVar32[0x42] = fVar61 * pfVar32[0x42];
    ppfVar11 = &local_c88;
    if (bVar15) {
      ppfVar11 = (float **)&local_c8c;
    }
    fVar61 = *(float *)ppfVar11;
    pfVar32[0x82] = fVar62 * pfVar32[0x82];
    fVar52 = local_1e8[0x13];
    if (bVar15) {
      fVar52 = local_148[0x13];
    }
    pfVar32[0x43] = fVar64 * pfVar32[0x43];
    pfVar18 = &local_c90;
    if (bVar15) {
      pfVar18 = &local_c94;
    }
    fVar62 = *pfVar18;
    pfVar32[3] = fVar61 * pfVar32[3];
    pfVar18 = &local_c98;
    if (bVar15) {
      pfVar18 = &local_c9c;
    }
    fVar64 = *pfVar18;
    fVar61 = local_1e8[0x18];
    if (bVar15) {
      fVar61 = local_148[0x18];
    }
    pfVar32[0x83] = fVar52 * pfVar32[0x83];
    fVar52 = local_1e8[0x1c];
    if (bVar15) {
      fVar52 = local_148[0x1c];
    }
    pfVar32[4] = fVar62 * pfVar32[4];
    pfVar18 = &local_c60;
    if (bVar15) {
      pfVar18 = &local_c64;
    }
    fVar58 = *pfVar18;
    pfVar32[5] = fVar64 * pfVar32[5];
    fVar62 = local_1e8[0x25];
    if (bVar15) {
      fVar62 = local_148[0x25];
    }
    pfVar32[0x84] = fVar61 * pfVar32[0x84];
    fVar61 = local_1e8[0x1d];
    if (bVar15) {
      fVar61 = local_148[0x1d];
    }
    pfVar32[0x44] = fVar58 * pfVar32[0x44];
    pfVar32[0x45] = fVar52 * pfVar32[0x45];
    fVar52 = local_1e8[0x22];
    if (bVar15) {
      fVar52 = local_148[0x22];
    }
    pfVar32[0x85] = fVar61 * pfVar32[0x85];
    pfVar18 = &local_ca0;
    if (bVar15) {
      pfVar18 = &local_ca4;
    }
    fVar61 = local_1e8[0x21];
    if (bVar15) {
      fVar61 = local_148[0x21];
    }
    pfVar32[6] = *pfVar18 * pfVar32[6];
    fVar64 = local_1e8[0x27];
    if (bVar15) {
      fVar64 = local_148[0x27];
    }
    pfVar32[0x86] = fVar52 * pfVar32[0x86];
    fVar52 = local_1e8[0x26];
    if (bVar15) {
      fVar52 = local_148[0x26];
    }
    pfVar32[0x46] = fVar61 * pfVar32[0x46];
    bVar15 = uVar40 < 0x23;
    pfVar32[7] = fVar62 * pfVar32[7];
    pfVar32[0x87] = fVar64 * pfVar32[0x87];
    pfVar32[0x47] = fVar52 * pfVar32[0x47];
    uVar40 = uVar40 + 5;
    pfVar32 = pfVar32 + 8;
  } while (bVar15);
  uVar40 = 2;
  pfVar32 = local_488;
  do {
    bVar15 = 0.0 <= local_148[uVar40];
    fVar58 = local_1e8[9];
    fVar52 = local_1e8[0xd];
    fVar61 = local_1e8[8];
    fVar62 = local_1e8[4];
    fVar64 = local_1e8[3];
    if (bVar15) {
      fVar58 = local_148[9];
      fVar52 = local_148[0xd];
      fVar61 = local_148[8];
      fVar62 = local_148[4];
      fVar64 = local_148[3];
    }
    fVar59 = local_1e8[0x12];
    if (bVar15) {
      fVar59 = local_148[0x12];
    }
    pfVar32[0x40] = fVar62 * pfVar32[0x40];
    *pfVar32 = *pfVar32 * fVar64;
    fVar62 = local_c60;
    if (bVar15) {
      fVar62 = local_c64;
    }
    fVar63 = local_1e8[0x18];
    fVar64 = local_1e8[0x13];
    if (bVar15) {
      fVar63 = local_148[0x18];
      fVar64 = local_148[0x13];
    }
    pfVar32[1] = fVar61 * pfVar32[1];
    pfVar32[0x41] = fVar58 * pfVar32[0x41];
    pfVar32[2] = fVar52 * pfVar32[2];
    fVar52 = local_1e8[0xe];
    if (bVar15) {
      fVar52 = local_148[0xe];
    }
    pfVar32[3] = fVar59 * pfVar32[3];
    pfVar32[0x43] = fVar64 * pfVar32[0x43];
    fVar61 = local_1e8[0x1c];
    if (bVar15) {
      fVar61 = local_148[0x1c];
    }
    pfVar32[4] = fVar62 * pfVar32[4];
    pfVar32[0x44] = fVar63 * pfVar32[0x44];
    pfVar32[0x42] = fVar52 * pfVar32[0x42];
    fVar58 = local_1e8[0x26];
    fVar52 = local_1e8[0x22];
    fVar62 = local_1e8[0x1d];
    fVar64 = local_1e8[0x21];
    if (bVar15) {
      fVar58 = local_148[0x26];
      fVar52 = local_148[0x22];
      fVar62 = local_148[0x1d];
      fVar64 = local_148[0x21];
    }
    pfVar32[5] = fVar61 * pfVar32[5];
    pfVar32[0x45] = fVar62 * pfVar32[0x45];
    fVar61 = local_1e8[0x27];
    if (bVar15) {
      fVar61 = local_148[0x27];
    }
    pfVar32[6] = fVar64 * pfVar32[6];
    pfVar32[0x46] = fVar52 * pfVar32[0x46];
    pfVar32[7] = fVar58 * pfVar32[7];
    bVar15 = uVar40 < 0x23;
    pfVar32[0x47] = fVar61 * pfVar32[0x47];
    uVar40 = uVar40 + 5;
    pfVar32 = pfVar32 + 8;
  } while (bVar15);
  local_c90 = local_288[2] + 1.0;
  local_c8c = local_288[5];
  uVar19 = 0x28;
  pfVar32 = (float *)0x3;
  local_c64 = 1.0;
  fVar52 = -1.0;
  if (0.0 < local_c90) {
    fVar52 = local_288[2];
  }
  local_c2c = local_288[6];
  local_c94 = local_288[7] - fVar52;
  if (0.0 < local_c94) {
    fVar52 = local_288[7];
  }
  local_c88 = local_148;
  local_c9c = local_288[0xc] - fVar52;
  local_c98 = local_288[0xf];
  if (0.0 < local_c9c) {
    fVar52 = local_288[0xc];
  }
  local_c30 = local_288[0x10];
  local_ca0 = local_288[0x11] - fVar52;
  if (0.0 < local_ca0) {
    fVar52 = local_288[0x11];
  }
  local_c7c = local_c08;
  local_ca8 = local_288[0x19];
  local_ca4 = local_c04[0];
  local_cb4 = local_288[0x16] - fVar52;
  local_cc8 = local_c04[2];
  local_cc4 = local_c04[1];
  local_cd0 = local_bf4;
  local_ccc = local_c04[3];
  if (0.0 < local_cb4) {
    fVar52 = local_288[0x16];
  }
  local_cd8 = local_bec;
  local_cd4 = local_bf0;
  local_c34 = local_288[0x1a];
  local_ce4 = local_c28[0];
  local_c38 = local_288[0x24];
  local_ce0 = local_288[0x1b] - fVar52;
  local_c3c = local_c28[1];
  local_cdc = local_288[0];
  local_c40 = local_288[0xb];
  if (0.0 < local_ce0) {
    fVar52 = local_288[0x1b];
  }
  local_c44 = local_288[10];
  local_c48 = local_c28[2];
  local_c4c = local_c28[3];
  local_c54 = local_288[0x14];
  local_c50 = local_288[0x15];
  local_c5c = local_c14;
  local_c58 = local_c18;
  local_ce8 = local_288[0x20] - fVar52;
  local_c60 = local_288[0x23];
  if (0.0 < local_ce8) {
    fVar52 = local_288[0x20];
  }
  local_cf0 = local_be4;
  local_cec = local_be8;
  local_cf8 = local_bdc;
  local_cf4 = local_be0;
  local_c68 = -1.0;
  pfVar18 = local_488;
  pfVar24 = local_988;
  pfVar27 = local_688;
  pfVar28 = &local_bc8;
  fVar61 = local_bd8;
  do {
    if (0.0 < local_c90) {
      uVar19 = 2;
    }
    if (0.0 < local_c94) {
      uVar19 = 7;
    }
    if (0.0 < local_c9c) {
      uVar19 = 0xc;
    }
    if (0.0 < local_ca0) {
      uVar19 = 0x11;
    }
    if (0.0 < local_cb4) {
      uVar19 = 0x16;
    }
    if (0.0 < local_ce0) {
      uVar19 = 0x1b;
    }
    if (0.0 < local_ce8) {
      uVar19 = 0x20;
    }
    if (0.0 < local_288[0x25] - fVar52) {
      uVar19 = 0x25;
    }
    fVar63 = local_288[(int)uVar19];
    pfVar26 = pfVar18 + ((int)uVar19 / 5) * 8;
    fVar67 = local_c70[(int)uVar19 / 5] * 0.5;
    fVar58 = fVar63 + local_288[(long)pfVar32];
    fVar59 = fVar67 + *pfVar26 + *pfVar28 * 0.5;
    uVar29 = (uint)pfVar32;
    fVar62 = 1.0;
    fVar64 = -1.0;
    uVar20 = (uint)pfVar22;
    if (0.0 < fVar58 * fVar58 + fVar59) {
      pfVar21 = (float *)(ulong)uVar19;
      fVar61 = fVar58;
      fVar62 = fVar59;
      fVar64 = fVar58 * fVar58;
      uVar20 = uVar29;
    }
    if (pfVar32 < (float *)0x23) {
      fVar59 = fVar63 + local_288[(long)pfVar32 + 5];
      fVar58 = fVar67 + pfVar26[1] + pfVar28[1] * 0.5;
      if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
        uVar20 = (uint)(undefined1 *)((long)pfVar32 + 5);
        pfVar21 = (float *)(ulong)uVar19;
        fVar61 = fVar59;
        fVar62 = fVar58;
        fVar64 = fVar59 * fVar59;
      }
      if (pfVar32 < (float *)0x1e) {
        fVar59 = fVar63 + local_288[(long)pfVar32 + 10];
        fVar58 = fVar67 + pfVar26[2] + pfVar28[2] * 0.5;
        if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
          uVar20 = (uint)(undefined1 *)((long)pfVar32 + 10);
          pfVar21 = (float *)(ulong)uVar19;
          fVar61 = fVar59;
          fVar62 = fVar58;
          fVar64 = fVar59 * fVar59;
        }
        if (pfVar32 < (float *)0x19) {
          fVar59 = fVar63 + local_288[(long)pfVar32 + 0xf];
          fVar58 = fVar67 + pfVar26[3] + pfVar28[3] * 0.5;
          if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
            uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0xf);
            pfVar21 = (float *)(ulong)uVar19;
            fVar61 = fVar59;
            fVar62 = fVar58;
            fVar64 = fVar59 * fVar59;
          }
          if (pfVar32 < (float *)0x14) {
            fVar59 = fVar63 + local_288[(long)(pfVar32 + 5)];
            fVar58 = fVar67 + pfVar26[4] + pfVar28[4] * 0.5;
            if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
              uVar20 = (uint)(pfVar32 + 5);
              pfVar21 = (float *)(ulong)uVar19;
              fVar61 = fVar59;
              fVar62 = fVar58;
              fVar64 = fVar59 * fVar59;
            }
            if (pfVar32 < (float *)0xf) {
              fVar59 = fVar63 + local_288[(long)pfVar32 + 0x19];
              fVar58 = fVar67 + pfVar26[5] + pfVar28[5] * 0.5;
              if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
                uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x19);
                pfVar21 = (float *)(ulong)uVar19;
                fVar61 = fVar59;
                fVar62 = fVar58;
                fVar64 = fVar59 * fVar59;
              }
              if (pfVar32 < (float *)0xa) {
                fVar59 = fVar63 + local_288[(long)pfVar32 + 0x1e];
                fVar58 = fVar67 + pfVar26[6] + pfVar28[6] * 0.5;
                if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
                  uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x1e);
                  pfVar21 = (float *)(ulong)uVar19;
                  fVar61 = fVar59;
                  fVar62 = fVar58;
                  fVar64 = fVar59 * fVar59;
                }
                if (pfVar32 < (float *)0x5) {
                  fVar63 = fVar63 + local_288[(long)pfVar32 + 0x23];
                  fVar58 = fVar67 + pfVar26[7] + pfVar28[7] * 0.5;
                  if (0.0 < fVar58 * -fVar64 + fVar63 * fVar63 * fVar62) {
                    uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x23);
                    pfVar21 = (float *)(ulong)uVar19;
                    fVar61 = fVar63;
                    fVar62 = fVar58;
                    fVar64 = fVar63 * fVar63;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar23 = uVar19;
    fVar58 = -1.0;
    if (0.0 < local_c90 && uVar19 != 2) {
      uVar23 = 2;
      fVar58 = local_288[2];
    }
    if (0.0 < local_288[7] - fVar58 && uVar19 != 7) {
      uVar23 = 7;
      fVar58 = local_288[7];
    }
    if (0.0 < local_288[0xc] - fVar58 && uVar19 != 0xc) {
      uVar23 = 0xc;
      fVar58 = local_288[0xc];
    }
    if (0.0 < local_288[0x11] - fVar58 && uVar19 != 0x11) {
      uVar23 = 0x11;
      fVar58 = local_288[0x11];
    }
    if (0.0 < local_288[0x16] - fVar58 && uVar19 != 0x16) {
      uVar23 = 0x16;
      fVar58 = local_288[0x16];
    }
    if (0.0 < local_288[0x1b] - fVar58 && uVar19 != 0x1b) {
      uVar23 = 0x1b;
      fVar58 = local_288[0x1b];
    }
    if (0.0 < local_288[0x20] - fVar58 && uVar19 != 0x20) {
      uVar23 = 0x20;
      fVar58 = local_288[0x20];
    }
    fVar58 = local_288[0x25] - fVar58;
    bVar15 = false;
    bVar12 = true;
    bVar13 = false;
    if (uVar19 != 0x25) {
      bVar15 = false;
      bVar12 = false;
      bVar13 = true;
      if (!NAN(fVar58)) {
        bVar15 = fVar58 < 0.0;
        bVar12 = fVar58 == 0.0;
        bVar13 = false;
      }
    }
    if (!bVar12 && bVar15 == bVar13) {
      uVar23 = 0x25;
    }
    fVar63 = local_288[(int)uVar23];
    fVar59 = fVar63 + local_288[(long)pfVar32];
    pfVar22 = pfVar18 + ((int)uVar23 / 5) * 8;
    fVar67 = local_c70[(int)uVar23 / 5] * 0.5;
    fVar58 = fVar67 + *pfVar22 + *pfVar28 * 0.5;
    if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
      pfVar21 = (float *)(ulong)uVar23;
      fVar61 = fVar59;
      fVar62 = fVar58;
      fVar64 = fVar59 * fVar59;
      uVar20 = uVar29;
    }
    if (pfVar32 < (float *)0x23) {
      fVar59 = fVar63 + local_288[(long)pfVar32 + 5];
      fVar58 = fVar67 + pfVar22[1] + pfVar28[1] * 0.5;
      if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
        uVar20 = (uint)(undefined1 *)((long)pfVar32 + 5);
        pfVar21 = (float *)(ulong)uVar23;
        fVar61 = fVar59;
        fVar62 = fVar58;
        fVar64 = fVar59 * fVar59;
      }
      if (pfVar32 < (float *)0x1e) {
        fVar59 = fVar63 + local_288[(long)pfVar32 + 10];
        fVar58 = fVar67 + pfVar22[2] + pfVar28[2] * 0.5;
        if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
          uVar20 = (uint)(undefined1 *)((long)pfVar32 + 10);
          pfVar21 = (float *)(ulong)uVar23;
          fVar61 = fVar59;
          fVar62 = fVar58;
          fVar64 = fVar59 * fVar59;
        }
        if (pfVar32 < (float *)0x19) {
          fVar59 = fVar63 + local_288[(long)pfVar32 + 0xf];
          fVar58 = fVar67 + pfVar22[3] + pfVar28[3] * 0.5;
          if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
            uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0xf);
            pfVar21 = (float *)(ulong)uVar23;
            fVar61 = fVar59;
            fVar62 = fVar58;
            fVar64 = fVar59 * fVar59;
          }
          if (pfVar32 < (float *)0x14) {
            fVar59 = fVar63 + local_288[(long)(pfVar32 + 5)];
            fVar58 = fVar67 + pfVar22[4] + pfVar28[4] * 0.5;
            if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
              uVar20 = (uint)(pfVar32 + 5);
              pfVar21 = (float *)(ulong)uVar23;
              fVar61 = fVar59;
              fVar62 = fVar58;
              fVar64 = fVar59 * fVar59;
            }
            if (pfVar32 < (float *)0xf) {
              fVar59 = fVar63 + local_288[(long)pfVar32 + 0x19];
              fVar58 = fVar67 + pfVar22[5] + pfVar28[5] * 0.5;
              if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
                uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x19);
                pfVar21 = (float *)(ulong)uVar23;
                fVar61 = fVar59;
                fVar62 = fVar58;
                fVar64 = fVar59 * fVar59;
              }
              if (pfVar32 < (float *)0xa) {
                fVar59 = fVar63 + local_288[(long)pfVar32 + 0x1e];
                fVar58 = fVar67 + pfVar22[6] + pfVar28[6] * 0.5;
                if (0.0 < fVar58 * -fVar64 + fVar59 * fVar59 * fVar62) {
                  uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x1e);
                  pfVar21 = (float *)(ulong)uVar23;
                  fVar61 = fVar59;
                  fVar62 = fVar58;
                  fVar64 = fVar59 * fVar59;
                }
                if (pfVar32 < (float *)0x5) {
                  fVar63 = fVar63 + local_288[(long)pfVar32 + 0x23];
                  fVar58 = fVar67 + pfVar22[7] + pfVar28[7] * 0.5;
                  if (0.0 < fVar58 * -fVar64 + fVar63 * fVar63 * fVar62) {
                    uVar20 = (uint)(undefined1 *)((long)pfVar32 + 0x23);
                    pfVar21 = (float *)(ulong)uVar23;
                    fVar61 = fVar63;
                    fVar62 = fVar58;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar19 = (uint)pfVar21;
    lVar35 = 0;
    lVar44 = 0;
    uVar25 = -(ulong)((uint)((int)uVar19 / 5) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar19 / 5) << 2;
    uVar37 = -(ulong)((uint)((int)uVar20 / 5) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar20 / 5) << 2;
    pfVar22 = (float *)((long)pfVar27 + uVar37);
    lVar31 = uVar25 + 0x1a0;
    pfVar26 = (float *)(ulong)uVar20;
    fVar64 = -1.0;
    fVar58 = 1.0;
    uVar40 = 0;
    do {
      fVar67 = fVar61 + local_288[uVar40];
      fVar59 = fVar62 + *(float *)((long)local_c28 + lVar31) +
               *(float *)((long)pfVar24 + lVar44 + uVar37) +
               *(float *)((long)local_c28 + lVar35) * 0.5;
      fVar65 = (local_288[1] + fVar67) * (local_288[1] + fVar67);
      fVar60 = *(float *)((long)local_788 + uVar25) + *pfVar22 + local_c08 * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44);
      fVar63 = -fVar64;
      uVar23 = (uint)uVar40;
      if (0.0 < fVar60 * fVar63 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0x1;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar60 = *(float *)((long)local_788 + uVar25 + 0x20) + pfVar22[8] + local_c04[0] * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 4);
      fVar65 = (local_288[6] + fVar67) * (local_288[6] + fVar67);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0x6;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar60 = *(float *)((long)afStack_748 + uVar25) + pfVar22[0x10] + local_c04[1] * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 8);
      fVar65 = (local_288[0xb] + fVar67) * (local_288[0xb] + fVar67);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0xb;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar65 = (local_288[0x10] + fVar67) * (local_288[0x10] + fVar67);
      fVar60 = *(float *)((long)afStack_728 + uVar25) + pfVar22[0x18] + local_c04[2] * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 0xc);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)&DAT_00000010;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar60 = *(float *)((long)afStack_708 + uVar25) + pfVar22[0x20] + local_c04[3] * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 0x10);
      fVar65 = (local_288[0x15] + fVar67) * (local_288[0x15] + fVar67);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0x15;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar65 = (local_288[0x1a] + fVar67) * (local_288[0x1a] + fVar67);
      fVar60 = *(float *)((long)afStack_6e8 + uVar25) + pfVar22[0x28] + local_bf4 * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 0x14);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0x1a;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar65 = (local_288[0x1f] + fVar67) * (local_288[0x1f] + fVar67);
      fVar60 = *(float *)((long)afStack_6c8 + uVar25) + pfVar22[0x30] + local_bf0 * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 0x18);
      if (0.0 < fVar63 * fVar60 + fVar65 * fVar58) {
        fVar63 = -fVar65;
        pfVar26 = (float *)0x1f;
        fVar64 = fVar65;
        uVar19 = uVar23;
        fVar58 = fVar60;
      }
      fVar59 = *(float *)((long)afStack_6a8 + uVar25) + pfVar22[0x38] + local_bec * 0.5 +
               fVar59 + *(float *)((long)local_b88 + lVar44 + 0x1c);
      fVar67 = (local_288[0x24] + fVar67) * (local_288[0x24] + fVar67);
      if (0.0 < fVar63 * fVar59 + fVar67 * fVar58) {
        pfVar26 = (float *)0x24;
        fVar64 = fVar67;
        uVar19 = uVar23;
        fVar58 = fVar59;
      }
      bVar15 = uVar40 < 0x23;
      lVar44 = lVar44 + 0x20;
      lVar35 = lVar35 + 4;
      lVar31 = lVar31 + 0x20;
      uVar40 = uVar40 + 5;
    } while (bVar15);
    if (0.0 < fVar58 * -local_c68 + fVar64 * local_c64) {
      pfVar46 = (float *)((ulong)pfVar21 & 0xffffffff);
      pfVar43 = (float *)(ulong)uVar19;
      local_c64 = fVar58;
      local_c88 = (float *)(ulong)uVar20;
      pfVar34 = pfVar26;
      local_c68 = fVar64;
    }
    fVar62 = 1.0;
    pfVar22 = (float *)((long)pfVar32 + 5);
    pfVar1 = (float *)((long)pfVar32 + 10);
    pfVar45 = (float *)((long)pfVar32 + 0xf);
    pfVar17 = pfVar32 + 5;
    pfVar16 = (float *)((long)pfVar32 + 0x19);
    pfVar48 = (float *)((long)pfVar32 + 0x1e);
    pfVar2 = (float *)((long)pfVar32 + 0x23);
    fVar64 = -1.0;
    pfVar39 = (float *)0xffffffff;
    bVar15 = true;
    do {
      bVar12 = bVar15;
      uVar20 = (uint)pfVar21;
      fVar58 = -1.0;
      if (0.0 < local_288[(long)pfVar32] + 1.0 && pfVar32 != pfVar39) {
        uVar20 = uVar29;
        fVar58 = local_288[(long)pfVar32];
      }
      pfVar21 = (float *)(ulong)uVar20;
      if (pfVar32 < (float *)0x23) {
        if (0.0 < local_288[(long)pfVar22] - fVar58 && pfVar22 != pfVar39) {
          uVar20 = (uint)pfVar22;
          fVar58 = local_288[(long)pfVar22];
        }
        pfVar21 = (float *)(ulong)uVar20;
        if (pfVar32 < (float *)0x1e) {
          if (0.0 < local_288[(long)pfVar1] - fVar58 && pfVar1 != pfVar39) {
            uVar20 = (uint)pfVar1;
            fVar58 = local_288[(long)pfVar1];
          }
          pfVar21 = (float *)(ulong)uVar20;
          if (pfVar32 < (float *)0x19) {
            if (0.0 < local_288[(long)pfVar45] - fVar58 && pfVar45 != pfVar39) {
              uVar20 = (uint)pfVar45;
              fVar58 = local_288[(long)pfVar45];
            }
            pfVar21 = (float *)(ulong)uVar20;
            if (pfVar32 < (float *)0x14) {
              if (0.0 < local_288[(long)pfVar17] - fVar58 && pfVar17 != pfVar39) {
                uVar20 = (uint)pfVar17;
                fVar58 = local_288[(long)pfVar17];
              }
              pfVar21 = (float *)(ulong)uVar20;
              if (pfVar32 < (float *)0xf) {
                if (0.0 < local_288[(long)pfVar16] - fVar58 && pfVar16 != pfVar39) {
                  uVar20 = (uint)pfVar16;
                  fVar58 = local_288[(long)pfVar16];
                }
                pfVar21 = (float *)(ulong)uVar20;
                if (pfVar32 < (float *)0xa) {
                  bVar15 = 0.0 < local_288[(long)pfVar48] - fVar58;
                  if (bVar15 && pfVar48 != pfVar39) {
                    uVar20 = (uint)pfVar48;
                  }
                  pfVar21 = (float *)(ulong)uVar20;
                  if (pfVar32 < (float *)0x5) {
                    if (bVar15 && pfVar48 != pfVar39) {
                      fVar58 = local_288[(long)pfVar48];
                    }
                    fVar58 = local_288[(long)pfVar2] - fVar58;
                    bVar15 = false;
                    bVar13 = true;
                    bVar14 = false;
                    if (pfVar2 != pfVar39) {
                      bVar15 = false;
                      bVar13 = false;
                      bVar14 = true;
                      if (!NAN(fVar58)) {
                        bVar15 = fVar58 < 0.0;
                        bVar13 = fVar58 == 0.0;
                        bVar14 = false;
                      }
                    }
                    if (!bVar13 && bVar15 == bVar14) {
                      uVar20 = (uint)pfVar2;
                    }
                    pfVar21 = (float *)(ulong)uVar20;
                  }
                }
              }
            }
          }
        }
      }
      uVar20 = (uint)pfVar21;
      fVar63 = local_288[(int)uVar20];
      fVar65 = -fVar64;
      uVar40 = -(ulong)((uint)((int)uVar20 / 5) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)((int)uVar20 / 5) << 2;
      fVar67 = local_288[0] + fVar63;
      pfVar39 = (float *)((long)pfVar24 + uVar40);
      fVar60 = fVar67 * fVar67;
      fVar58 = *(float *)((long)pfVar28 + uVar40) * 0.5;
      fVar59 = fVar58 + *pfVar39 + local_c28[0] * 0.5;
      if (0.0 < fVar59 * fVar65 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0x0;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[5] + fVar63;
      fVar59 = fVar58 + pfVar39[8] + local_c28[1] * 0.5;
      fVar60 = fVar67 * fVar67;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0x5;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[10] + fVar63;
      fVar59 = fVar58 + pfVar39[0x10] + local_c28[2] * 0.5;
      fVar60 = fVar67 * fVar67;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0xa;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[0xf] + fVar63;
      fVar59 = fVar58 + pfVar39[0x18] + local_c28[3] * 0.5;
      fVar60 = fVar67 * fVar67;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0xf;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[0x14] + fVar63;
      fVar59 = fVar58 + pfVar39[0x20] + local_c18 * 0.5;
      fVar60 = fVar67 * fVar67;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0x14;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[0x19] + fVar63;
      fVar59 = fVar58 + pfVar39[0x28] + local_c14 * 0.5;
      fVar60 = fVar67 * fVar67;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0x19;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar67 = local_288[0x1e] + fVar63;
      fVar60 = fVar67 * fVar67;
      fVar59 = fVar58 + pfVar39[0x30] + local_c10 * 0.5;
      if (0.0 < fVar65 * fVar59 + fVar60 * fVar62) {
        fVar65 = -fVar60;
        pfVar26 = (float *)0x1e;
        fVar61 = fVar67;
        fVar62 = fVar59;
        uVar19 = uVar20;
        fVar64 = fVar60;
      }
      fVar63 = local_288[0x23] + fVar63;
      fVar58 = fVar58 + pfVar39[0x38] + local_c0c * 0.5;
      if (0.0 < fVar65 * fVar58 + fVar63 * fVar63 * fVar62) {
        pfVar26 = (float *)0x23;
        fVar61 = fVar63;
        fVar62 = fVar58;
        uVar19 = uVar20;
        fVar64 = fVar63 * fVar63;
      }
      pfVar39 = pfVar21;
      bVar15 = false;
    } while (bVar12);
    pfVar21 = (float *)(ulong)uVar19;
    uVar20 = (uint)((ulong)((long)(int)pfVar26 * 0x66666667) >> 0x21) - ((int)pfVar26 >> 0x1f);
    uVar25 = -(ulong)((uVar20 & 0x1fffffff) >> 0x1c) & 0xfffffffc00000000 | (ulong)(uVar20 * 8) << 2
    ;
    uVar40 = -(ulong)((uint)((int)uVar19 / 5) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)((int)uVar19 / 5) << 2;
    pfVar1 = (float *)((long)local_cb0 + uVar25);
    pfVar18 = (float *)((long)pfVar18 + uVar40);
    lVar31 = 6;
    pfVar24 = local_c28;
    fVar64 = 1.0;
    fVar63 = -1.0;
    pfVar22 = pfVar26;
    pfVar28 = local_788;
    pfVar27 = (float *)((long)pfVar27 + uVar40);
    fVar58 = local_288[1];
    fVar59 = local_c08;
    while( true ) {
      fVar58 = fVar61 + fVar58;
      fVar59 = fVar62 + *pfVar27 + *(float *)((long)pfVar24 + uVar25 + 0xa0) + fVar59 * 0.5;
      fVar60 = *pfVar18 + *pfVar1 + local_be8 * 0.5 + *pfVar28 + fVar59;
      fVar67 = -fVar63;
      fVar65 = (local_288[2] + fVar58) * (local_288[2] + fVar58);
      iVar42 = (int)lVar31;
      if (0.0 < fVar60 * fVar67 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x2;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[7] + fVar58) * (local_288[7] + fVar58);
      fVar60 = pfVar18[8] + pfVar1[1] + local_be4 * 0.5 + fVar59 + pfVar28[1];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x7;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[0xc] + fVar58) * (local_288[0xc] + fVar58);
      fVar60 = pfVar18[0x10] + pfVar1[2] + local_be0 * 0.5 + fVar59 + pfVar28[2];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0xc;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[0x11] + fVar58) * (local_288[0x11] + fVar58);
      fVar60 = pfVar18[0x18] + pfVar1[3] + local_bdc * 0.5 + fVar59 + pfVar28[3];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x11;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[0x16] + fVar58) * (local_288[0x16] + fVar58);
      fVar60 = pfVar18[0x20] + pfVar1[4] + local_bd8 * 0.5 + fVar59 + pfVar28[4];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x16;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[0x1b] + fVar58) * (local_288[0x1b] + fVar58);
      fVar60 = pfVar18[0x28] + pfVar1[5] + local_bd4 * 0.5 + fVar59 + pfVar28[5];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x1b;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar65 = (local_288[0x20] + fVar58) * (local_288[0x20] + fVar58);
      fVar60 = pfVar18[0x30] + pfVar1[6] + local_bd0 * 0.5 + fVar59 + pfVar28[6];
      if (0.0 < fVar67 * fVar60 + fVar65 * fVar64) {
        fVar67 = -fVar65;
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x20;
        fVar64 = fVar60;
        fVar63 = fVar65;
      }
      fVar59 = pfVar18[0x38] + pfVar1[7] + local_bcc * 0.5 + fVar59 + pfVar28[7];
      fVar58 = (local_288[0x25] + fVar58) * (local_288[0x25] + fVar58);
      if (0.0 < fVar67 * fVar59 + fVar58 * fVar64) {
        pfVar21 = (float *)(ulong)(iVar42 - 5);
        pfVar22 = (float *)0x25;
        fVar64 = fVar59;
        fVar63 = fVar58;
      }
      if (0x22 < lVar31 - 5U) break;
      fVar58 = local_288[lVar31];
      lVar31 = lVar31 + 5;
      fVar59 = pfVar24[9];
      pfVar24 = pfVar24 + 1;
      pfVar28 = pfVar28 + 8;
      pfVar27 = pfVar27 + 8;
    }
    if (0.0 < fVar64 * -local_c68 + fVar63 * local_c64) {
      local_c64 = fVar64;
      local_c88 = (float *)(ulong)uVar19;
      pfVar34 = pfVar21;
      pfVar43 = pfVar26;
      pfVar46 = pfVar22;
      local_c68 = fVar63;
    }
    pfVar26 = local_c88;
    pfVar32 = (float *)((long)pfVar32 + 1);
    pfVar18 = local_388;
    pfVar24 = local_888;
    pfVar27 = local_c78;
    pfVar28 = local_cc0;
  } while (pfVar32 != (float *)0x5);
  uVar40 = -((ulong)pfVar43 >> 0x1f & 1) & 0xfffffffc00000000 | ((ulong)pfVar43 & 0xffffffff) << 2;
  uVar25 = -((ulong)pfVar34 >> 0x1f & 1) & 0xfffffffc00000000 | ((ulong)pfVar34 & 0xffffffff) << 2;
  uVar37 = -((ulong)pfVar46 >> 0x1f & 1) & 0xfffffffc00000000 | ((ulong)pfVar46 & 0xffffffff) << 2;
  uVar38 = -((ulong)local_c88 >> 0x1f & 1) & 0xfffffffc00000000 |
           ((ulong)local_c88 & 0xffffffff) << 2;
  fVar52 = *(float *)((long)local_148 + uVar40);
  fVar64 = *(float *)((long)local_148 + uVar25);
  fVar62 = *(float *)((long)local_148 + uVar37);
  fVar61 = *(float *)((long)local_148 + uVar38);
  iVar47 = (int)fVar52;
  iVar42 = (int)pfVar43;
  lVar31 = (long)iVar42;
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  param_5[5] = 0;
  param_5[4] = 0;
  param_5[7] = 0;
  param_5[6] = 0;
  param_5[9] = 0;
  param_5[8] = 0;
  param_5[0xb] = 0;
  param_5[10] = 0;
  param_5[0xd] = 0;
  param_5[0xc] = 0;
  param_5[0xf] = 0;
  param_5[0xe] = 0;
  param_5[0x11] = 0;
  param_5[0x10] = 0;
  param_5[0x13] = 0;
  param_5[0x12] = 0;
  *(float *)((long)param_5 + uVar40) = (float)(int)fVar52;
  *(float *)((long)param_5 + uVar25) = (float)(int)fVar64;
  *(float *)((long)param_5 + uVar37) = (float)(int)fVar62;
  *(float *)((long)param_5 + uVar38) = (float)(int)fVar61;
  if (0 < iVar42) {
    memset(param_6,0,((ulong)pfVar43 & 0xffffffff) << 2);
  }
  iVar51 = (int)pfVar34;
  lVar44 = (long)iVar51;
  iVar30 = (int)fVar64;
  if (iVar47 < 1) {
    if (iVar42 < 0x28) {
      uVar40 = (ulong)(0x28U - iVar42);
      if ((0x28U - iVar42 < 8) ||
         ((pfVar32 = (float *)((long)param_6 + lVar31 * 4), pfVar32 < param_3 + uVar40 &&
          (param_3 < (float *)((long)param_6 + (lVar31 + uVar40) * 4))))) {
        uVar25 = 0;
      }
      else {
        uVar25 = uVar40 & 0xfffffff8;
        pfVar22 = param_3 + 4;
        lVar31 = uVar25 + lVar31;
        pfVar32 = pfVar32 + 4;
        uVar37 = uVar25;
        do {
          pfVar34 = pfVar22 + -2;
          uVar54 = *(undefined8 *)(pfVar22 + -4);
          uVar57 = *(undefined8 *)(pfVar22 + 2);
          uVar56 = *(undefined8 *)pfVar22;
          pfVar22 = pfVar22 + 8;
          uVar37 = uVar37 - 8;
          *(ulong *)(pfVar32 + -2) =
               CONCAT44(-(float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                        -(float)*(undefined8 *)pfVar34);
          *(ulong *)(pfVar32 + -4) = CONCAT44(-(float)((ulong)uVar54 >> 0x20),-(float)uVar54);
          *(ulong *)(pfVar32 + 2) = CONCAT44(-(float)((ulong)uVar57 >> 0x20),-(float)uVar57);
          *(ulong *)pfVar32 = CONCAT44(-(float)((ulong)uVar56 >> 0x20),-(float)uVar56);
          pfVar32 = pfVar32 + 8;
        } while (uVar37 != 0);
        if (uVar25 == uVar40) goto LAB_01257360;
      }
      lVar35 = uVar40 - uVar25;
      pfVar32 = param_3 + uVar25;
      pfVar22 = (float *)((long)param_6 + lVar31 * 4);
      do {
        lVar35 = lVar35 + -1;
        *pfVar22 = -*pfVar32;
        pfVar32 = pfVar32 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar35 != 0);
    }
  }
  else if (iVar42 < 0x28) {
    uVar40 = (ulong)(0x28U - iVar42);
    if ((0x28U - iVar42 < 8) ||
       ((pfVar32 = (float *)((long)param_6 + lVar31 * 4), pfVar32 < param_3 + uVar40 &&
        (param_3 < (float *)((long)param_6 + (lVar31 + uVar40) * 4))))) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar40 & 0xfffffff8;
      pfVar22 = param_3 + 4;
      lVar31 = uVar25 + lVar31;
      pfVar32 = pfVar32 + 4;
      uVar37 = uVar25;
      do {
        pfVar34 = pfVar22 + -2;
        uVar54 = *(undefined8 *)(pfVar22 + -4);
        uVar57 = *(undefined8 *)(pfVar22 + 2);
        uVar56 = *(undefined8 *)pfVar22;
        pfVar22 = pfVar22 + 8;
        uVar37 = uVar37 - 8;
        *(undefined8 *)(pfVar32 + -2) = *(undefined8 *)pfVar34;
        *(undefined8 *)(pfVar32 + -4) = uVar54;
        *(undefined8 *)(pfVar32 + 2) = uVar57;
        *(undefined8 *)pfVar32 = uVar56;
        pfVar32 = pfVar32 + 8;
      } while (uVar37 != 0);
      if (uVar25 == uVar40) goto LAB_01257360;
    }
    lVar35 = uVar40 - uVar25;
    pfVar32 = param_3 + uVar25;
    pfVar22 = (float *)((long)param_6 + lVar31 * 4);
    do {
      lVar35 = lVar35 + -1;
      *pfVar22 = *pfVar32;
      pfVar32 = pfVar32 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar35 != 0);
  }
LAB_01257360:
  iVar50 = (int)pfVar46;
  lVar31 = (long)iVar50;
  iVar33 = (int)fVar62;
  if (iVar30 < 1) {
    if (iVar51 < 0x28) {
      uVar40 = (ulong)(0x28U - iVar51);
      if ((0x28U - iVar51 < 8) ||
         ((pfVar32 = (float *)((long)param_6 + lVar44 * 4), pfVar32 < param_3 + uVar40 &&
          (param_3 < (float *)((long)param_6 + (lVar44 + uVar40) * 4))))) {
        uVar25 = 0;
      }
      else {
        uVar25 = uVar40 & 0xfffffff8;
        pfVar22 = param_3 + 4;
        lVar44 = uVar25 + lVar44;
        pfVar32 = pfVar32 + 4;
        uVar37 = uVar25;
        do {
          uVar37 = uVar37 - 8;
          pfVar34 = pfVar22 + -2;
          uVar54 = *(undefined8 *)(pfVar22 + -4);
          uVar57 = *(undefined8 *)(pfVar22 + 2);
          uVar56 = *(undefined8 *)pfVar22;
          pfVar22 = pfVar22 + 8;
          *(ulong *)(pfVar32 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) -
                        (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -2) - (float)*(undefined8 *)pfVar34);
          *(ulong *)(pfVar32 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) -
                        (float)((ulong)uVar54 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -4) - (float)uVar54);
          *(ulong *)(pfVar32 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) -
                        (float)((ulong)uVar57 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + 2) - (float)uVar57);
          *(ulong *)pfVar32 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) -
                        (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 - (float)uVar56
                       );
          pfVar32 = pfVar32 + 8;
        } while (uVar37 != 0);
        if (uVar25 == uVar40) goto LAB_01257434;
      }
      lVar35 = uVar40 - uVar25;
      pfVar32 = (float *)((long)param_6 + lVar44 * 4);
      pfVar22 = param_3 + uVar25;
      do {
        lVar35 = lVar35 + -1;
        *pfVar32 = *pfVar32 - *pfVar22;
        pfVar32 = pfVar32 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar35 != 0);
    }
  }
  else if (iVar51 < 0x28) {
    uVar40 = (ulong)(0x28U - iVar51);
    if ((0x28U - iVar51 < 8) ||
       ((pfVar32 = (float *)((long)param_6 + lVar44 * 4), pfVar32 < param_3 + uVar40 &&
        (param_3 < (float *)((long)param_6 + (lVar44 + uVar40) * 4))))) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar40 & 0xfffffff8;
      pfVar22 = param_3 + 4;
      lVar44 = uVar25 + lVar44;
      pfVar32 = pfVar32 + 4;
      uVar37 = uVar25;
      do {
        uVar37 = uVar37 - 8;
        pfVar34 = pfVar22 + -2;
        uVar54 = *(undefined8 *)(pfVar22 + -4);
        uVar57 = *(undefined8 *)(pfVar22 + 2);
        uVar56 = *(undefined8 *)pfVar22;
        pfVar22 = pfVar22 + 8;
        *(ulong *)(pfVar32 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -2) + (float)*(undefined8 *)pfVar34);
        *(ulong *)(pfVar32 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) +
                      (float)((ulong)uVar54 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -4) + (float)uVar54);
        *(ulong *)(pfVar32 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) +
                      (float)((ulong)uVar57 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + 2) + (float)uVar57);
        *(ulong *)pfVar32 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) +
                      (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 + (float)uVar56);
        pfVar32 = pfVar32 + 8;
      } while (uVar37 != 0);
      if (uVar25 == uVar40) goto LAB_01257434;
    }
    lVar35 = uVar40 - uVar25;
    pfVar32 = (float *)((long)param_6 + lVar44 * 4);
    pfVar22 = param_3 + uVar25;
    do {
      lVar35 = lVar35 + -1;
      *pfVar32 = *pfVar32 + *pfVar22;
      pfVar32 = pfVar32 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar35 != 0);
  }
LAB_01257434:
  iVar49 = (int)pfVar26;
  lVar44 = (long)iVar49;
  iVar36 = (int)fVar61;
  if (iVar33 < 1) {
    if (iVar50 < 0x28) {
      uVar40 = (ulong)(0x28U - iVar50);
      if ((0x28U - iVar50 < 8) ||
         ((pfVar32 = (float *)((long)param_6 + lVar31 * 4), pfVar32 < param_3 + uVar40 &&
          (param_3 < (float *)((long)param_6 + (lVar31 + uVar40) * 4))))) {
        uVar25 = 0;
      }
      else {
        uVar25 = uVar40 & 0xfffffff8;
        pfVar22 = param_3 + 4;
        lVar31 = uVar25 + lVar31;
        pfVar32 = pfVar32 + 4;
        uVar37 = uVar25;
        do {
          uVar37 = uVar37 - 8;
          pfVar34 = pfVar22 + -2;
          uVar54 = *(undefined8 *)(pfVar22 + -4);
          uVar57 = *(undefined8 *)(pfVar22 + 2);
          uVar56 = *(undefined8 *)pfVar22;
          pfVar22 = pfVar22 + 8;
          *(ulong *)(pfVar32 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) -
                        (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -2) - (float)*(undefined8 *)pfVar34);
          *(ulong *)(pfVar32 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) -
                        (float)((ulong)uVar54 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -4) - (float)uVar54);
          *(ulong *)(pfVar32 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) -
                        (float)((ulong)uVar57 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + 2) - (float)uVar57);
          *(ulong *)pfVar32 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) -
                        (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 - (float)uVar56
                       );
          pfVar32 = pfVar32 + 8;
        } while (uVar37 != 0);
        if (uVar25 == uVar40) goto LAB_01257508;
      }
      lVar35 = uVar40 - uVar25;
      pfVar32 = (float *)((long)param_6 + lVar31 * 4);
      pfVar22 = param_3 + uVar25;
      do {
        lVar35 = lVar35 + -1;
        *pfVar32 = *pfVar32 - *pfVar22;
        pfVar32 = pfVar32 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar35 != 0);
    }
  }
  else if (iVar50 < 0x28) {
    uVar40 = (ulong)(0x28U - iVar50);
    if ((0x28U - iVar50 < 8) ||
       ((pfVar32 = (float *)((long)param_6 + lVar31 * 4), pfVar32 < param_3 + uVar40 &&
        (param_3 < (float *)((long)param_6 + (lVar31 + uVar40) * 4))))) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar40 & 0xfffffff8;
      pfVar22 = param_3 + 4;
      lVar31 = uVar25 + lVar31;
      pfVar32 = pfVar32 + 4;
      uVar37 = uVar25;
      do {
        uVar37 = uVar37 - 8;
        pfVar34 = pfVar22 + -2;
        uVar54 = *(undefined8 *)(pfVar22 + -4);
        uVar57 = *(undefined8 *)(pfVar22 + 2);
        uVar56 = *(undefined8 *)pfVar22;
        pfVar22 = pfVar22 + 8;
        *(ulong *)(pfVar32 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -2) + (float)*(undefined8 *)pfVar34);
        *(ulong *)(pfVar32 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) +
                      (float)((ulong)uVar54 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -4) + (float)uVar54);
        *(ulong *)(pfVar32 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) +
                      (float)((ulong)uVar57 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + 2) + (float)uVar57);
        *(ulong *)pfVar32 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) +
                      (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 + (float)uVar56);
        pfVar32 = pfVar32 + 8;
      } while (uVar37 != 0);
      if (uVar25 == uVar40) goto LAB_01257508;
    }
    lVar35 = uVar40 - uVar25;
    pfVar32 = (float *)((long)param_6 + lVar31 * 4);
    pfVar22 = param_3 + uVar25;
    do {
      lVar35 = lVar35 + -1;
      *pfVar32 = *pfVar32 + *pfVar22;
      pfVar32 = pfVar32 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar35 != 0);
  }
LAB_01257508:
  if (iVar36 < 1) {
    if (iVar49 < 0x28) {
      uVar40 = (ulong)(0x28U - iVar49);
      if ((0x28U - iVar49 < 8) ||
         ((pfVar32 = (float *)((long)param_6 + lVar44 * 4), pfVar32 < param_3 + uVar40 &&
          (param_3 < (float *)((long)param_6 + (lVar44 + uVar40) * 4))))) {
        uVar25 = 0;
      }
      else {
        uVar25 = uVar40 & 0xfffffff8;
        pfVar22 = param_3 + 4;
        lVar44 = uVar25 + lVar44;
        pfVar32 = pfVar32 + 4;
        uVar37 = uVar25;
        do {
          uVar37 = uVar37 - 8;
          pfVar34 = pfVar22 + -2;
          uVar54 = *(undefined8 *)(pfVar22 + -4);
          uVar57 = *(undefined8 *)(pfVar22 + 2);
          uVar56 = *(undefined8 *)pfVar22;
          pfVar22 = pfVar22 + 8;
          *(ulong *)(pfVar32 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) -
                        (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -2) - (float)*(undefined8 *)pfVar34);
          *(ulong *)(pfVar32 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) -
                        (float)((ulong)uVar54 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + -4) - (float)uVar54);
          *(ulong *)(pfVar32 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) -
                        (float)((ulong)uVar57 >> 0x20),
                        (float)*(undefined8 *)(pfVar32 + 2) - (float)uVar57);
          *(ulong *)pfVar32 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) -
                        (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 - (float)uVar56
                       );
          pfVar32 = pfVar32 + 8;
        } while (uVar37 != 0);
        if (uVar25 == uVar40) goto LAB_012575d4;
      }
      lVar31 = uVar40 - uVar25;
      pfVar32 = (float *)((long)param_6 + lVar44 * 4);
      pfVar22 = param_3 + uVar25;
      do {
        lVar31 = lVar31 + -1;
        *pfVar32 = *pfVar32 - *pfVar22;
        pfVar32 = pfVar32 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar31 != 0);
    }
  }
  else if (iVar49 < 0x28) {
    uVar40 = (ulong)(0x28U - iVar49);
    if ((0x28U - iVar49 < 8) ||
       ((pfVar32 = (float *)((long)param_6 + lVar44 * 4), pfVar32 < param_3 + uVar40 &&
        (param_3 < (float *)((long)param_6 + (lVar44 + uVar40) * 4))))) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar40 & 0xfffffff8;
      pfVar22 = param_3 + 4;
      lVar44 = uVar25 + lVar44;
      pfVar32 = pfVar32 + 4;
      uVar37 = uVar25;
      do {
        uVar37 = uVar37 - 8;
        pfVar34 = pfVar22 + -2;
        uVar54 = *(undefined8 *)(pfVar22 + -4);
        uVar57 = *(undefined8 *)(pfVar22 + 2);
        uVar56 = *(undefined8 *)pfVar22;
        pfVar22 = pfVar22 + 8;
        *(ulong *)(pfVar32 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar34 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -2) + (float)*(undefined8 *)pfVar34);
        *(ulong *)(pfVar32 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) +
                      (float)((ulong)uVar54 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + -4) + (float)uVar54);
        *(ulong *)(pfVar32 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) +
                      (float)((ulong)uVar57 >> 0x20),
                      (float)*(undefined8 *)(pfVar32 + 2) + (float)uVar57);
        *(ulong *)pfVar32 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar32 >> 0x20) +
                      (float)((ulong)uVar56 >> 0x20),(float)*(undefined8 *)pfVar32 + (float)uVar56);
        pfVar32 = pfVar32 + 8;
      } while (uVar37 != 0);
      if (uVar25 == uVar40) goto LAB_012575d4;
    }
    lVar31 = uVar40 - uVar25;
    pfVar32 = (float *)((long)param_6 + lVar44 * 4);
    pfVar22 = param_3 + uVar25;
    do {
      lVar31 = lVar31 + -1;
      *pfVar32 = *pfVar32 + *pfVar22;
      pfVar32 = pfVar32 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar31 != 0);
  }
LAB_012575d4:
  uVar20 = (uint)(0 < iVar47);
  uVar19 = uVar20 | 2;
  if (iVar30 < 1) {
    uVar19 = uVar20;
  }
  uVar20 = uVar19 | 4;
  if (iVar33 < 1) {
    uVar20 = uVar19;
  }
  uVar19 = uVar20 | 8;
  if (iVar36 < 1) {
    uVar19 = uVar20;
  }
  *param_7 = uVar19;
  if (param_4 < 0x28) {
    lVar44 = (long)param_4;
    uVar19 = 0x27 - param_4;
    lVar31 = lVar44;
    if ((6 < uVar19) &&
       (((long)param_5 + (ulong)uVar19 * 4 + 4 <= (ulong)((long)param_5 + lVar44 * 4) ||
        ((undefined8 *)((long)param_5 + (lVar44 + (ulong)uVar19) * 4 + 4) <= param_5)))) {
      uVar40 = (ulong)uVar19 + 1;
      uVar37 = uVar40 & 0x1fffffff8;
      lVar31 = uVar37 + lVar44;
      uVar25 = uVar37;
      puVar41 = param_5;
      do {
        puVar3 = (undefined8 *)((long)puVar41 + lVar44 * 4);
        uVar25 = uVar25 - 8;
        uVar54 = *puVar41;
        uVar57 = puVar41[3];
        uVar56 = puVar41[2];
        puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) +
                             (float)((ulong)puVar41[1] >> 0x20) * param_1,
                             (float)puVar3[1] + (float)puVar41[1] * param_1);
        *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) +
                           (float)((ulong)uVar54 >> 0x20) * param_1,
                           (float)*puVar3 + (float)uVar54 * param_1);
        puVar3[3] = CONCAT44((float)((ulong)puVar3[3] >> 0x20) +
                             (float)((ulong)uVar57 >> 0x20) * param_1,
                             (float)puVar3[3] + (float)uVar57 * param_1);
        puVar3[2] = CONCAT44((float)((ulong)puVar3[2] >> 0x20) +
                             (float)((ulong)uVar56 >> 0x20) * param_1,
                             (float)puVar3[2] + (float)uVar56 * param_1);
        puVar41 = puVar41 + 4;
      } while (uVar25 != 0);
      if (uVar40 == uVar37) goto LAB_012576c4;
    }
    do {
      lVar35 = lVar31 * 4;
      lVar31 = lVar31 + 1;
      *(float *)((long)param_5 + lVar35) =
           *(float *)((long)param_5 + lVar35) +
           *(float *)((long)param_5 + lVar35 + lVar44 * -4) * param_1;
    } while ((int)lVar31 != 0x28);
  }
LAB_012576c4:
  return ((uint)((ulong)((long)iVar51 * 0x66666667) >> 0x21) - (iVar51 >> 0x1f)) * 8 +
         ((uint)((ulong)((long)iVar50 * 0x66666667) >> 0x21) - (iVar50 >> 0x1f)) * 0x40 + iVar42 / 5
         + (iVar49 + ((uint)((ulong)((long)iVar49 * 0x66666667) >> 0x21) - (iVar49 >> 0x1f)) * -3) *
           0x200 + -0x600;
}

