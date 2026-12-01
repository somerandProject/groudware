// rea decompile_all
// name: FUN_01245afc
// address: 0x1245afc
// body: available
// range: 0x1245afc-0x12467e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01245afc(undefined8 *param_1,long param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  short sVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  short sVar10;
  float *pfVar11;
  float *pfVar12;
  ushort uVar13;
  bool bVar14;
  int iVar15;
  long lVar16;
  ushort uVar17;
  short sVar18;
  float *pfVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  ulong uVar28;
  ulong uVar29;
  float fVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  float fVar39;
  ulong uVar40;
  ulong uVar41;
  undefined4 uVar42;
  ulong uVar43;
  ulong uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  ulong uVar52;
  ulong uVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  ulong uVar64;
  ulong uVar65;
  float fVar66;
  ulong uVar67;
  undefined8 uVar68;
  ulong uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  undefined8 uVar114;
  undefined8 uVar115;
  undefined8 uVar116;
  undefined8 uVar117;
  undefined8 uVar118;
  undefined8 uVar119;
  undefined8 uVar120;
  undefined8 uVar121;
  undefined8 uVar122;
  undefined8 uVar123;
  undefined8 uVar124;
  undefined8 uVar125;
  undefined8 uVar126;
  undefined8 uVar127;
  undefined8 uVar128;
  undefined8 uVar129;
  undefined8 uVar130;
  undefined8 local_c0;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  local_80 = (float *)&local_c0;
  fVar23 = *(float *)(param_1 + 0x52);
  fVar24 = *(float *)((long)param_1 + 0x294);
  *(float *)(param_1 + 0x51) = *(float *)(param_1 + 0x51) - *(float *)((long)param_1 + 0x26c);
  fVar27 = *(float *)(param_1 + 0x53);
  param_1[0x50] =
       CONCAT44((float)((ulong)param_1[0x50] >> 0x20) - *(float *)(param_1 + 0x4d),
                (float)param_1[0x50] - *(float *)(param_1 + 0x4c));
  *(undefined4 *)((long)param_1 + 0x26c) = *(undefined4 *)((long)param_1 + 0x264);
  fVar30 = *(float *)((long)param_1 + 0x29c);
  *(undefined8 *)((long)param_1 + 0x264) = param_1[0x4b];
  fVar39 = *(float *)(param_1 + 0x54);
  fVar54 = *(float *)((long)param_1 + 0x2a4);
  param_1[0x4f] =
       CONCAT44((float)((ulong)param_1[0x4f] >> 0x20) - *(float *)((long)param_1 + 0x254),
                (float)param_1[0x4f] - *(float *)((long)param_1 + 0x244));
  param_1[0x4e] =
       CONCAT44((float)((ulong)param_1[0x4e] >> 0x20) - *(float *)(param_1 + 0x46),
                (float)param_1[0x4e] - *(float *)(param_1 + 0x43));
  *(undefined4 *)((long)param_1 + 0x244) = *(undefined4 *)((long)param_1 + 0x22c);
  fVar57 = *(float *)(param_1 + 0x55);
  param_1[0x4b] = param_1[0x49];
  uVar26 = *(undefined8 *)((long)param_1 + 0x23c);
  uVar25 = *(undefined8 *)((long)param_1 + 0x234);
  *(undefined4 *)((long)param_1 + 0x28c) = *(undefined4 *)(param_1 + 0x51);
  fVar66 = *(float *)((long)param_1 + 0x2ac);
  *(undefined8 *)((long)param_1 + 0x23c) = *(undefined8 *)((long)param_1 + 0x224);
  *(undefined8 *)((long)param_1 + 0x234) = *(undefined8 *)((long)param_1 + 0x21c);
  uVar42 = *(undefined4 *)(param_1 + 0x4a);
  param_1[0x4a] = uVar26;
  param_1[0x49] = uVar25;
  uVar28 = (ulong)(uint)(fVar39 * 0.125);
  uVar29 = 0;
  *(undefined8 *)((long)param_1 + 0x27c) = param_1[0x4f];
  *(undefined8 *)((long)param_1 + 0x274) = param_1[0x4e];
  uVar9 = *(ushort *)(param_1 + 0x56);
  lVar21 = (long)(short)uVar9;
  *(undefined8 *)((long)param_1 + 0x224) = param_1[0x41];
  *(undefined8 *)((long)param_1 + 0x21c) = param_1[0x40];
  *(undefined8 *)((long)param_1 + 0x284) = param_1[0x50];
  *(undefined8 *)((long)param_1 + 0x22c) = param_1[0x42];
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar42;
  lVar16 = 0;
  uVar17 = uVar9;
  do {
    uVar13 = uVar17 - 1;
    uVar17 = 7;
    if (-1 < (short)uVar13) {
      uVar17 = uVar13;
    }
    pfVar19 = (float *)(param_1 + (ulong)uVar17 * 8);
    fVar55 = *(float *)((long)param_1 + (lVar21 << 4 | 1U) * 4) - pfVar19[1];
    fVar45 = *(float *)((long)param_1 + (lVar21 << 4 | 2U) * 4) - pfVar19[2];
    fVar58 = *(float *)((long)param_1 + (lVar21 << 4 | 3U) * 4) - pfVar19[3];
    fVar46 = *(float *)((long)param_1 + (lVar21 << 4 | 4U) * 4) - pfVar19[4];
    fVar59 = *(float *)((long)param_1 + (lVar21 << 4 | 5U) * 4) - pfVar19[5];
    fVar47 = *(float *)((long)param_1 + (lVar21 << 4 | 6U) * 4) - pfVar19[6];
    fVar60 = *(float *)((long)param_1 + (lVar21 << 4 | 7U) * 4) - pfVar19[7];
    fVar48 = *(float *)((long)param_1 + (lVar21 << 4 | 8U) * 4) - pfVar19[8];
    fVar61 = *(float *)((long)param_1 + (lVar21 << 4 | 9U) * 4) - pfVar19[9];
    fVar49 = *(float *)((long)param_1 + (lVar21 << 4 | 10U) * 4) - pfVar19[10];
    fVar62 = *(float *)((long)param_1 + (lVar21 << 4 | 0xbU) * 4) - pfVar19[0xb];
    fVar50 = *(float *)((long)param_1 + (lVar21 << 4 | 0xcU) * 4) - pfVar19[0xc];
    fVar63 = *(float *)((long)param_1 + (lVar21 << 4 | 0xdU) * 4) - pfVar19[0xd];
    lVar2 = lVar16 + 4;
    fVar51 = *(float *)((long)param_1 + (lVar21 << 4 | 0xeU) * 4) - pfVar19[0xe];
    fVar56 = *(float *)((long)param_1 + (lVar21 << 4 | 0xfU) * 4) - pfVar19[0xf];
    fVar45 = (*(float *)(param_1 + lVar21 * 8) - *pfVar19) *
             (*(float *)(param_1 + lVar21 * 8) - *pfVar19) + 0.0 + fVar55 * fVar55 + fVar45 * fVar45
             + fVar58 * fVar58 + fVar46 * fVar46 + fVar59 * fVar59 + fVar47 * fVar47 +
             fVar60 * fVar60 + fVar48 * fVar48 + fVar61 * fVar61 + fVar49 * fVar49 + fVar62 * fVar62
             + fVar50 * fVar50 + fVar63 * fVar63 + fVar51 * fVar51 + fVar56 * fVar56;
    *(float *)((long)param_1 + lVar16 + 0x200) = fVar45;
    fVar45 = fVar45 + *(float *)(param_1 + 0x4e);
    fVar46 = *(float *)((long)param_1 + lVar16 + 0x274);
    *(float *)(param_1 + 0x4e) = fVar45;
    *(float *)((long)param_1 + lVar16 + 0x274) = *(float *)((long)param_1 + lVar16 + 0x200) + fVar46
    ;
    lVar16 = lVar2;
  } while (lVar2 != 0x1c);
  fVar51 = *(float *)((long)param_1 + 0x274);
  fVar48 = *(float *)(param_1 + 0x4f);
  fVar50 = *(float *)((long)param_1 + 0x27c);
  bVar14 = fVar51 < fVar45;
  fVar49 = *(float *)(param_1 + 0x50);
  fVar47 = *(float *)((long)param_1 + 0x28c);
  fVar46 = fVar51;
  if (fVar51 == fVar45 || bVar14) {
    fVar46 = fVar45;
  }
  fVar55 = fVar51;
  if (!bVar14) {
    fVar55 = fVar45;
  }
  uVar17 = 2;
  fVar56 = fVar48;
  if (fVar48 <= fVar46) {
    uVar17 = (ushort)(fVar51 != fVar45 && !bVar14);
    fVar56 = fVar46;
  }
  fVar46 = fVar48;
  if (fVar55 <= fVar48) {
    fVar46 = fVar55;
  }
  sVar18 = -2;
  if (fVar55 <= fVar48) {
    sVar18 = -(ushort)bVar14;
  }
  fVar24 = fVar23 * 0.125 + 0.0 + fVar24 * 0.125 + fVar27 * 0.125 + fVar30 * 0.125;
  uVar31 = (ulong)(uint)fVar24;
  uVar32 = 0;
  fVar23 = fVar50;
  uVar13 = 3;
  if (fVar50 <= fVar56) {
    fVar23 = fVar56;
    uVar13 = uVar17;
  }
  fVar27 = fVar50;
  if (fVar46 <= fVar50) {
    fVar27 = fVar46;
  }
  sVar3 = -3;
  if (fVar46 <= fVar50) {
    sVar3 = sVar18;
  }
  fVar46 = *(float *)((long)param_1 + 0x284);
  uVar52 = (ulong)(uint)fVar46;
  uVar53 = 0;
  fVar30 = fVar49;
  uVar17 = 4;
  if (fVar49 <= fVar23) {
    fVar30 = fVar23;
    uVar17 = uVar13;
  }
  fVar23 = fVar49;
  if (fVar27 <= fVar49) {
    fVar23 = fVar27;
  }
  sVar18 = -4;
  if (fVar27 <= fVar49) {
    sVar18 = sVar3;
  }
  fVar27 = fVar46;
  uVar13 = 5;
  if (fVar46 <= fVar30) {
    fVar27 = fVar30;
    uVar13 = uVar17;
  }
  fVar55 = *(float *)(param_1 + 0x51);
  uVar43 = (ulong)(uint)fVar55;
  uVar44 = 0;
  fVar30 = fVar46;
  if (fVar23 <= fVar46) {
    fVar30 = fVar23;
  }
  sVar3 = -5;
  if (fVar23 <= fVar46) {
    sVar3 = sVar18;
  }
  fVar23 = fVar55;
  uVar17 = 6;
  if (fVar55 <= fVar27) {
    fVar23 = fVar27;
    uVar17 = uVar13;
  }
  fVar27 = fVar55;
  if (fVar30 <= fVar55) {
    fVar27 = fVar30;
  }
  sVar18 = -6;
  if (fVar30 <= fVar55) {
    sVar18 = sVar3;
  }
  fVar30 = fVar47;
  uVar13 = 7;
  if (fVar47 <= fVar23) {
    fVar30 = fVar23;
    uVar13 = uVar17;
  }
  fVar23 = fVar47;
  if (fVar27 <= fVar47) {
    fVar23 = fVar27;
  }
  uVar33 = (ulong)(uint)fVar23;
  uVar34 = 0;
  sVar3 = -7;
  if (fVar27 <= fVar47) {
    sVar3 = sVar18;
  }
  if (fVar45 <= -1e+08) {
    sVar18 = -1;
    fVar45 = -1e+08;
    if (-1e+08 < fVar51) {
LAB_01245f38:
      if (uVar13 != 1) goto LAB_01245f44;
    }
LAB_01245f4c:
    if (fVar48 <= fVar45) goto joined_r0x01245fa4;
    if (uVar13 != 2) {
LAB_01245f9c:
      sVar18 = 2;
      fVar45 = fVar48;
      goto joined_r0x01245fa4;
    }
    if (fVar45 < fVar50) goto LAB_01245fc8;
    if (fVar45 < fVar49) goto LAB_01246008;
joined_r0x01246000:
    if ((fVar45 < fVar46) && (uVar13 != 5)) {
LAB_01246024:
      sVar18 = 5;
      fVar45 = fVar46;
    }
    if (fVar55 <= fVar45) {
      uVar40 = (ulong)(uint)fVar45;
      goto LAB_01246054;
    }
    if (uVar13 != 6) {
LAB_01246060:
      uVar40 = (ulong)(uint)fVar55;
      sVar18 = 6;
      goto joined_r0x0124606c;
    }
    uVar40 = (ulong)(uint)fVar45;
    if (fVar47 <= fVar45) goto LAB_01246084;
  }
  else {
    if (uVar13 != 0) {
      sVar18 = 0;
      if (fVar45 < fVar51) goto LAB_01245f38;
      goto LAB_01245f4c;
    }
    if (-1e+08 < fVar51) {
LAB_01245f44:
      sVar18 = 1;
      fVar45 = fVar51;
      goto LAB_01245f4c;
    }
    fVar45 = -1e+08;
    if (-1e+08 < fVar48) goto LAB_01245f9c;
    sVar18 = -1;
joined_r0x01245fa4:
    uVar40 = (ulong)(uint)fVar45;
    if ((fVar45 < fVar50) && (uVar13 != 3)) {
LAB_01245fc8:
      uVar40 = (ulong)(uint)fVar50;
      sVar18 = 3;
    }
    fVar45 = (float)uVar40;
    if (fVar49 <= fVar45) goto joined_r0x01246000;
    if (uVar13 != 4) {
LAB_01246008:
      sVar18 = 4;
      fVar45 = fVar49;
      goto joined_r0x01246000;
    }
    if (fVar45 < fVar46) goto LAB_01246024;
    if (fVar45 < fVar55) goto LAB_01246060;
LAB_01246054:
    fVar55 = (float)uVar40;
joined_r0x0124606c:
    if ((fVar47 <= fVar55) || (uVar13 == 7)) goto LAB_01246084;
  }
  uVar40 = (ulong)(uint)fVar47;
  sVar18 = 7;
LAB_01246084:
  uVar41 = 0;
  sVar10 = uVar9 - uVar13;
  sVar18 = uVar9 - sVar18;
  uVar35 = (ulong)(uint)(fVar30 / 2.25);
  uVar36 = 0;
  sVar3 = sVar3 + uVar9;
  sVar7 = sVar10 + 8;
  if (-1 < sVar10) {
    sVar7 = sVar10;
  }
  sVar10 = sVar18 + 8;
  if (-1 < sVar18) {
    sVar10 = sVar18;
  }
  sVar18 = sVar3 + 8;
  if (-1 < sVar3) {
    sVar18 = sVar3;
  }
  puVar4 = param_1 + (long)sVar18 * 8;
  if (fVar30 / 2.25 <= fVar23) {
    sVar7 = -1;
  }
  fVar24 = fVar24 + fVar39 * 0.125;
  uVar37 = (ulong)(uint)fVar24;
  uVar38 = 0;
  if ((float)uVar40 / 2.25 <= fVar23) {
    sVar10 = -1;
  }
  if (sVar7 != -1) {
    uVar33 = *puVar4;
    uVar41 = puVar4[3];
    uVar40 = puVar4[2];
    puVar5 = param_1 + (long)sVar7 * 8;
    uVar44 = puVar4[5];
    uVar43 = puVar4[4];
    uVar53 = puVar4[7];
    uVar52 = puVar4[6];
    uVar29 = puVar5[1];
    uVar28 = *puVar5;
    uVar32 = puVar5[3];
    uVar31 = puVar5[2];
    puVar5[1] = puVar4[1];
    *puVar5 = uVar33;
    puVar5[3] = uVar41;
    puVar5[2] = uVar40;
    uVar34 = puVar5[5];
    uVar33 = puVar5[4];
    uVar36 = puVar5[7];
    uVar35 = puVar5[6];
    puVar5[5] = uVar44;
    puVar5[4] = uVar43;
    puVar5[7] = uVar53;
    puVar5[6] = uVar52;
  }
  if (sVar10 != -1) {
    uVar52 = *puVar4;
    uVar43 = puVar4[3];
    uVar53 = puVar4[2];
    puVar5 = param_1 + (long)sVar10 * 8;
    uVar65 = puVar4[5];
    uVar64 = puVar4[4];
    uVar69 = puVar4[7];
    uVar67 = puVar4[6];
    uVar38 = puVar5[1];
    uVar37 = *puVar5;
    uVar41 = puVar5[3];
    uVar40 = puVar5[2];
    puVar5[1] = puVar4[1];
    *puVar5 = uVar52;
    puVar5[3] = uVar43;
    puVar5[2] = uVar53;
    uVar44 = puVar5[5];
    uVar43 = puVar5[4];
    uVar53 = puVar5[7];
    uVar52 = puVar5[6];
    puVar5[5] = uVar65;
    puVar5[4] = uVar64;
    puVar5[7] = uVar69;
    puVar5[6] = uVar67;
  }
  uVar26 = param_1[1];
  uVar25 = *param_1;
  uVar70 = param_1[3];
  uVar68 = param_1[2];
  uVar103 = param_1[5];
  uVar95 = param_1[4];
  uVar121 = param_1[7];
  uVar111 = param_1[6];
  uVar74 = param_1[9];
  uVar71 = param_1[8];
  uVar86 = param_1[0xb];
  uVar77 = param_1[10];
  uVar122 = param_1[0xd];
  uVar112 = param_1[0xc];
  uVar75 = param_1[0xf];
  uVar72 = param_1[0xe];
  uVar87 = param_1[0x11];
  uVar78 = param_1[0x10];
  uVar123 = param_1[0x13];
  uVar113 = param_1[0x12];
  uVar76 = param_1[0x15];
  uVar73 = param_1[0x14];
  uVar88 = param_1[0x17];
  uVar79 = param_1[0x16];
  uVar124 = param_1[0x19];
  uVar114 = param_1[0x18];
  uVar104 = param_1[0x1b];
  uVar96 = param_1[0x1a];
  uVar89 = param_1[0x1d];
  uVar80 = param_1[0x1c];
  uVar125 = param_1[0x1f];
  uVar115 = param_1[0x1e];
  uVar105 = param_1[0x21];
  uVar97 = param_1[0x20];
  uVar90 = param_1[0x23];
  uVar81 = param_1[0x22];
  uVar126 = param_1[0x25];
  uVar116 = param_1[0x24];
  uVar106 = param_1[0x27];
  uVar98 = param_1[0x26];
  uVar91 = param_1[0x29];
  uVar82 = param_1[0x28];
  uVar127 = param_1[0x2b];
  uVar117 = param_1[0x2a];
  uVar107 = param_1[0x2d];
  uVar99 = param_1[0x2c];
  uVar92 = param_1[0x2f];
  uVar83 = param_1[0x2e];
  uVar128 = param_1[0x31];
  uVar118 = param_1[0x30];
  uVar108 = param_1[0x33];
  uVar100 = param_1[0x32];
  uVar93 = param_1[0x35];
  uVar84 = param_1[0x34];
  uVar129 = param_1[0x37];
  uVar119 = param_1[0x36];
  uVar109 = param_1[0x39];
  uVar101 = param_1[0x38];
  uVar94 = param_1[0x3b];
  uVar85 = param_1[0x3a];
  uVar130 = param_1[0x3d];
  uVar120 = param_1[0x3c];
  uVar110 = param_1[0x3f];
  uVar102 = param_1[0x3e];
  if (sVar7 != -1) {
    puVar4 = param_1 + (long)sVar7 * 8;
    puVar4[1] = uVar29;
    *puVar4 = uVar28;
    puVar4[3] = uVar32;
    puVar4[2] = uVar31;
    puVar4[5] = uVar34;
    puVar4[4] = uVar33;
    puVar4[7] = uVar36;
    puVar4[6] = uVar35;
  }
  if (sVar10 != -1) {
    puVar4 = param_1 + (long)sVar10 * 8;
    puVar4[1] = uVar38;
    *puVar4 = uVar37;
    puVar4[3] = uVar41;
    puVar4[2] = uVar40;
    puVar4[5] = uVar44;
    puVar4[4] = uVar43;
    puVar4[7] = uVar53;
    puVar4[6] = uVar52;
  }
  iVar15 = 0;
  uVar20 = (uint)((fVar24 + fVar54 * 0.125 + fVar57 * 0.125 + fVar66 * 0.125 + 2.0) * 2.625);
  if (0x3e < (int)uVar20) {
    uVar20 = 0x3f;
  }
  fVar24 = ((float)uVar25 + 0.0 + (float)uVar71 + (float)uVar78 + (float)uVar114 + (float)uVar97 +
            (float)uVar82 + (float)uVar118 + (float)uVar101) * 0.125 + -186.62526;
  fVar27 = ((float)((ulong)uVar25 >> 0x20) + 0.0 + (float)((ulong)uVar71 >> 0x20) +
            (float)((ulong)uVar78 >> 0x20) + (float)((ulong)uVar114 >> 0x20) +
            (float)((ulong)uVar97 >> 0x20) + (float)((ulong)uVar82 >> 0x20) +
            (float)((ulong)uVar118 >> 0x20) + (float)((ulong)uVar101 >> 0x20)) * 0.125 + -429.6134;
  local_c0 = CONCAT44(fVar27,fVar24);
  fStack_b8 = ((float)uVar26 + 0.0 + (float)uVar74 + (float)uVar87 + (float)uVar124 + (float)uVar105
               + (float)uVar91 + (float)uVar128 + (float)uVar109) * 0.125 + -864.5251;
  fStack_b4 = ((float)((ulong)uVar26 >> 0x20) + 0.0 + (float)((ulong)uVar74 >> 0x20) +
               (float)((ulong)uVar87 >> 0x20) + (float)((ulong)uVar124 >> 0x20) +
               (float)((ulong)uVar105 >> 0x20) + (float)((ulong)uVar91 >> 0x20) +
               (float)((ulong)uVar128 >> 0x20) + (float)((ulong)uVar109 >> 0x20)) * 0.125 +
              -1276.0103;
  local_b0 = ((float)uVar68 + 0.0 + (float)uVar77 + (float)uVar113 + (float)uVar96 + (float)uVar81 +
              (float)uVar117 + (float)uVar100 + (float)uVar85) * 0.125 + -1648.2284;
  local_ac = ((float)((ulong)uVar68 >> 0x20) + 0.0 + (float)((ulong)uVar77 >> 0x20) +
              (float)((ulong)uVar113 >> 0x20) + (float)((ulong)uVar96 >> 0x20) +
              (float)((ulong)uVar81 >> 0x20) + (float)((ulong)uVar117 >> 0x20) +
              (float)((ulong)uVar100 >> 0x20) + (float)((ulong)uVar85 >> 0x20)) * 0.125 + -2039.9985
  ;
  fStack_a8 = ((float)uVar70 + 0.0 + (float)uVar86 + (float)uVar123 + (float)uVar104 + (float)uVar90
               + (float)uVar127 + (float)uVar108 + (float)uVar94) * 0.125 + -2420.943;
  local_a4 = ((float)((ulong)uVar70 >> 0x20) + 0.0 + (float)((ulong)uVar86 >> 0x20) +
              (float)((ulong)uVar123 >> 0x20) + (float)((ulong)uVar104 >> 0x20) +
              (float)((ulong)uVar90 >> 0x20) + (float)((ulong)uVar127 >> 0x20) +
              (float)((ulong)uVar108 >> 0x20) + (float)((ulong)uVar94 >> 0x20)) * 0.125 + -2828.0225
  ;
  *(ushort *)((long)param_1 + 0x2b2) = (ushort)uVar20 & ((ushort)(uVar20 >> 0xf) ^ 0xffff);
  local_a0 = ((float)uVar95 + 0.0 + (float)uVar112 + (float)uVar73 + (float)uVar80 + (float)uVar116
              + (float)uVar99 + (float)uVar84 + (float)uVar120) * 0.125 + -3214.585;
  fStack_9c = ((float)((ulong)uVar95 >> 0x20) + 0.0 + (float)((ulong)uVar112 >> 0x20) +
               (float)((ulong)uVar73 >> 0x20) + (float)((ulong)uVar80 >> 0x20) +
               (float)((ulong)uVar116 >> 0x20) + (float)((ulong)uVar99 >> 0x20) +
               (float)((ulong)uVar84 >> 0x20) + (float)((ulong)uVar120 >> 0x20)) * 0.125 +
              -3575.2002;
  fStack_98 = ((float)uVar103 + 0.0 + (float)uVar122 + (float)uVar76 + (float)uVar89 +
               (float)uVar126 + (float)uVar107 + (float)uVar93 + (float)uVar130) * 0.125 +
              -3944.6853;
  fStack_94 = ((float)((ulong)uVar103 >> 0x20) + 0.0 + (float)((ulong)uVar122 >> 0x20) +
               (float)((ulong)uVar76 >> 0x20) + (float)((ulong)uVar89 >> 0x20) +
               (float)((ulong)uVar126 >> 0x20) + (float)((ulong)uVar107 >> 0x20) +
               (float)((ulong)uVar93 >> 0x20) + (float)((ulong)uVar130 >> 0x20)) * 0.125 + -4338.971
  ;
  local_90 = ((float)uVar111 + 0.0 + (float)uVar72 + (float)uVar79 + (float)uVar115 + (float)uVar98
              + (float)uVar83 + (float)uVar119 + (float)uVar102) * 0.125 + -4743.657;
  fStack_8c = ((float)((ulong)uVar111 >> 0x20) + 0.0 + (float)((ulong)uVar72 >> 0x20) +
               (float)((ulong)uVar79 >> 0x20) + (float)((ulong)uVar115 >> 0x20) +
               (float)((ulong)uVar98 >> 0x20) + (float)((ulong)uVar83 >> 0x20) +
               (float)((ulong)uVar119 >> 0x20) + (float)((ulong)uVar102 >> 0x20)) * 0.125 +
              -5149.993;
  local_88 = ((float)uVar121 + 0.0 + (float)uVar75 + (float)uVar88 + (float)uVar125 + (float)uVar106
              + (float)uVar92 + (float)uVar129 + (float)uVar110) * 0.125 + -5533.081;
  fStack_84 = ((float)((ulong)uVar121 >> 0x20) + 0.0 + (float)((ulong)uVar75 >> 0x20) +
               (float)((ulong)uVar88 >> 0x20) + (float)((ulong)uVar125 >> 0x20) +
               (float)((ulong)uVar106 >> 0x20) + (float)((ulong)uVar92 >> 0x20) +
               (float)((ulong)uVar129 >> 0x20) + (float)((ulong)uVar110 >> 0x20)) * 0.125 +
              -1485.457;
  pfVar19 = (float *)&DAT_0033297c;
  iVar22 = 0;
  fVar23 = 1e+30;
  do {
    fVar30 = fVar24 - *pfVar19;
    fVar39 = fVar27 - pfVar19[1];
    fVar30 = fVar30 * fVar30 + fVar39 * fVar39;
    iVar8 = iVar15;
    if (fVar23 <= fVar30) {
      iVar8 = iVar22;
      fVar30 = fVar23;
    }
    iVar15 = iVar15 + 1;
    pfVar19 = pfVar19 + 2;
    iVar22 = iVar8;
    fVar23 = fVar30;
  } while (iVar15 != 0x40);
  local_70 = &DAT_0033297c + (long)iVar8 * 2;
  local_78 = 2;
  local_68 = 2;
  FUN_01078fa4(&local_80,&local_70);
  *(short *)*param_3 = (short)iVar8;
  iVar15 = 0;
  pfVar19 = (float *)&DAT_00332b7c;
  iVar22 = 0;
  fVar23 = 1e+30;
  do {
    fVar24 = *pfVar19;
    pfVar11 = pfVar19 + 1;
    pfVar1 = pfVar19 + 2;
    pfVar19 = pfVar19 + 3;
    fVar24 = (fStack_b8 - fVar24) * (fStack_b8 - fVar24) +
             (fStack_b4 - *pfVar11) * (fStack_b4 - *pfVar11) +
             (local_b0 - *pfVar1) * (local_b0 - *pfVar1);
    iVar8 = iVar15;
    if (fVar23 <= fVar24) {
      iVar8 = iVar22;
      fVar24 = fVar23;
    }
    iVar15 = iVar15 + 1;
    iVar22 = iVar8;
    fVar23 = fVar24;
  } while (iVar15 != 0x40);
  local_70 = &DAT_00332b7c + (long)iVar8 * 3;
  local_78 = 3;
  local_68 = 3;
  local_80 = (float *)((ulong)&local_c0 | 8);
  FUN_01078fa4(&local_80,&local_70);
  *(short *)(*param_3 + 2) = (short)iVar8;
  iVar15 = 0;
  pfVar19 = (float *)&DAT_00332e7c;
  iVar22 = 0;
  fVar23 = 1e+30;
  do {
    fVar24 = *pfVar19;
    pfVar11 = pfVar19 + 1;
    pfVar1 = pfVar19 + 2;
    pfVar19 = pfVar19 + 3;
    fVar24 = (local_ac - fVar24) * (local_ac - fVar24) +
             (fStack_a8 - *pfVar11) * (fStack_a8 - *pfVar11) +
             (local_a4 - *pfVar1) * (local_a4 - *pfVar1);
    iVar8 = iVar15;
    if (fVar23 <= fVar24) {
      iVar8 = iVar22;
      fVar24 = fVar23;
    }
    iVar15 = iVar15 + 1;
    iVar22 = iVar8;
    fVar23 = fVar24;
  } while (iVar15 != 0x40);
  local_70 = &DAT_00332e7c + (long)iVar8 * 3;
  local_78 = 3;
  local_68 = 3;
  local_80 = &local_ac;
  FUN_01078fa4(&local_80,&local_70);
  *(short *)(*param_3 + 4) = (short)iVar8;
  iVar15 = 0;
  pfVar19 = (float *)&DAT_0033317c;
  iVar22 = 0;
  fVar23 = 1e+30;
  do {
    fVar24 = *pfVar19;
    pfVar11 = pfVar19 + 1;
    pfVar1 = pfVar19 + 2;
    pfVar12 = pfVar19 + 3;
    pfVar19 = pfVar19 + 4;
    fVar24 = (local_a0 - fVar24) * (local_a0 - fVar24) +
             (fStack_9c - *pfVar11) * (fStack_9c - *pfVar11) +
             (fStack_98 - *pfVar1) * (fStack_98 - *pfVar1) +
             (fStack_94 - *pfVar12) * (fStack_94 - *pfVar12);
    iVar8 = iVar15;
    if (fVar23 <= fVar24) {
      iVar8 = iVar22;
      fVar24 = fVar23;
    }
    iVar15 = iVar15 + 1;
    iVar22 = iVar8;
    fVar23 = fVar24;
  } while (iVar15 != 0x20);
  local_70 = &DAT_0033317c + (long)iVar8 * 4;
  local_78 = 4;
  local_68 = 4;
  local_80 = &local_a0;
  FUN_01078fa4(&local_80,&local_70);
  *(short *)(*param_3 + 6) = (short)iVar8;
  iVar15 = 0;
  pfVar19 = (float *)&DAT_0033337c;
  iVar22 = 0;
  fVar23 = 1e+30;
  do {
    fVar24 = *pfVar19;
    pfVar11 = pfVar19 + 1;
    pfVar1 = pfVar19 + 2;
    pfVar12 = pfVar19 + 3;
    pfVar19 = pfVar19 + 4;
    fVar24 = (local_90 - fVar24) * (local_90 - fVar24) +
             (fStack_8c - *pfVar11) * (fStack_8c - *pfVar11) +
             (local_88 - *pfVar1) * (local_88 - *pfVar1) +
             (fStack_84 - *pfVar12) * (fStack_84 - *pfVar12);
    iVar8 = iVar15;
    if (fVar23 <= fVar24) {
      iVar8 = iVar22;
      fVar24 = fVar23;
    }
    iVar15 = iVar15 + 1;
    iVar22 = iVar8;
    fVar23 = fVar24;
  } while (iVar15 != 0x20);
  local_70 = &DAT_0033337c + (long)iVar8 * 4;
  local_78 = 4;
  local_68 = 4;
  local_80 = &local_90;
  FUN_01078fa4(&local_80,&local_70);
  lVar21 = *param_3;
  lVar16 = 0;
  *(short *)(lVar21 + 8) = (short)iVar8;
  *(undefined2 *)(lVar21 + 10) = *(undefined2 *)((long)param_1 + 0x2b2);
  fVar23 = *(float *)(param_1 + 0x52) * 0.125 + 0.0 + *(float *)((long)param_1 + 0x294) * 0.125 +
           *(float *)(param_1 + 0x53) * 0.125 + *(float *)((long)param_1 + 0x29c) * 0.125 +
           *(float *)(param_1 + 0x54) * 0.125 + *(float *)((long)param_1 + 0x2a4) * 0.125 +
           *(float *)(param_1 + 0x55) * 0.125 + *(float *)((long)param_1 + 0x2ac) * 0.125;
  *(ushort *)(lVar21 + 0xc) =
       (ushort)(1.406 < ABS(*(float *)((long)param_1 + 0x2ac) - fVar23) +
                        ABS(*(float *)(param_1 + 0x55) - fVar23) +
                        ABS(*(float *)((long)param_1 + 0x2a4) - fVar23) +
                        ABS(*(float *)(param_1 + 0x54) - fVar23) +
                        ABS(*(float *)((long)param_1 + 0x29c) - fVar23) +
                        ABS(*(float *)(param_1 + 0x53) - fVar23) +
                        ABS(*(float *)(param_1 + 0x52) - fVar23) +
                        ABS(*(float *)((long)param_1 + 0x294) - fVar23) ||
               5147609.0 <
               *(float *)(param_1 + 0x4e) + 0.0 + *(float *)((long)param_1 + 0x274) +
               *(float *)(param_1 + 0x4f) + *(float *)((long)param_1 + 0x27c) +
               *(float *)(param_1 + 0x50) + *(float *)((long)param_1 + 0x284) +
               *(float *)(param_1 + 0x51) + *(float *)((long)param_1 + 0x28c));
  *param_3 = lVar21 + 0xe;
  sVar3 = *(short *)((long)param_1 + 0x2b2);
  sVar18 = *(short *)((long)param_1 + 0x2b4);
  do {
    sVar18 = sVar18 * 0x7c4d + 0x3619;
    *(float *)(param_2 + lVar16) = (float)(int)sVar18;
    lVar16 = lVar16 + 4;
  } while (lVar16 != 0x400);
  lVar16 = 0;
  *(short *)((long)param_1 + 0x2b4) = sVar18;
  fVar23 = 0.01;
  do {
    pfVar19 = (float *)(param_2 + lVar16);
    lVar16 = lVar16 + 8;
    fVar24 = *pfVar19;
    fVar27 = pfVar19[1];
    fVar23 = fVar23 + fVar24 * fVar24 + fVar27 * fVar27;
  } while (lVar16 != 0x400);
  fVar24 = exp2f((float)(int)sVar3 / 2.625 + -2.0);
  lVar16 = 0;
  fVar23 = SQRT((fVar24 * 256.0) / fVar23);
  do {
    puVar6 = (undefined8 *)(param_2 + lVar16);
    lVar16 = lVar16 + 0x20;
    puVar6[1] = CONCAT44(fVar23 * (float)((ulong)puVar6[1] >> 0x20),fVar23 * (float)puVar6[1]);
    *puVar6 = CONCAT44(fVar23 * (float)((ulong)*puVar6 >> 0x20),fVar23 * (float)*puVar6);
    puVar6[3] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) * fVar23,(float)puVar6[3] * fVar23);
    puVar6[2] = CONCAT44((float)((ulong)puVar6[2] >> 0x20) * fVar23,(float)puVar6[2] * fVar23);
  } while (lVar16 != 0x400);
  return;
}

