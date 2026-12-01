// rea decompile_all
// name: FUN_00ee0b2c
// address: 0xee0b2c
// body: available
// range: 0xee0b2c-0xee0d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ee0b2c(float param_1,long param_2,ulong param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,undefined8 param_7,int param_8)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 extraout_b0;
  undefined1 uVar17;
  byte bVar18;
  undefined1 extraout_var;
  undefined1 uVar19;
  byte bVar20;
  undefined1 extraout_var_00;
  undefined1 uVar21;
  byte bVar22;
  undefined1 extraout_var_01;
  undefined1 uVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  undefined1 auVar38 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  uint auStack_260 [128];
  
  uVar6 = (uint)param_3;
  lVar10 = -((ulong)(uVar6 + 3) * 4 + 0xf & 0x7fffffff0);
  lVar16 = (long)auStack_260 + lVar10 + 0x200;
  FUN_00ee00ac(param_2,param_3,1,param_6,param_4,param_5);
  FUN_00ee079c(param_2,lVar16,param_4,param_3 & 0xffffffff);
  FUN_00ee123c(lVar16,param_3 & 0xffffffff,param_4,param_7);
  if (param_8 == 0) goto LAB_00ee0c84;
  fVar5 = SQRT((float)CONCAT13(extraout_var_01,
                               CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b0))));
  uVar17 = SUB41(fVar5,0);
  uVar19 = (undefined1)((uint)fVar5 >> 8);
  uVar21 = (undefined1)((uint)fVar5 >> 0x10);
  uVar23 = (undefined1)((uint)fVar5 >> 0x18);
  if (NAN(fVar5)) {
    fVar5 = sqrtf((float)CONCAT13(extraout_var_01,
                                  CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b0))));
    uVar17 = SUB41(fVar5,0);
    uVar19 = (undefined1)((uint)fVar5 >> 8);
    uVar21 = (undefined1)((uint)fVar5 >> 0x10);
    uVar23 = (undefined1)((uint)fVar5 >> 0x18);
  }
  uVar8 = (ulong)(int)uVar6;
  uVar3 = uVar8;
  if ((long)uVar8 < 2) {
    uVar3 = 1;
  }
  param_1 = (1.0 / (float)CONCAT13(uVar23,CONCAT12(uVar21,CONCAT11(uVar19,uVar17)))) * param_1;
  if (uVar3 < 8) {
    uVar9 = 0;
LAB_00ee0c48:
    do {
      lVar10 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(float *)(param_2 + lVar10) = param_1 * (float)*(int *)(lVar16 + lVar10);
    } while ((long)uVar9 < (long)uVar8);
  }
  else {
    uVar9 = uVar3 & 0x7ffffffffffffff8;
    pauVar11 = (undefined1 (*) [16])((long)auStack_260 + lVar10 + 0x210);
    puVar12 = (undefined8 *)(param_2 + 0x10);
    uVar13 = uVar9;
    do {
      pauVar1 = pauVar11 + -1;
      auVar38 = *pauVar11;
      pauVar11 = pauVar11 + 2;
      uVar13 = uVar13 - 8;
      auVar54 = NEON_scvtf(*pauVar1,4);
      auVar55 = NEON_scvtf(auVar38,4);
      auVar38._0_8_ = CONCAT44(param_1 * auVar54._4_4_,param_1 * auVar54._0_4_);
      auVar38._8_4_ = param_1 * auVar54._8_4_;
      auVar38._12_4_ = param_1 * auVar54._12_4_;
      auVar54._0_8_ = CONCAT44(param_1 * auVar55._4_4_,param_1 * auVar55._0_4_);
      auVar54._8_4_ = param_1 * auVar55._8_4_;
      auVar54._12_4_ = param_1 * auVar55._12_4_;
      puVar12[-1] = auVar38._8_8_;
      puVar12[-2] = auVar38._0_8_;
      puVar12[1] = auVar54._8_8_;
      *puVar12 = auVar54._0_8_;
      puVar12 = puVar12 + 4;
    } while (uVar13 != 0);
    if (uVar3 != uVar9) goto LAB_00ee0c48;
  }
  FUN_00ee00ac(param_2,param_3 & 0xffffffff,0xffffffff,param_6,param_4,param_5);
LAB_00ee0c84:
  if ((int)param_6 < 2) {
    uVar6 = 1;
  }
  else {
    uVar14 = 0;
    if (param_6 != 0) {
      uVar14 = uVar6 / param_6;
    }
    uVar8 = (ulong)(int)uVar14;
    uVar3 = uVar8;
    if ((long)uVar8 < 2) {
      uVar3 = 1;
    }
    uVar9 = 0;
    uVar6 = 0;
    uVar13 = uVar3 & 0x7ffffffffffffff8;
    do {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar15 = 0;
LAB_00ee0d1c:
        do {
          uVar2 = uVar15 + 1;
          uVar14 = *(uint *)(lVar16 + (uVar15 + uVar9 * uVar8) * 4) | uVar14;
          uVar15 = uVar2;
        } while ((long)uVar2 < (long)uVar8);
      }
      else {
        uVar15 = 0;
        bVar18 = 0;
        bVar20 = 0;
        bVar22 = 0;
        bVar24 = 0;
        bVar25 = 0;
        bVar26 = 0;
        bVar27 = 0;
        bVar28 = 0;
        bVar29 = 0;
        bVar30 = 0;
        bVar31 = 0;
        bVar32 = 0;
        bVar33 = 0;
        bVar34 = 0;
        bVar35 = 0;
        bVar36 = 0;
        bVar37 = 0;
        bVar39 = 0;
        bVar40 = 0;
        bVar41 = 0;
        bVar42 = 0;
        bVar43 = 0;
        bVar44 = 0;
        bVar45 = 0;
        bVar46 = 0;
        bVar47 = 0;
        bVar48 = 0;
        bVar49 = 0;
        bVar50 = 0;
        bVar51 = 0;
        bVar52 = 0;
        bVar53 = 0;
        do {
          pauVar11 = (undefined1 (*) [16])(lVar16 + (uVar15 + uVar9 * uVar8) * 4);
          auVar38 = *pauVar11;
          auVar54 = pauVar11[1];
          uVar15 = uVar15 + 8;
          bVar18 = auVar38[0] | bVar18;
          bVar20 = auVar38[1] | bVar20;
          bVar22 = auVar38[2] | bVar22;
          bVar24 = auVar38[3] | bVar24;
          bVar25 = auVar38[4] | bVar25;
          bVar26 = auVar38[5] | bVar26;
          bVar27 = auVar38[6] | bVar27;
          bVar28 = auVar38[7] | bVar28;
          bVar29 = auVar38[8] | bVar29;
          bVar30 = auVar38[9] | bVar30;
          bVar31 = auVar38[10] | bVar31;
          bVar32 = auVar38[0xb] | bVar32;
          bVar33 = auVar38[0xc] | bVar33;
          bVar34 = auVar38[0xd] | bVar34;
          bVar35 = auVar38[0xe] | bVar35;
          bVar36 = auVar38[0xf] | bVar36;
          bVar37 = auVar54[0] | bVar37;
          bVar39 = auVar54[1] | bVar39;
          bVar40 = auVar54[2] | bVar40;
          bVar41 = auVar54[3] | bVar41;
          bVar42 = auVar54[4] | bVar42;
          bVar43 = auVar54[5] | bVar43;
          bVar44 = auVar54[6] | bVar44;
          bVar45 = auVar54[7] | bVar45;
          bVar46 = auVar54[8] | bVar46;
          bVar47 = auVar54[9] | bVar47;
          bVar48 = auVar54[10] | bVar48;
          bVar49 = auVar54[0xb] | bVar49;
          bVar50 = auVar54[0xc] | bVar50;
          bVar51 = auVar54[0xd] | bVar51;
          bVar52 = auVar54[0xe] | bVar52;
          bVar53 = auVar54[0xf] | bVar53;
        } while (uVar15 != uVar13);
        bVar37 = bVar37 | bVar18;
        bVar39 = bVar39 | bVar20;
        bVar40 = bVar40 | bVar22;
        bVar41 = bVar41 | bVar24;
        bVar42 = bVar42 | bVar25;
        bVar43 = bVar43 | bVar26;
        bVar44 = bVar44 | bVar27;
        bVar45 = bVar45 | bVar28;
        auVar55[1] = bVar39;
        auVar55[0] = bVar37;
        auVar55[2] = bVar40;
        auVar55[3] = bVar41;
        auVar55[4] = bVar42;
        auVar55[5] = bVar43;
        auVar55[6] = bVar44;
        auVar55[7] = bVar45;
        auVar55[8] = bVar46 | bVar29;
        auVar55[9] = bVar47 | bVar30;
        auVar55[10] = bVar48 | bVar31;
        auVar55[0xb] = bVar49 | bVar32;
        auVar55[0xc] = bVar50 | bVar33;
        auVar55[0xd] = bVar51 | bVar34;
        auVar55[0xe] = bVar52 | bVar35;
        auVar55[0xf] = bVar53 | bVar36;
        auVar4[1] = bVar39;
        auVar4[0] = bVar37;
        auVar4[2] = bVar40;
        auVar4[3] = bVar41;
        auVar4[4] = bVar42;
        auVar4[5] = bVar43;
        auVar4[6] = bVar44;
        auVar4[7] = bVar45;
        auVar4[8] = bVar46 | bVar29;
        auVar4[9] = bVar47 | bVar30;
        auVar4[10] = bVar48 | bVar31;
        auVar4[0xb] = bVar49 | bVar32;
        auVar4[0xc] = bVar50 | bVar33;
        auVar4[0xd] = bVar51 | bVar34;
        auVar4[0xe] = bVar52 | bVar35;
        auVar4[0xf] = bVar53 | bVar36;
        auVar38 = NEON_ext(auVar55,auVar4,8,1);
        uVar14 = CONCAT13(bVar41 | auVar38[3] | bVar45 | auVar38[7],
                          CONCAT12(bVar40 | auVar38[2] | bVar44 | auVar38[6],
                                   CONCAT11(bVar39 | auVar38[1] | bVar43 | auVar38[5],
                                            bVar37 | auVar38[0] | bVar42 | auVar38[4])));
        uVar15 = uVar13;
        if (uVar3 != uVar13) goto LAB_00ee0d1c;
      }
      uVar7 = (uint)uVar9;
      uVar9 = uVar9 + 1;
      uVar6 = (uint)(uVar14 != 0) << (ulong)(uVar7 & 0x1f) | uVar6;
    } while (uVar9 != param_6);
  }
  return uVar6;
}

