// rea decompile_all
// name: FUN_0123b320
// address: 0x123b320
// body: available
// range: 0x123b320-0x123b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123b320(ulong param_1,short param_2,undefined8 *param_3,short *param_4,uint *param_5,
                 short param_6,short param_7,short param_8,short param_9,short param_10,
                 short *param_11)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  short sVar10;
  int iVar8;
  short sVar11;
  undefined8 uVar9;
  short sVar12;
  short sVar21;
  short sVar28;
  short sVar29;
  short sVar36;
  undefined8 uVar13;
  short sVar37;
  undefined8 uVar14;
  short sVar22;
  short sVar30;
  short sVar38;
  undefined8 uVar15;
  short sVar23;
  short sVar31;
  short sVar39;
  undefined8 uVar16;
  short sVar24;
  short sVar32;
  short sVar40;
  undefined8 uVar17;
  short sVar25;
  short sVar33;
  short sVar41;
  undefined8 uVar18;
  short sVar26;
  short sVar34;
  short sVar42;
  undefined8 uVar19;
  short sVar27;
  short sVar35;
  short sVar43;
  undefined8 uVar20;
  short sVar44;
  short sVar52;
  short sVar58;
  short sVar59;
  short sVar65;
  undefined8 uVar45;
  short sVar66;
  undefined8 uVar46;
  short sVar53;
  short sVar60;
  short sVar67;
  undefined8 uVar47;
  short sVar54;
  short sVar61;
  short sVar68;
  undefined8 uVar48;
  short sVar55;
  short sVar62;
  short sVar69;
  undefined8 uVar49;
  short sVar56;
  short sVar63;
  short sVar70;
  undefined8 uVar50;
  short sVar57;
  short sVar64;
  short sVar71;
  undefined8 uVar51;
  short sVar72;
  
  uVar13 = *param_3;
  uVar9 = param_3[1];
  sVar10 = (short)((ulong)uVar9 >> 0x10);
  sVar11 = (short)((ulong)uVar9 >> 0x20);
  sVar12 = (short)((ulong)uVar9 >> 0x30);
  sVar21 = (short)((ulong)uVar13 >> 0x10);
  sVar29 = (short)((ulong)uVar13 >> 0x20);
  sVar37 = (short)((ulong)uVar13 >> 0x30);
  uVar14 = param_3[2];
  uVar45 = param_3[3];
  sVar22 = (short)((ulong)uVar14 >> 0x10);
  sVar30 = (short)((ulong)uVar14 >> 0x20);
  sVar38 = (short)((ulong)uVar14 >> 0x30);
  sVar52 = (short)((ulong)uVar45 >> 0x10);
  sVar59 = (short)((ulong)uVar45 >> 0x20);
  sVar66 = (short)((ulong)uVar45 >> 0x30);
  uVar15 = param_3[4];
  uVar46 = param_3[5];
  sVar23 = (short)((ulong)uVar15 >> 0x10);
  sVar31 = (short)((ulong)uVar15 >> 0x20);
  sVar39 = (short)((ulong)uVar15 >> 0x30);
  sVar53 = (short)((ulong)uVar46 >> 0x10);
  sVar60 = (short)((ulong)uVar46 >> 0x20);
  sVar67 = (short)((ulong)uVar46 >> 0x30);
  uVar16 = param_3[6];
  uVar47 = param_3[7];
  sVar24 = (short)((ulong)uVar16 >> 0x10);
  sVar32 = (short)((ulong)uVar16 >> 0x20);
  sVar40 = (short)((ulong)uVar16 >> 0x30);
  sVar54 = (short)((ulong)uVar47 >> 0x10);
  sVar61 = (short)((ulong)uVar47 >> 0x20);
  sVar68 = (short)((ulong)uVar47 >> 0x30);
  uVar17 = param_3[8];
  uVar48 = param_3[9];
  sVar25 = (short)((ulong)uVar17 >> 0x10);
  sVar33 = (short)((ulong)uVar17 >> 0x20);
  sVar41 = (short)((ulong)uVar17 >> 0x30);
  sVar55 = (short)((ulong)uVar48 >> 0x10);
  sVar62 = (short)((ulong)uVar48 >> 0x20);
  sVar69 = (short)((ulong)uVar48 >> 0x30);
  uVar18 = param_3[10];
  uVar49 = param_3[0xb];
  sVar26 = (short)((ulong)uVar18 >> 0x10);
  sVar34 = (short)((ulong)uVar18 >> 0x20);
  sVar42 = (short)((ulong)uVar18 >> 0x30);
  sVar56 = (short)((ulong)uVar49 >> 0x10);
  sVar63 = (short)((ulong)uVar49 >> 0x20);
  sVar70 = (short)((ulong)uVar49 >> 0x30);
  uVar19 = param_3[0xc];
  uVar50 = param_3[0xd];
  sVar27 = (short)((ulong)uVar19 >> 0x10);
  sVar35 = (short)((ulong)uVar19 >> 0x20);
  sVar43 = (short)((ulong)uVar19 >> 0x30);
  sVar57 = (short)((ulong)uVar50 >> 0x10);
  sVar64 = (short)((ulong)uVar50 >> 0x20);
  sVar71 = (short)((ulong)uVar50 >> 0x30);
  uVar20 = param_3[0xe];
  uVar51 = param_3[0xf];
  sVar28 = (short)((ulong)uVar20 >> 0x10);
  sVar36 = (short)((ulong)uVar20 >> 0x20);
  sVar44 = (short)((ulong)uVar20 >> 0x30);
  sVar58 = (short)((ulong)uVar51 >> 0x10);
  sVar65 = (short)((ulong)uVar51 >> 0x20);
  sVar72 = (short)((ulong)uVar51 >> 0x30);
  iVar8 = (int)(short)uVar9 * (int)(short)uVar9 + (int)(short)uVar13 * (int)(short)uVar13 +
          (int)(short)uVar14 * (int)(short)uVar14 + (int)(short)uVar45 * (int)(short)uVar45 +
          (int)(short)uVar15 * (int)(short)uVar15 + (int)(short)uVar46 * (int)(short)uVar46 +
          (int)(short)uVar16 * (int)(short)uVar16 + (int)(short)uVar47 * (int)(short)uVar47 +
          (int)(short)uVar17 * (int)(short)uVar17 + (int)(short)uVar48 * (int)(short)uVar48 +
          (int)(short)uVar18 * (int)(short)uVar18 + (int)(short)uVar49 * (int)(short)uVar49 +
          (int)(short)uVar19 * (int)(short)uVar19 + (int)(short)uVar50 * (int)(short)uVar50 +
          (int)(short)uVar20 * (int)(short)uVar20 + (int)(short)uVar51 * (int)(short)uVar51 +
          (int)sVar10 * (int)sVar10 + (int)sVar21 * (int)sVar21 + (int)sVar22 * (int)sVar22 +
          (int)sVar52 * (int)sVar52 + (int)sVar23 * (int)sVar23 + (int)sVar53 * (int)sVar53 +
          (int)sVar24 * (int)sVar24 + (int)sVar54 * (int)sVar54 + (int)sVar25 * (int)sVar25 +
          (int)sVar55 * (int)sVar55 + (int)sVar26 * (int)sVar26 + (int)sVar56 * (int)sVar56 +
          (int)sVar27 * (int)sVar27 + (int)sVar57 * (int)sVar57 + (int)sVar28 * (int)sVar28 +
          (int)sVar58 * (int)sVar58 +
          (int)sVar11 * (int)sVar11 + (int)sVar29 * (int)sVar29 + (int)sVar30 * (int)sVar30 +
          (int)sVar59 * (int)sVar59 + (int)sVar31 * (int)sVar31 + (int)sVar60 * (int)sVar60 +
          (int)sVar32 * (int)sVar32 + (int)sVar61 * (int)sVar61 + (int)sVar33 * (int)sVar33 +
          (int)sVar62 * (int)sVar62 + (int)sVar34 * (int)sVar34 + (int)sVar63 * (int)sVar63 +
          (int)sVar35 * (int)sVar35 + (int)sVar64 * (int)sVar64 + (int)sVar36 * (int)sVar36 +
          (int)sVar65 * (int)sVar65 +
          (int)sVar12 * (int)sVar12 + (int)sVar37 * (int)sVar37 + (int)sVar38 * (int)sVar38 +
          (int)sVar66 * (int)sVar66 + (int)sVar39 * (int)sVar39 + (int)sVar67 * (int)sVar67 +
          (int)sVar40 * (int)sVar40 + (int)sVar68 * (int)sVar68 + (int)sVar41 * (int)sVar41 +
          (int)sVar69 * (int)sVar69 + (int)sVar42 * (int)sVar42 + (int)sVar70 * (int)sVar70 +
          (int)sVar43 * (int)sVar43 + (int)sVar71 * (int)sVar71 + (int)sVar44 * (int)sVar44 +
          (int)sVar72 * (int)sVar72;
  uVar4 = iVar8 * 2 | 1;
  if (uVar4 == 0xffffffff) {
    uVar5 = 0x1f;
  }
  else {
    uVar3 = uVar4 ^ iVar8 * 2 >> 0x1f;
    if ((int)uVar3 < 0x40000000) {
      uVar5 = 0;
      do {
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 + 1;
      } while ((int)uVar3 < 0x40000000);
    }
    else {
      uVar5 = 0;
    }
  }
  uVar4 = uVar4 << (ulong)(uVar5 & 0x1f);
  if ((int)uVar4 < 1) {
    iVar6 = 0;
    iVar8 = 0x7fffffff;
LAB_0123b5ec:
    iVar8 = iVar8 >> (3U - iVar6 & 0x1f);
  }
  else {
    uVar3 = (int)(short)(6 - uVar5) + 0x1ffffU >> 1;
    uVar4 = uVar4 >> (ulong)(6 - uVar5 & 1);
    lVar7 = (ulong)(uVar4 >> 0x19) * 2;
    iVar6 = (int)(uVar3 * -0x10000) >> 0x10;
    iVar8 = ((int)*(short *)(&DAT_0033220c + lVar7) - (int)*(short *)(&DAT_0033220a + lVar7)) *
            (uVar4 >> 9 & 0xfffe) + *(short *)(&DAT_0033220a + lVar7) * 0x10000;
    if (-4 < (short)uVar3) goto LAB_0123b5ec;
    iVar8 = iVar8 << (ulong)(iVar6 - 3U & 0x1f);
  }
  if (param_6 != 0) {
    sVar12 = param_11[7];
    sVar21 = param_11[8];
    sVar22 = param_11[9];
    sVar11 = param_11[10];
    sVar10 = sVar12;
    if (sVar12 <= sVar21) {
      sVar10 = sVar21;
      sVar21 = sVar12;
    }
    sVar12 = sVar21;
    if (sVar21 <= sVar22) {
      sVar12 = sVar22;
      sVar22 = sVar21;
    }
    sVar21 = sVar22;
    if (sVar22 <= sVar11) {
      sVar21 = sVar11;
      sVar11 = sVar22;
    }
    if (sVar11 <= param_11[0xb]) {
      sVar11 = param_11[0xb];
    }
    sVar22 = sVar10;
    if (sVar10 <= sVar12) {
      sVar22 = sVar12;
      sVar12 = sVar10;
    }
    sVar10 = sVar12;
    if (sVar12 <= sVar21) {
      sVar10 = sVar21;
      sVar21 = sVar12;
    }
    if (sVar21 <= sVar11) {
      sVar21 = sVar11;
    }
    if (sVar22 <= sVar10) {
      sVar10 = sVar22;
    }
    if (sVar10 <= sVar21) {
      sVar21 = sVar10;
    }
    if (0x3ccc < sVar21) {
      sVar21 = 0x3ccd;
    }
    lVar7 = (long)param_8;
    param_11[4] = sVar21;
    if (param_9 == 0) {
      sVar10 = (short)((uint)((int)*(short *)(&DAT_00323c74 + lVar7 * 2) * (int)sVar21) >> 0xf);
    }
    else {
      sVar10 = (short)((int)*(short *)(&DAT_00323c66 + lVar7 * 2) * (int)sVar21 >> 0xf);
    }
    *param_4 = sVar10;
    sVar12 = param_11[0xc];
    sVar21 = param_11[0xd];
    sVar22 = param_11[0xe];
    sVar11 = param_11[0xf];
    sVar10 = sVar12;
    if (sVar12 <= sVar21) {
      sVar10 = sVar21;
      sVar21 = sVar12;
    }
    sVar12 = sVar21;
    if (sVar21 <= sVar22) {
      sVar12 = sVar22;
      sVar22 = sVar21;
    }
    sVar21 = sVar22;
    if (sVar22 <= sVar11) {
      sVar21 = sVar11;
      sVar11 = sVar22;
    }
    if (sVar11 <= param_11[0x10]) {
      sVar11 = param_11[0x10];
    }
    sVar22 = sVar10;
    if (sVar10 <= sVar12) {
      sVar22 = sVar12;
      sVar12 = sVar10;
    }
    sVar10 = sVar12;
    if (sVar12 <= sVar21) {
      sVar10 = sVar21;
      sVar21 = sVar12;
    }
    if (sVar21 <= sVar11) {
      sVar21 = sVar11;
    }
    if (sVar22 <= sVar10) {
      sVar10 = sVar22;
    }
    if (sVar10 <= sVar21) {
      sVar21 = sVar10;
    }
    if (param_10 < 3) {
      puVar1 = &DAT_00323c90;
      if (param_9 != 0) {
        puVar1 = &DAT_00323c82;
      }
      sVar21 = (short)((uint)((int)*(short *)(puVar1 + lVar7 * 2) * (int)sVar21) >> 0xf);
    }
    sVar10 = param_11[1];
    param_11[5] = sVar21;
    sVar11 = param_11[2];
    sVar12 = param_11[3];
    param_11[1] = *param_11;
    param_11[2] = sVar10;
    param_11[3] = sVar11;
    param_11[0x10] = sVar21;
    iVar6 = (int)sVar10 + (int)*param_11 + (int)sVar11 + (int)sVar12 >> 2;
    if (iVar6 < -0x2bff) {
      iVar6 = -0x2c00;
    }
    *(undefined8 *)(param_11 + 0xc) = *(undefined8 *)(param_11 + 0xd);
    *(undefined8 *)(param_11 + 7) = *(undefined8 *)(param_11 + 8);
    *param_11 = (short)iVar6 + -0xc00;
    param_11[0xb] = param_11[4];
    *param_5 = (iVar8 >> 0xf & 0xfffffffeU) * (int)sVar21;
    return;
  }
  iVar6 = (param_11[1] * 0xccd + *param_11 * 0x1000 + param_11[2] * 0x99a + param_11[3] * 0x666 +
           0xf000000 >> 0xf) * 0x1543;
  uVar4 = iVar6 >> 7;
  uVar5 = uVar4 >> 0xb & 0x1f;
  puVar1 = &DAT_00323c9e;
  if (param_2 != 6) {
    puVar1 = &DAT_00323d9e;
  }
  sVar10 = *(short *)((long)(puVar1 + (-(param_1 >> 0xf & 1) & 0xfffffffffffc0000 |
                                      (param_1 & 0xffff) << 2)) + 2);
  uVar4 = (uVar4 & 0x7fe) * 0x20 *
          ((int)*(short *)(&DAT_003321e8 + (ulong)(uVar5 + 1) * 2) -
          (int)*(short *)(&DAT_003321e8 + (ulong)uVar5 * 2)) +
          *(short *)(&DAT_003321e8 + (ulong)uVar5 * 2) * 0x10000;
  uVar5 = (uint)(short)((short)(iVar6 >> 0x17) + -9);
  *param_4 = *(short *)(puVar1 + (-(param_1 >> 0xf & 1) & 0xfffffffffffc0000 |
                                 (param_1 & 0xffff) << 2));
  iVar6 = ((uVar4 >> 0xf & 1) + ((int)uVar4 >> 0x10)) * (int)sVar10;
  uVar4 = iVar6 << (ulong)(uVar5 & 0x1f);
  if ((int)uVar5 < 0) {
    uVar4 = iVar6 >> (-uVar5 & 0x1f);
  }
  *param_5 = uVar4;
  if (((param_7 == 1) && (0x640000 < (int)uVar4)) &&
     (uVar5 = param_11[6] * 0x2800, (int)uVar5 < (int)uVar4)) {
    *param_5 = uVar5;
    uVar4 = uVar5;
  }
  sVar11 = (short)(uVar4 + 0x1000 >> 0xd);
  if (0xfffefff < (int)uVar4) {
    sVar11 = 0x7fff;
  }
  param_11[5] = sVar11;
  sVar12 = *param_4;
  *(undefined8 *)(param_11 + 0xc) = *(undefined8 *)(param_11 + 0xd);
  param_11[6] = sVar11;
  param_11[0x10] = sVar11;
  *(undefined8 *)(param_11 + 7) = *(undefined8 *)(param_11 + 8);
  iVar8 = ((int)uVar4 >> 0x10) * (iVar8 >> 0x10) +
          ((int)((uVar4 >> 1 & 0x7fff) * (iVar8 >> 0x10)) >> 0xf);
  param_11[4] = sVar12;
  uVar4 = iVar8 * 0x10;
  param_11[0xb] = sVar12;
  if (0xffffffe < iVar8 * 2) {
    uVar4 = 0x7fffffff;
  }
  *(undefined8 *)(param_11 + 0x11) = *(undefined8 *)(param_11 + 0x12);
  param_11[0x15] = sVar12;
  *param_5 = uVar4;
  uVar4 = (uint)sVar10;
  if (sVar10 != 0) {
    if (uVar4 == 0xffffffff) {
      uVar5 = 0x1f;
      goto LAB_0123b838;
    }
    uVar3 = uVar4 ^ (int)uVar4 >> 0x1f;
    if ((int)uVar3 < 0x40000000) {
      uVar5 = 0;
      do {
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 + 1;
      } while ((int)uVar3 < 0x40000000);
      goto LAB_0123b838;
    }
  }
  uVar5 = 0;
LAB_0123b838:
  uVar4 = uVar4 << (ulong)(uVar5 & 0x1f);
  if ((int)uVar4 < 1) {
    sVar10 = -0x8e7;
  }
  else {
    lVar7 = (ulong)(uVar4 >> 0x19) * 2;
    sVar10 = *(short *)((long)&DAT_00333580 + lVar7);
    sVar10 = (short)((uint)((short)(0x13 - (short)uVar5) * 0x6054 +
                           ((short)(sVar10 + (short)(((int)*(short *)((long)&DAT_00333580 +
                                                                     lVar7 + 2) - (int)sVar10) *
                                                     (uVar4 >> 10 & 0x7fff) >> 0xf)) * 0x6054 >> 0xf
                           )) >> 2);
  }
  uVar2 = *(undefined4 *)param_11;
  *param_11 = sVar10;
  param_11[3] = param_11[2];
  *(undefined4 *)(param_11 + 1) = uVar2;
  return;
}

