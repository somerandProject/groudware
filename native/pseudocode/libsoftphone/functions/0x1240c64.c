// rea decompile_all
// name: FUN_01240c64
// address: 0x1240c64
// body: available
// range: 0x1240c64-0x1241ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01240c64(ushort *param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
                 short param_5,undefined8 param_6,short param_7,short param_8,short param_9,
                 long param_10)

{
  long lVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  unkbyte10 Var29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  long lVar38;
  bool bVar39;
  long lVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined2 uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  ushort uVar74;
  short sVar75;
  short sVar76;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  short sVar88;
  short sVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  short sVar106;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar130;
  short sVar131;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar142;
  int iVar135;
  undefined8 uVar136;
  short sVar141;
  undefined8 uVar137;
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  short sVar145;
  undefined8 uVar143;
  short sVar147;
  short sVar148;
  int iVar146;
  int iVar149;
  int iVar150;
  undefined1 auVar144 [16];
  undefined8 uVar151;
  undefined8 uVar152;
  undefined8 uVar153;
  undefined8 uVar154;
  undefined8 uVar155;
  undefined1 auVar156 [16];
  undefined8 uVar157;
  undefined8 uVar158;
  undefined8 uVar159;
  undefined1 auVar160 [12];
  undefined1 auVar161 [16];
  undefined8 uVar162;
  undefined8 uVar163;
  undefined8 uVar164;
  undefined8 uVar165;
  undefined8 uVar166;
  ulong uVar167;
  ulong uVar168;
  ushort local_42c [20];
  short local_404;
  ushort local_400;
  undefined6 uStack_3fe;
  undefined2 local_3f8;
  undefined2 uStack_3f6;
  undefined6 uStack_3f4;
  undefined8 local_3ee;
  undefined8 local_3e6;
  undefined2 local_3d8;
  undefined8 local_3d0;
  ushort uStack_3c8;
  ushort uStack_3c6;
  ushort uStack_3c4;
  ushort uStack_3c2;
  ushort local_3c0;
  ushort uStack_3be;
  ushort uStack_3bc;
  ushort uStack_3ba;
  ushort uStack_3b8;
  ushort uStack_3b6;
  ushort uStack_3b4;
  ushort uStack_3b2;
  short local_3b0;
  short sStack_3ae;
  short sStack_3ac;
  short sStack_3aa;
  short sStack_3a8;
  short sStack_3a6;
  short sStack_3a4;
  short sStack_3a2;
  ulong local_3a0;
  undefined4 uStack_398;
  undefined4 uStack_394;
  ulong uStack_390;
  short local_388;
  undefined6 uStack_386;
  short local_380;
  short sStack_37e;
  short sStack_37c;
  short sStack_37a;
  short sStack_378;
  short sStack_376;
  short sStack_374;
  short sStack_372;
  short local_370;
  short sStack_36e;
  short sStack_36c;
  short sStack_36a;
  short sStack_368;
  short sStack_366;
  short sStack_364;
  short sStack_362;
  short local_360;
  short sStack_35e;
  short sStack_35c;
  short sStack_35a;
  short sStack_358;
  short sStack_356;
  short sStack_354;
  short sStack_352;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  short local_330;
  undefined8 auStack_32e [14];
  short sStack_2b8;
  short local_2b6;
  short local_2b4;
  short local_2b2;
  undefined8 local_2b0;
  short local_2a8 [60];
  undefined1 auStack_230 [32];
  short local_210 [64];
  undefined1 auStack_190 [32];
  undefined1 **local_170;
  undefined4 local_168;
  undefined1 *local_160;
  undefined4 local_158 [2];
  undefined8 local_150 [5];
  short local_128 [2];
  undefined1 *local_124 [8];
  undefined1 auStack_e0 [32];
  undefined1 *apuStack_c0 [8];
  undefined1 **local_80;
  undefined4 local_78;
  
  local_2b0 = local_210;
  puVar3 = (undefined1 *)(param_10 + 0x5f0);
  local_2a8[0] = 0x10;
  local_2a8[1] = 0;
  local_158[0] = 0x10;
  local_160 = puVar3;
  FUN_009e3e18(&local_2b0,&local_160);
  puVar4 = (undefined1 *)(param_10 + 0x610);
  local_3d0._0_2_ = (ushort)&local_2b0;
  local_3d0._2_2_ = (ushort)((ulong)&local_2b0 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)&local_2b0 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)&local_2b0 >> 0x30);
  uStack_3c8 = 0x10;
  uStack_3c6 = 0;
  local_158[0] = 0x10;
  local_160 = puVar4;
  FUN_009e3e18(&local_3d0,&local_160);
  uVar74 = *param_1;
  uVar47 = (uint)(short)uVar74;
  if (uVar74 == 0) {
LAB_01240d50:
    uVar48 = 0xfffffffe;
  }
  else if (uVar74 == 0xffff) {
    uVar48 = 0xd;
  }
  else {
    uVar48 = uVar47 ^ (int)uVar47 >> 0xf;
    if (0x3fff < (int)uVar48) goto LAB_01240d50;
    sVar141 = 0;
    do {
      sVar141 = sVar141 + 1;
      uVar48 = (uint)(short)(uVar48 << 1);
    } while ((int)uVar48 < 0x4000);
    uVar48 = (int)sVar141 - 2;
  }
  uVar74 = param_1[2];
  uVar5 = param_1[1];
  uVar6 = param_1[3];
  uVar7 = param_1[4];
  uVar8 = param_1[5];
  uVar9 = param_1[6];
  uVar10 = param_1[7];
  uVar11 = param_1[8];
  uVar12 = param_1[9];
  uVar13 = param_1[10];
  uVar14 = param_1[0xb];
  uVar15 = param_1[0xc];
  uVar16 = param_1[0xd];
  uVar17 = param_1[0xe];
  uVar18 = param_1[0xf];
  uVar19 = param_1[0x10];
  uVar52 = (uint)(ushort)local_2a8[0xb];
  uVar53 = (uint)(ushort)local_210[0xf];
  lVar44 = 0;
  do {
    lVar45 = lVar44 + 2;
    uVar52 = (((int)uVar47 >> ((int)(short)param_3 + 4U & 0x1f)) *
              (int)*(short *)(*param_2 + lVar44) -
             ((int)(short)uVar53 * (int)(short)uVar5 +
              (int)*(short *)((long)local_210 + lVar44 + 0x1c) * (int)(short)uVar74 +
              (int)*(short *)((long)local_210 + lVar44 + 0x1a) * (int)(short)uVar6 +
              (int)*(short *)((long)local_210 + lVar44 + 0x18) * (int)(short)uVar7 +
              (int)*(short *)((long)local_210 + lVar44 + 0x16) * (int)(short)uVar8 +
              (int)*(short *)((long)local_210 + lVar44 + 0x14) * (int)(short)uVar9 +
              (int)*(short *)((long)local_210 + lVar44 + 0x12) * (int)(short)uVar10 +
              (int)*(short *)((long)local_210 + lVar44 + 0x10) * (int)(short)uVar11 +
              (int)*(short *)((long)local_210 + lVar44 + 0xe) * (int)(short)uVar12 +
              (int)*(short *)((long)local_210 + lVar44 + 0xc) * (int)(short)uVar13 +
              (int)*(short *)((long)local_210 + lVar44 + 10) * (int)(short)uVar14 +
              (int)*(short *)((long)local_210 + lVar44 + 8) * (int)(short)uVar15 +
              (int)*(short *)((long)local_210 + lVar44 + 6) * (int)(short)uVar16 +
              (int)*(short *)((long)local_210 + lVar44 + 4) * (int)(short)uVar17 +
              (int)*(short *)((long)local_210 + lVar44 + 2) * (int)(short)uVar18 +
             (int)*(short *)((long)local_210 + lVar44) * (int)(short)uVar19)) * 2 +
             (-((int)(short)uVar74 * (int)*(short *)((long)local_2a8 + lVar44 + 0x14) +
                (int)(short)uVar5 * (int)(short)uVar52 +
                (int)(short)uVar6 * (int)*(short *)((long)local_2a8 + lVar44 + 0x12) +
                (int)(short)uVar7 * (int)*(short *)((long)local_2a8 + lVar44 + 0x10) +
                (int)(short)uVar8 * (int)*(short *)((long)local_2a8 + lVar44 + 0xe) +
                (int)(short)uVar9 * (int)*(short *)((long)local_2a8 + lVar44 + 0xc) +
                (int)(short)uVar10 * (int)*(short *)((long)local_2a8 + lVar44 + 10) +
                (int)(short)uVar11 * (int)*(short *)((long)local_2a8 + lVar44 + 8) +
                (int)(short)uVar12 * (int)*(short *)((long)local_2a8 + lVar44 + 6) +
                (int)(short)uVar13 * (int)*(short *)((long)local_2a8 + lVar44 + 4) +
                (int)(short)uVar14 * (int)*(short *)((long)local_2a8 + lVar44 + 2) +
                (int)(short)uVar15 * (int)*(short *)((long)local_2a8 + lVar44) +
                (int)(short)uVar16 * (int)*(short *)((long)local_2a8 + lVar44 + -2) +
                (int)(short)uVar17 * (int)*(short *)((long)local_2a8 + lVar44 + -4) +
                (int)(short)uVar18 * (int)*(short *)((long)local_2a8 + lVar44 + -6) +
               (int)(short)uVar19 * (int)*(short *)((long)local_2a8 + lVar44 + -8)) >> 0xb) <<
             (ulong)(uVar48 & 0x1f);
    uVar53 = uVar52 >> 0xd;
    uVar52 = (uVar52 >> 1) + uVar53 * -0x1000;
    *(short *)((long)local_210 + lVar44 + 0x20) = (short)uVar53;
    *(short *)((long)local_2a8 + lVar44 + 0x18) = (short)uVar52;
    lVar44 = lVar45;
  } while (lVar45 != 0x80);
  local_160 = auStack_190;
  uStack_3c8 = 0x10;
  uStack_3c6 = 0;
  local_3d0._0_2_ = (ushort)puVar3;
  local_3d0._2_2_ = (ushort)((ulong)puVar3 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)puVar3 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)puVar3 >> 0x30);
  local_158[0] = 0x10;
  FUN_009e3e18(&local_3d0,&local_160);
  local_160 = auStack_230;
  uStack_3c8 = 0x10;
  uStack_3c6 = 0;
  local_3d0._0_2_ = (ushort)puVar4;
  local_3d0._2_2_ = (ushort)((ulong)puVar4 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)puVar4 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)puVar4 >> 0x30);
  local_158[0] = 0x10;
  FUN_009e3e18(&local_3d0,&local_160);
  lVar44 = 0;
  uVar47 = (int)(*(short *)(param_10 + 0x66e) * 0x2b85 +
                 ((int)local_2a8[0xc] + (uint)(ushort)local_210[0x10] * 0x1000) * 0x40 + 0x2000) >>
           0xe;
  if ((int)uVar47 < -0x7fff) {
    uVar47 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar47) {
    uVar47 = 0x7fff;
  }
  local_330 = (short)uVar47;
  uVar48 = uVar47;
  do {
    uVar48 = (int)(uVar48 * 0x2b85 +
                   ((int)*(short *)((long)local_2a8 + lVar44 + 0x1a) +
                   (uint)*(ushort *)((long)local_210 + lVar44 + 0x22) * 0x1000) * 0x40 + 0x2000) >>
             0xe;
    if ((int)uVar48 < -0x7fff) {
      uVar48 = 0xffff8000;
    }
    if (0x7ffe < (int)uVar48) {
      uVar48 = 0x7fff;
    }
    *(short *)(((ulong)&local_330 | 2) + lVar44) = (short)uVar48;
    lVar44 = lVar44 + 2;
  } while (lVar44 != 0x7e);
  *(short *)(param_10 + 0x66e) = local_2b2;
  lVar44 = 0;
  uVar48 = (uint)*(ushort *)(param_10 + 0x646);
  uVar53 = (uint)*(ushort *)(param_10 + 0x648);
  uVar52 = (uint)*(ushort *)(param_10 + 0x642);
  uVar41 = (uint)*(ushort *)(param_10 + 0x640);
  uVar51 = (uint)*(ushort *)(param_10 + 0x644);
  uVar42 = (uint)*(ushort *)(param_10 + 0x64a);
  while( true ) {
    uVar46 = uVar53;
    uVar50 = uVar48;
    uVar53 = uVar47;
    sVar141 = (short)uVar50;
    sVar142 = (short)uVar46;
    sVar73 = (short)uVar53;
    uVar47 = sVar142 * -0x3f54 + (short)uVar41 * -0x3eaa + (short)uVar51 * 0x7ea6 +
             (sVar141 * 0x3f53 + (short)uVar52 * -0x1f55 + 0x2000 >> 0xe) +
             ((int)sVar73 + (int)(short)uVar42) * 0x1faa;
    uVar48 = uVar47 * 2 & 0x7ffe;
    uVar42 = (uVar47 & 0x3fffffff) >> 0xe;
    iVar135 = (int)(uVar47 * 4 + 0x4000) >> 0xf;
    if (iVar135 < -0x7fff) {
      iVar135 = -0x8000;
    }
    if (0x7ffe < iVar135) {
      iVar135 = 0x7fff;
    }
    *(short *)((long)auStack_32e + lVar44 + -2) = (short)iVar135;
    if (lVar44 == 0x7e) break;
    puVar2 = (ushort *)((long)auStack_32e + lVar44);
    lVar44 = lVar44 + 2;
    uVar47 = (uint)*puVar2;
    uVar52 = uVar50;
    uVar41 = uVar51;
    uVar51 = uVar42;
    uVar42 = uVar46;
  }
  *(short *)(param_10 + 0x644) = (short)uVar42;
  *(short *)(param_10 + 0x648) = sVar73;
  lVar44 = param_10 + 0x50a;
  *(short *)(param_10 + 0x640) = (short)uVar51;
  *(short *)(param_10 + 0x642) = sVar141;
  *(short *)(param_10 + 0x646) = (short)uVar48;
  *(short *)(param_10 + 0x64a) = sVar142;
  local_400 = (ushort)&local_160;
  uStack_3fe = (undefined6)((ulong)&local_160 >> 0x10);
  local_3f8 = 0x18;
  uStack_3f6 = 0;
  local_3d0._0_2_ = (ushort)lVar44;
  uVar74 = (ushort)local_3d0;
  local_3d0._2_2_ = (ushort)((ulong)lVar44 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)lVar44 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)lVar44 >> 0x30);
  uStack_3c8 = 0x18;
  uStack_3c6 = 0;
  FUN_009e3e18(&local_400,&local_3d0);
  local_400 = (ushort)(local_150 + 4);
  uStack_3fe = (undefined6)((ulong)(local_150 + 4) >> 0x10);
  local_3f8 = 0x40;
  uStack_3f6 = 0;
  local_3d0._0_2_ = (ushort)&local_330;
  local_3d0._2_2_ = (ushort)((ulong)&local_330 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)&local_330 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)&local_330 >> 0x30);
  uStack_3c8 = 0x40;
  uStack_3c6 = 0;
  FUN_009e3e18(&local_400,&local_3d0);
  uVar43 = 0;
  lVar45 = 0;
  iVar135 = 0;
  do {
    iVar149 = 0;
    lVar40 = 2;
    iVar146 = (short)~((short)iVar135 + (short)((uint)(iVar135 * 0x199a) >> 0xf) * -5) + 5;
    do {
      lVar38 = lVar40 + (uVar43 >> 0xe & 0x3fffffffffffe);
      lVar40 = lVar40 + 2;
      lVar1 = (long)iVar146;
      iVar146 = (int)(short)((short)iVar146 + 5);
      iVar149 = iVar149 + (int)*(short *)(&DAT_0033288c + lVar1 * 2) *
                          (int)*(short *)((long)&local_160 + lVar38);
    } while (lVar40 != 0x32);
    uVar49 = 0x7fff;
    if (iVar149 < 0x1fffa001) {
      uVar49 = 0x8000;
    }
    if (0xc0004000 < iVar149 + 0xe0006000U) {
      uVar49 = (short)(iVar149 + 0x2000U >> 0xe);
    }
    iVar135 = iVar135 + 4;
    uVar43 = uVar43 + 0x6668;
    *(undefined2 *)(*param_4 + lVar45 * 2) = uVar49;
    lVar45 = lVar45 + 1;
  } while (lVar45 != 0x50);
  uStack_3fe = (undefined6)((ulong)lVar44 >> 0x10);
  local_3f8 = 0x18;
  uStack_3f6 = 0;
  local_3d0._0_2_ = (ushort)auStack_e0;
  local_3d0._2_2_ = (ushort)((ulong)auStack_e0 >> 0x10);
  local_3d0._4_2_ = (ushort)((ulong)auStack_e0 >> 0x20);
  local_3d0._6_2_ = (ushort)((ulong)auStack_e0 >> 0x30);
  uStack_3c8 = 0x18;
  uStack_3c6 = 0;
  local_400 = uVar74;
  FUN_009e3e18(&local_400,&local_3d0);
  lVar44 = 0;
  sVar141 = *(short *)(param_10 + 0x672);
  do {
    sVar141 = sVar141 * 0x7c4d + 0x3619;
    *(short *)((long)&local_3d0 + lVar44) = (short)((uint)(int)sVar141 >> 3);
    lVar44 = lVar44 + 2;
  } while (lVar44 != 0xa0);
  *(short *)(param_10 + 0x672) = sVar141;
  auVar140 = *param_2;
  auVar139 = param_2[1];
  auVar24._2_12_ = auVar140._4_12_;
  auVar24._0_2_ = auVar140._8_2_;
  auVar25._2_12_ = auVar139._4_12_;
  auVar25._0_2_ = auVar139._8_2_;
  auVar138 = param_2[2];
  uVar136 = *(undefined8 *)(param_2[3] + 8);
  uVar155 = *(undefined8 *)param_2[3];
  auVar26._2_12_ = auVar138._4_12_;
  auVar26._0_2_ = auVar138._8_2_;
  auVar144 = param_2[4];
  uVar137 = *(undefined8 *)(param_2[5] + 8);
  uVar165 = *(undefined8 *)param_2[5];
  *(short *)(*param_2 + 8) = (short)((uint)(((auVar24._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 10) =
       (short)((uint)(((int)((uint)auVar140._10_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 0xc) =
       (short)((uint)((((int)auVar140._12_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 0xe) =
       (short)((uint)((((int)auVar140._14_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)*param_2 = (short)((uint)((((int)auVar140._0_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 2) = (short)((uint)((((int)auVar140._2_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 4) = (short)((uint)((((int)auVar140._4_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(*param_2 + 6) = (short)((uint)((((int)auVar140._6_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 8) = (short)((uint)(((auVar25._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 10) =
       (short)((uint)(((int)((uint)auVar139._10_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 0xc) =
       (short)((uint)((((int)auVar139._12_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 0xe) =
       (short)((uint)((((int)auVar139._14_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[1] = (short)((uint)((((int)auVar139._0_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 2) =
       (short)((uint)((((int)auVar139._2_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 4) =
       (short)((uint)((((int)auVar139._4_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[1] + 6) =
       (short)((uint)((((int)auVar139._6_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  uVar74 = (ushort)((ulong)uVar136 >> 0x10);
  uVar162 = *(undefined8 *)*param_2;
  uVar143 = *(undefined8 *)(*param_2 + 8);
  sVar94 = (short)((ulong)uVar143 >> 0x10);
  sVar66 = (short)((ulong)uVar143 >> 0x20);
  sVar67 = (short)((ulong)uVar143 >> 0x30);
  sVar77 = (short)((ulong)uVar162 >> 0x10);
  sVar80 = (short)((ulong)uVar162 >> 0x20);
  sVar87 = (short)((ulong)uVar162 >> 0x30);
  uVar163 = *(undefined8 *)param_2[1];
  uVar157 = *(undefined8 *)(param_2[1] + 8);
  sVar78 = (short)((ulong)uVar163 >> 0x10);
  sVar81 = (short)((ulong)uVar163 >> 0x20);
  sVar88 = (short)((ulong)uVar163 >> 0x30);
  *(short *)(param_2[2] + 8) = (short)((uint)(((auVar26._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 10) =
       (short)((uint)(((int)((uint)auVar138._10_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 0xc) =
       (short)((uint)((((int)auVar138._12_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 0xe) =
       (short)((uint)((((int)auVar138._14_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[2] = (short)((uint)((((int)auVar138._0_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 2) =
       (short)((uint)((((int)auVar138._2_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 4) =
       (short)((uint)((((int)auVar138._4_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[2] + 6) =
       (short)((uint)((((int)auVar138._6_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[3] + 8) =
       (short)((uint)(CONCAT22((short)(ushort)uVar136 >> 3,
                               (short)((int)((uint)(ushort)uVar136 << 0x10) >> 3)) + 0x8000) >> 0x10
              );
  *(short *)(param_2[3] + 10) =
       (short)((uint)(CONCAT22((short)uVar74 >> 3,(short)((int)((uint)uVar74 << 0x10) >> 3)) +
                     0x8000) >> 0x10);
  *(short *)(param_2[3] + 0xc) =
       (short)((uint)((((int)(short)((ulong)uVar136 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[3] + 0xe) =
       (short)((uint)((((int)(short)((ulong)uVar136 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[3] = (short)((uint)((((int)(short)uVar155 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[3] + 2) =
       (short)((uint)((((int)(short)((ulong)uVar155 >> 0x10) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[3] + 4) =
       (short)((uint)((((int)(short)((ulong)uVar155 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[3] + 6) =
       (short)((uint)((((int)(short)((ulong)uVar155 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10);
  auVar27._2_12_ = auVar144._4_12_;
  auVar27._0_2_ = auVar144._8_2_;
  sVar72 = (short)((ulong)uVar157 >> 0x10);
  sVar83 = (short)((ulong)uVar157 >> 0x20);
  sVar84 = (short)((ulong)uVar157 >> 0x30);
  uVar158 = *(undefined8 *)param_2[2];
  uVar164 = *(undefined8 *)(param_2[2] + 8);
  auVar140._0_4_ = (int)((uint)(ushort)uVar137 << 0x10) >> 3;
  auVar140._4_4_ = (int)((uint)(ushort)((ulong)uVar137 >> 0x10) << 0x10) >> 3;
  auVar140._8_4_ = ((int)(short)((ulong)uVar137 >> 0x20) << 0x10) >> 3;
  auVar140._12_4_ = ((int)(short)((ulong)uVar137 >> 0x30) << 0x10) >> 3;
  sVar91 = (short)((ulong)uVar158 >> 0x10);
  sVar92 = (short)((ulong)uVar158 >> 0x20);
  sVar85 = (short)((ulong)uVar158 >> 0x30);
  sVar79 = (short)((ulong)uVar164 >> 0x10);
  sVar86 = (short)((ulong)uVar164 >> 0x20);
  sVar89 = (short)((ulong)uVar164 >> 0x30);
  uVar155 = *(undefined8 *)param_2[3];
  sVar131 = (short)((ulong)uVar155 >> 0x10);
  sVar55 = (short)((ulong)uVar155 >> 0x20);
  sVar57 = (short)((ulong)uVar155 >> 0x30);
  uVar166 = *(undefined8 *)(param_2[3] + 8);
  sVar59 = (short)((ulong)uVar166 >> 0x10);
  sVar75 = (short)((ulong)uVar166 >> 0x20);
  sVar76 = (short)((ulong)uVar166 >> 0x30);
  sVar141 = *(short *)param_2[6];
  sVar142 = *(short *)(param_2[6] + 2);
  sVar73 = *(short *)(param_2[6] + 4);
  sVar64 = *(short *)(param_2[6] + 6);
  uVar49 = *(undefined2 *)(param_2[6] + 8);
  uVar74 = *(ushort *)(param_2[6] + 10);
  sVar65 = *(short *)(param_2[6] + 0xc);
  sVar93 = *(short *)(param_2[6] + 0xe);
  uVar137 = *(undefined8 *)(param_2[7] + 8);
  uVar136 = *(undefined8 *)param_2[7];
  *(short *)(param_2[4] + 8) = (short)((uint)(((auVar27._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[4] + 10) =
       (short)((uint)(((int)((uint)auVar144._10_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[4] + 0xc) =
       (short)((uint)((((int)auVar144._12_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[4] + 0xe) =
       (short)((uint)((((int)auVar144._14_2_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[4] =
       (short)((uint)(CONCAT22(auVar144._0_2_ >> 3,(short)(((int)auVar144._0_2_ << 0x10) >> 3)) +
                     0x8000) >> 0x10);
  *(short *)(param_2[4] + 2) =
       (short)((uint)(CONCAT22((short)auVar144._2_2_ >> 3,
                               (short)((int)((uint)auVar144._2_2_ << 0x10) >> 3)) + 0x8000) >> 0x10)
  ;
  *(short *)(param_2[4] + 4) =
       (short)((uint)(CONCAT22((short)auVar144._4_2_ >> 3,
                               (short)((int)((uint)auVar144._4_2_ << 0x10) >> 3)) + 0x8000) >> 0x10)
  ;
  *(short *)(param_2[4] + 6) =
       (short)((uint)(CONCAT22((short)auVar144._6_2_ >> 3,
                               (short)((int)((uint)auVar144._6_2_ << 0x10) >> 3)) + 0x8000) >> 0x10)
  ;
  *(short *)(param_2[5] + 8) = (short)((uint)(auVar140._0_4_ + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 10) = (short)((uint)(auVar140._4_4_ + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 0xc) = (short)((uint)(auVar140._8_4_ + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 0xe) = (short)((uint)(auVar140._12_4_ + 0x8000) >> 0x10);
  *(short *)param_2[5] = (short)((uint)((((int)(short)uVar165 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 2) =
       (short)((uint)((((int)(short)((ulong)uVar165 >> 0x10) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 4) =
       (short)((uint)((((int)(short)((ulong)uVar165 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[5] + 6) =
       (short)((uint)((((int)(short)((ulong)uVar165 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10);
  auVar28._2_12_ = auVar140._4_12_;
  auVar28._0_2_ = uVar49;
  uVar159 = *(undefined8 *)param_2[4];
  uVar151 = *(undefined8 *)(param_2[4] + 8);
  sVar82 = (short)((ulong)uVar159 >> 0x10);
  sVar111 = (short)((ulong)uVar159 >> 0x20);
  sVar112 = (short)((ulong)uVar159 >> 0x30);
  sVar113 = (short)((ulong)uVar151 >> 0x10);
  sVar133 = (short)((ulong)uVar151 >> 0x20);
  sVar70 = (short)((ulong)uVar151 >> 0x30);
  uVar152 = *(undefined8 *)param_2[5];
  uVar165 = *(undefined8 *)(param_2[5] + 8);
  sVar54 = (short)((ulong)uVar165 >> 0x10);
  sVar56 = (short)((ulong)uVar165 >> 0x20);
  sVar58 = (short)((ulong)uVar165 >> 0x30);
  sVar114 = (short)((ulong)uVar152 >> 0x10);
  sVar134 = (short)((ulong)uVar152 >> 0x20);
  sVar71 = (short)((ulong)uVar152 >> 0x30);
  *(short *)(param_2[6] + 8) = (short)((uint)(((auVar28._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[6] + 10) = (short)((uint)(((int)((uint)uVar74 << 0x10) >> 3) + 0x8000) >> 0x10)
  ;
  *(short *)(param_2[6] + 0xc) = (short)((uint)((((int)sVar65 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[6] + 0xe) = (short)((uint)((((int)sVar93 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[6] = (short)((uint)((((int)sVar141 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[6] + 2) = (short)((uint)((((int)sVar142 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[6] + 4) = (short)((uint)((((int)sVar73 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[6] + 6) = (short)((uint)((((int)sVar64 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 8) =
       (short)((uint)(((int)((uint)(ushort)uVar137 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 10) =
       (short)((uint)(((int)((uint)(ushort)((ulong)uVar137 >> 0x10) << 0x10) >> 3) + 0x8000) >> 0x10
              );
  *(short *)(param_2[7] + 0xc) =
       (short)((uint)((((int)(short)((ulong)uVar137 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 0xe) =
       (short)((uint)((((int)(short)((ulong)uVar137 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)param_2[7] = (short)((uint)((((int)(short)uVar136 << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 2) =
       (short)((uint)((((int)(short)((ulong)uVar136 >> 0x10) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 4) =
       (short)((uint)((((int)(short)((ulong)uVar136 >> 0x20) << 0x10) >> 3) + 0x8000) >> 0x10);
  *(short *)(param_2[7] + 6) =
       (short)((uint)((((int)(short)((ulong)uVar136 >> 0x30) << 0x10) >> 3) + 0x8000) >> 0x10);
  uVar136 = *(undefined8 *)param_2[6];
  uVar153 = *(undefined8 *)(param_2[6] + 8);
  sVar141 = (short)((ulong)uVar136 >> 0x10);
  sVar73 = (short)((ulong)uVar136 >> 0x20);
  sVar65 = (short)((ulong)uVar136 >> 0x30);
  sVar68 = (short)((ulong)uVar153 >> 0x10);
  sVar60 = (short)((ulong)uVar153 >> 0x20);
  sVar62 = (short)((ulong)uVar153 >> 0x30);
  uVar137 = *(undefined8 *)param_2[7];
  uVar154 = *(undefined8 *)(param_2[7] + 8);
  sVar142 = (short)((ulong)uVar137 >> 0x10);
  sVar64 = (short)((ulong)uVar137 >> 0x20);
  sVar93 = (short)((ulong)uVar137 >> 0x30);
  sVar69 = (short)((ulong)uVar154 >> 0x10);
  sVar61 = (short)((ulong)uVar154 >> 0x20);
  sVar63 = (short)((ulong)uVar154 >> 0x30);
  iVar135 = (int)(short)uVar143 * (int)(short)uVar143 + (int)(short)uVar162 * (int)(short)uVar162 +
            (int)(short)uVar163 * (int)(short)uVar163 + (int)(short)uVar157 * (int)(short)uVar157 +
            (int)(short)uVar158 * (int)(short)uVar158 + (int)(short)uVar164 * (int)(short)uVar164 +
            (int)(short)uVar155 * (int)(short)uVar155 + (int)(short)uVar166 * (int)(short)uVar166 +
            (int)(short)uVar159 * (int)(short)uVar159 + (int)(short)uVar151 * (int)(short)uVar151 +
            (int)(short)uVar152 * (int)(short)uVar152 + (int)(short)uVar165 * (int)(short)uVar165 +
            (int)(short)uVar136 * (int)(short)uVar136 + (int)(short)uVar153 * (int)(short)uVar153 +
            (int)(short)uVar137 * (int)(short)uVar137 + (int)(short)uVar154 * (int)(short)uVar154 +
            (int)sVar94 * (int)sVar94 + (int)sVar77 * (int)sVar77 + (int)sVar78 * (int)sVar78 +
            (int)sVar72 * (int)sVar72 + (int)sVar91 * (int)sVar91 + (int)sVar79 * (int)sVar79 +
            (int)sVar131 * (int)sVar131 + (int)sVar59 * (int)sVar59 + (int)sVar82 * (int)sVar82 +
            (int)sVar113 * (int)sVar113 + (int)sVar114 * (int)sVar114 + (int)sVar54 * (int)sVar54 +
            (int)sVar141 * (int)sVar141 + (int)sVar68 * (int)sVar68 + (int)sVar142 * (int)sVar142 +
            (int)sVar69 * (int)sVar69 +
            (int)sVar66 * (int)sVar66 + (int)sVar80 * (int)sVar80 + (int)sVar81 * (int)sVar81 +
            (int)sVar83 * (int)sVar83 + (int)sVar92 * (int)sVar92 + (int)sVar86 * (int)sVar86 +
            (int)sVar55 * (int)sVar55 + (int)sVar75 * (int)sVar75 + (int)sVar111 * (int)sVar111 +
            (int)sVar133 * (int)sVar133 + (int)sVar134 * (int)sVar134 + (int)sVar56 * (int)sVar56 +
            (int)sVar73 * (int)sVar73 + (int)sVar60 * (int)sVar60 + (int)sVar64 * (int)sVar64 +
            (int)sVar61 * (int)sVar61 +
            (int)sVar67 * (int)sVar67 + (int)sVar87 * (int)sVar87 + (int)sVar88 * (int)sVar88 +
            (int)sVar84 * (int)sVar84 + (int)sVar85 * (int)sVar85 + (int)sVar89 * (int)sVar89 +
            (int)sVar57 * (int)sVar57 + (int)sVar76 * (int)sVar76 + (int)sVar112 * (int)sVar112 +
            (int)sVar70 * (int)sVar70 + (int)sVar71 * (int)sVar71 + (int)sVar58 * (int)sVar58 +
            (int)sVar65 * (int)sVar65 + (int)sVar62 * (int)sVar62 + (int)sVar93 * (int)sVar93 +
            (int)sVar63 * (int)sVar63;
  uVar47 = iVar135 * 2 | 1;
  if (uVar47 == 0xffffffff) {
    uVar48 = 0x1f;
  }
  else {
    uVar53 = uVar47 ^ iVar135 * 2 >> 0x1f;
    if ((int)uVar53 < 0x40000000) {
      uVar48 = 0;
      do {
        uVar53 = uVar53 * 2;
        uVar48 = uVar48 + 1;
      } while ((int)uVar53 < 0x40000000);
    }
    else {
      uVar48 = 0;
    }
  }
  sVar60 = (short)local_3a0;
  sVar62 = (short)(local_3a0 >> 0x10);
  sVar82 = (short)(local_3a0 >> 0x20);
  sVar84 = (short)(local_3a0 >> 0x30);
  sVar141 = (short)uStack_398;
  sVar64 = (short)((uint)uStack_398 >> 0x10);
  sVar66 = (short)uStack_394;
  sVar68 = (short)((uint)uStack_394 >> 0x10);
  sVar61 = (short)uStack_390;
  sVar63 = (short)(uStack_390 >> 0x10);
  sVar83 = (short)(uStack_390 >> 0x20);
  sVar85 = (short)(uStack_390 >> 0x30);
  sVar65 = (short)uStack_386;
  sVar67 = (short)((uint6)uStack_386 >> 0x10);
  sVar69 = (short)((uint6)uStack_386 >> 0x20);
  sVar70 = (short)local_350;
  sVar72 = (short)((ulong)local_350 >> 0x10);
  sVar92 = (short)((ulong)local_350 >> 0x20);
  sVar112 = (short)((ulong)local_350 >> 0x30);
  sVar142 = (short)uStack_348;
  sVar93 = (short)((ulong)uStack_348 >> 0x10);
  sVar113 = (short)((ulong)uStack_348 >> 0x20);
  sVar133 = (short)((ulong)uStack_348 >> 0x30);
  sVar71 = (short)local_340;
  sVar91 = (short)((ulong)local_340 >> 0x10);
  sVar111 = (short)((ulong)local_340 >> 0x20);
  sVar131 = (short)((ulong)local_340 >> 0x30);
  sVar73 = (short)uStack_338;
  sVar94 = (short)((ulong)uStack_338 >> 0x10);
  sVar114 = (short)((ulong)uStack_338 >> 0x20);
  sVar134 = (short)((ulong)uStack_338 >> 0x30);
  iVar135 = (int)(short)uStack_3c8 * (int)(short)uStack_3c8 +
            (int)(short)(ushort)local_3d0 * (int)(short)(ushort)local_3d0 +
            (int)(short)local_3c0 * (int)(short)local_3c0 +
            (int)(short)uStack_3b8 * (int)(short)uStack_3b8 + (int)local_3b0 * (int)local_3b0 +
            (int)sStack_3a8 * (int)sStack_3a8 + (int)sVar60 * (int)sVar60 +
            (int)sVar141 * (int)sVar141 + (int)sVar61 * (int)sVar61 +
            (int)local_388 * (int)local_388 + (int)local_380 * (int)local_380 +
            (int)sStack_378 * (int)sStack_378 + (int)local_370 * (int)local_370 +
            (int)sStack_368 * (int)sStack_368 + (int)local_360 * (int)local_360 +
            (int)sStack_358 * (int)sStack_358 + (int)sVar70 * (int)sVar70 +
            (int)sVar142 * (int)sVar142 + (int)sVar71 * (int)sVar71 + (int)sVar73 * (int)sVar73 +
            (int)(short)uStack_3c6 * (int)(short)uStack_3c6 +
            (int)(short)local_3d0._2_2_ * (int)(short)local_3d0._2_2_ +
            (int)(short)uStack_3be * (int)(short)uStack_3be +
            (int)(short)uStack_3b6 * (int)(short)uStack_3b6 + (int)sStack_3ae * (int)sStack_3ae +
            (int)sStack_3a6 * (int)sStack_3a6 + (int)sVar62 * (int)sVar62 +
            (int)sVar64 * (int)sVar64 + (int)sVar63 * (int)sVar63 + (int)sVar65 * (int)sVar65 +
            (int)sStack_37e * (int)sStack_37e + (int)sStack_376 * (int)sStack_376 +
            (int)sStack_36e * (int)sStack_36e + (int)sStack_366 * (int)sStack_366 +
            (int)sStack_35e * (int)sStack_35e + (int)sStack_356 * (int)sStack_356 +
            (int)sVar72 * (int)sVar72 + (int)sVar93 * (int)sVar93 + (int)sVar91 * (int)sVar91 +
            (int)sVar94 * (int)sVar94 +
            (int)(short)uStack_3c4 * (int)(short)uStack_3c4 +
            (int)(short)local_3d0._4_2_ * (int)(short)local_3d0._4_2_ +
            (int)(short)uStack_3bc * (int)(short)uStack_3bc +
            (int)(short)uStack_3b4 * (int)(short)uStack_3b4 + (int)sStack_3ac * (int)sStack_3ac +
            (int)sStack_3a4 * (int)sStack_3a4 + (int)sVar82 * (int)sVar82 +
            (int)sVar66 * (int)sVar66 + (int)sVar83 * (int)sVar83 + (int)sVar67 * (int)sVar67 +
            (int)sStack_37c * (int)sStack_37c + (int)sStack_374 * (int)sStack_374 +
            (int)sStack_36c * (int)sStack_36c + (int)sStack_364 * (int)sStack_364 +
            (int)sStack_35c * (int)sStack_35c + (int)sStack_354 * (int)sStack_354 +
            (int)sVar92 * (int)sVar92 + (int)sVar113 * (int)sVar113 + (int)sVar111 * (int)sVar111 +
            (int)sVar114 * (int)sVar114 +
            (int)(short)uStack_3c2 * (int)(short)uStack_3c2 +
            (int)(short)local_3d0._6_2_ * (int)(short)local_3d0._6_2_ +
            (int)(short)uStack_3ba * (int)(short)uStack_3ba +
            (int)(short)uStack_3b2 * (int)(short)uStack_3b2 + (int)sStack_3aa * (int)sStack_3aa +
            (int)sStack_3a2 * (int)sStack_3a2 + (int)sVar84 * (int)sVar84 +
            (int)sVar68 * (int)sVar68 + (int)sVar85 * (int)sVar85 + (int)sVar69 * (int)sVar69 +
            (int)sStack_37a * (int)sStack_37a + (int)sStack_372 * (int)sStack_372 +
            (int)sStack_36a * (int)sStack_36a + (int)sStack_362 * (int)sStack_362 +
            (int)sStack_35a * (int)sStack_35a + (int)sStack_352 * (int)sStack_352 +
            (int)sVar112 * (int)sVar112 + (int)sVar133 * (int)sVar133 + (int)sVar131 * (int)sVar131
            + (int)sVar134 * (int)sVar134;
  uVar53 = iVar135 * 2 | 1;
  if (uVar53 == 0xffffffff) {
    uVar52 = 0x1f;
  }
  else {
    uVar41 = uVar53 ^ iVar135 * 2 >> 0x1f;
    if ((int)uVar41 < 0x40000000) {
      uVar52 = 0;
      do {
        uVar41 = uVar41 * 2;
        uVar52 = uVar52 + 1;
      } while ((int)uVar41 < 0x40000000);
    }
    else {
      uVar52 = 0;
    }
  }
  iVar149 = uVar53 << (ulong)(uVar52 & 0x1f);
  iVar135 = (int)(uVar47 << (ulong)(uVar48 & 0x1f)) >> 0x10;
  iVar146 = iVar149 >> 0x10;
  iVar149 = iVar149 >> 0x11;
  if (iVar146 <= iVar135) {
    iVar149 = iVar146;
  }
  iVar150 = 0;
  if (iVar135 != 0) {
    iVar150 = (iVar149 << 0xf) / iVar135;
  }
  iVar149 = 0x1e;
  if (iVar135 < iVar146) {
    iVar149 = 0x1f;
  }
  if (0x7ffe < iVar150) {
    iVar150 = 0x7fff;
  }
  if (iVar150 * 0x10000 < 1) {
    iVar146 = 0;
    iVar135 = 0x7fffffff;
  }
  else {
    uVar48 = (param_3 * 2 + uVar48 + (iVar149 - uVar52)) - 0x24;
    uVar47 = (int)(short)uVar48 + 0x1ffff;
    uVar48 = (uint)(iVar150 * 0x10000) >> (ulong)(uVar48 & 1);
    lVar44 = (ulong)(uVar48 >> 0x19) * 2;
    iVar135 = ((int)*(short *)(&DAT_0033220c + lVar44) - (int)*(short *)(&DAT_0033220a + lVar44)) *
              (uVar48 >> 9 & 0xffc0) + *(short *)(&DAT_0033220a + lVar44) * 0x10000;
    iVar146 = (int)((uVar47 >> 1) * -0x10000) >> 0x10;
    if (0 < (int)(uVar47 * 0x8000) >> 0x10) {
      iVar135 = (iVar135 >> (-iVar146 & 0x1fU)) >> 0xf;
      goto LAB_012415b4;
    }
  }
  iVar135 = iVar135 >> (0xfU - iVar146 & 0x1f);
LAB_012415b4:
  lVar44 = 0;
  if (0x7ffe < iVar135) {
    iVar135 = 0x7fff;
  }
  sVar54 = (short)((uint)(iVar135 * (short)(ushort)local_3d0) >> 0xf);
  sVar75 = (short)((uint)(iVar135 * (short)local_3d0._2_2_) >> 0xf);
  sVar95 = (short)((uint)(iVar135 * (short)local_3d0._4_2_) >> 0xf);
  sVar115 = (short)((uint)(iVar135 * (short)local_3d0._6_2_) >> 0xf);
  sVar55 = (short)((uint)(iVar135 * (short)local_3c0) >> 0xf);
  sVar76 = (short)((uint)(iVar135 * (short)uStack_3be) >> 0xf);
  sVar96 = (short)((uint)(iVar135 * (short)uStack_3bc) >> 0xf);
  sVar116 = (short)((uint)(iVar135 * (short)uStack_3ba) >> 0xf);
  sVar56 = (short)((uint)(iVar135 * local_3b0) >> 0xf);
  sVar77 = (short)((uint)(iVar135 * sStack_3ae) >> 0xf);
  sVar97 = (short)((uint)(iVar135 * sStack_3ac) >> 0xf);
  sVar117 = (short)((uint)(iVar135 * sStack_3aa) >> 0xf);
  sVar57 = (short)((uint)(iVar135 * (short)uStack_3c8) >> 0xf);
  sVar78 = (short)((uint)(iVar135 * (short)uStack_3c6) >> 0xf);
  sVar98 = (short)((uint)(iVar135 * (short)uStack_3c4) >> 0xf);
  sVar118 = (short)((uint)(iVar135 * (short)uStack_3c2) >> 0xf);
  sVar58 = (short)((uint)(iVar135 * (short)uStack_3b8) >> 0xf);
  sVar79 = (short)((uint)(iVar135 * (short)uStack_3b6) >> 0xf);
  sVar99 = (short)((uint)(iVar135 * (short)uStack_3b4) >> 0xf);
  sVar119 = (short)((uint)(iVar135 * (short)uStack_3b2) >> 0xf);
  sVar59 = (short)((uint)(iVar135 * sStack_3a8) >> 0xf);
  sVar80 = (short)((uint)(iVar135 * sStack_3a6) >> 0xf);
  sVar100 = (short)((uint)(iVar135 * sStack_3a4) >> 0xf);
  sVar120 = (short)((uint)(iVar135 * sStack_3a2) >> 0xf);
  sVar60 = (short)((uint)(iVar135 * sVar60) >> 0xf);
  sVar81 = (short)((uint)(iVar135 * sVar62) >> 0xf);
  sVar101 = (short)((uint)(iVar135 * sVar82) >> 0xf);
  sVar121 = (short)((uint)(iVar135 * sVar84) >> 0xf);
  sVar61 = (short)((uint)(iVar135 * sVar61) >> 0xf);
  sVar82 = (short)((uint)(iVar135 * sVar63) >> 0xf);
  sVar102 = (short)((uint)(iVar135 * sVar83) >> 0xf);
  sVar122 = (short)((uint)(iVar135 * sVar85) >> 0xf);
  sVar62 = (short)((uint)(iVar135 * local_380) >> 0xf);
  sVar83 = (short)((uint)(iVar135 * sStack_37e) >> 0xf);
  sVar103 = (short)((uint)(iVar135 * sStack_37c) >> 0xf);
  sVar123 = (short)((uint)(iVar135 * sStack_37a) >> 0xf);
  sVar63 = (short)((uint)(iVar135 * sVar141) >> 0xf);
  sVar84 = (short)((uint)(iVar135 * sVar64) >> 0xf);
  sVar104 = (short)((uint)(iVar135 * sVar66) >> 0xf);
  sVar124 = (short)((uint)(iVar135 * sVar68) >> 0xf);
  sVar64 = (short)((uint)(iVar135 * local_388) >> 0xf);
  sVar85 = (short)((uint)(iVar135 * sVar65) >> 0xf);
  sVar105 = (short)((uint)(iVar135 * sVar67) >> 0xf);
  sVar125 = (short)((uint)(iVar135 * sVar69) >> 0xf);
  sVar65 = (short)((uint)(iVar135 * local_370) >> 0xf);
  sVar86 = (short)((uint)(iVar135 * sStack_36e) >> 0xf);
  sVar106 = (short)((uint)(iVar135 * sStack_36c) >> 0xf);
  sVar126 = (short)((uint)(iVar135 * sStack_36a) >> 0xf);
  sVar66 = (short)((uint)(iVar135 * sStack_378) >> 0xf);
  sVar87 = (short)((uint)(iVar135 * sStack_376) >> 0xf);
  sVar107 = (short)((uint)(iVar135 * sStack_374) >> 0xf);
  sVar127 = (short)((uint)(iVar135 * sStack_372) >> 0xf);
  sVar67 = (short)((uint)(iVar135 * sStack_368) >> 0xf);
  sVar88 = (short)((uint)(iVar135 * sStack_366) >> 0xf);
  sVar108 = (short)((uint)(iVar135 * sStack_364) >> 0xf);
  sVar128 = (short)((uint)(iVar135 * sStack_362) >> 0xf);
  sVar68 = (short)((uint)(iVar135 * local_360) >> 0xf);
  sVar89 = (short)((uint)(iVar135 * sStack_35e) >> 0xf);
  sVar109 = (short)((uint)(iVar135 * sStack_35c) >> 0xf);
  sVar129 = (short)((uint)(iVar135 * sStack_35a) >> 0xf);
  sVar69 = (short)((uint)(iVar135 * sVar70) >> 0xf);
  sVar90 = (short)((uint)(iVar135 * sVar72) >> 0xf);
  sVar110 = (short)((uint)(iVar135 * sVar92) >> 0xf);
  sVar130 = (short)((uint)(iVar135 * sVar112) >> 0xf);
  sVar70 = (short)((uint)(iVar135 * sVar71) >> 0xf);
  sVar91 = (short)((uint)(iVar135 * sVar91) >> 0xf);
  sVar111 = (short)((uint)(iVar135 * sVar111) >> 0xf);
  sVar131 = (short)((uint)(iVar135 * sVar131) >> 0xf);
  sVar71 = (short)((uint)(iVar135 * sStack_358) >> 0xf);
  sVar92 = (short)((uint)(iVar135 * sStack_356) >> 0xf);
  sVar112 = (short)((uint)(iVar135 * sStack_354) >> 0xf);
  sVar132 = (short)((uint)(iVar135 * sStack_352) >> 0xf);
  sVar72 = (short)((uint)(iVar135 * sVar142) >> 0xf);
  sVar93 = (short)((uint)(iVar135 * sVar93) >> 0xf);
  sVar113 = (short)((uint)(iVar135 * sVar113) >> 0xf);
  sVar133 = (short)((uint)(iVar135 * sVar133) >> 0xf);
  sVar73 = (short)((uint)(iVar135 * sVar73) >> 0xf);
  sVar94 = (short)((uint)(iVar135 * sVar94) >> 0xf);
  sVar114 = (short)((uint)(iVar135 * sVar114) >> 0xf);
  sVar134 = (short)((uint)(iVar135 * sVar134) >> 0xf);
  uVar47 = (uint)*(ushort *)(param_10 + 0x652);
  sVar141 = *(short *)(param_10 + 0x654);
  sVar142 = *(short *)(param_10 + 0x656);
  uVar48 = (uint)*(ushort *)(param_10 + 0x64e);
  uVar53 = (uint)*(ushort *)(param_10 + 0x650);
  uVar52 = (uint)*(ushort *)(param_10 + 0x64c);
  do {
    uVar51 = uVar53;
    sVar148 = sVar141;
    uVar53 = uVar47;
    sVar145 = (short)uVar53;
    sVar141 = *(short *)((long)auStack_32e + lVar44 + -2);
    sVar147 = (short)uVar51;
    uVar41 = sVar148 * -0xe4c + (short)uVar52 * -0x6ea0 + sVar147 * 0xe4c0 +
             (sVar145 * 0x7260 + (short)uVar48 * -0x3750 + 0x2000 >> 0xe) +
             ((int)sVar141 + (int)sVar142) * 0x726;
    *(short *)((long)auStack_32e + lVar44 + -2) = (short)(uVar41 * 2 + 0x8000 >> 0x10);
    lVar44 = lVar44 + 2;
    uVar47 = uVar41 & 0x7fff;
    sVar142 = sVar148;
    uVar48 = uVar53;
    uVar53 = uVar41 >> 0xf & 0xffff;
    uVar52 = uVar51;
  } while (lVar44 != 0x80);
  *(short *)(param_10 + 0x64c) = sVar147;
  *(short *)(param_10 + 0x64e) = sVar145;
  *(short *)(param_10 + 0x652) = (short)(uVar41 & 0x7fff);
  *(short *)(param_10 + 0x650) = (short)((uVar41 & 0x7fffffff) >> 0xf);
  *(short *)(param_10 + 0x654) = sVar141;
  *(short *)(param_10 + 0x656) = sVar148;
  sVar142 = (short)((uint6)(undefined6)auStack_32e[0] >> 0x10);
  sVar147 = (short)((uint6)(undefined6)auStack_32e[0] >> 0x20);
  sVar141 = (short)((ulong)stack0xfffffffffffffd40 >> 0x10);
  sVar145 = (short)((ulong)stack0xfffffffffffffd40 >> 0x20);
  sVar148 = (short)((ulong)stack0xfffffffffffffd40 >> 0x30);
  iVar135 = (int)auStack_32e[0]._6_2_ * (int)auStack_32e[0]._6_2_ + (int)local_330 * (int)local_330
            + (int)auStack_32e[1]._6_2_ * (int)auStack_32e[1]._6_2_ +
            (int)auStack_32e[2]._6_2_ * (int)auStack_32e[2]._6_2_ +
            (int)auStack_32e[3]._6_2_ * (int)auStack_32e[3]._6_2_ +
            (int)auStack_32e[4]._6_2_ * (int)auStack_32e[4]._6_2_ +
            (int)auStack_32e[5]._6_2_ * (int)auStack_32e[5]._6_2_ +
            (int)auStack_32e[6]._6_2_ * (int)auStack_32e[6]._6_2_ +
            (int)auStack_32e[7]._6_2_ * (int)auStack_32e[7]._6_2_ +
            (int)auStack_32e[8]._6_2_ * (int)auStack_32e[8]._6_2_ +
            (int)auStack_32e[9]._6_2_ * (int)auStack_32e[9]._6_2_ +
            (int)auStack_32e[10]._6_2_ * (int)auStack_32e[10]._6_2_ +
            (int)auStack_32e[0xb]._6_2_ * (int)auStack_32e[0xb]._6_2_ +
            (int)auStack_32e[0xc]._6_2_ * (int)auStack_32e[0xc]._6_2_ +
            (int)(short)stack0xfffffffffffffd40 * (int)(short)stack0xfffffffffffffd40 +
            (int)sStack_2b8 * (int)sStack_2b8 +
            (int)(short)auStack_32e[1] * (int)(short)auStack_32e[1] +
            (int)(short)(undefined6)auStack_32e[0] * (int)(short)(undefined6)auStack_32e[0] +
            (int)(short)auStack_32e[2] * (int)(short)auStack_32e[2] +
            (int)(short)auStack_32e[3] * (int)(short)auStack_32e[3] +
            (int)(short)auStack_32e[4] * (int)(short)auStack_32e[4] +
            (int)(short)auStack_32e[5] * (int)(short)auStack_32e[5] +
            (int)(short)auStack_32e[6] * (int)(short)auStack_32e[6] +
            (int)(short)auStack_32e[7] * (int)(short)auStack_32e[7] +
            (int)(short)auStack_32e[8] * (int)(short)auStack_32e[8] +
            (int)(short)auStack_32e[9] * (int)(short)auStack_32e[9] +
            (int)(short)auStack_32e[10] * (int)(short)auStack_32e[10] +
            (int)(short)auStack_32e[0xb] * (int)(short)auStack_32e[0xb] +
            (int)(short)auStack_32e[0xc] * (int)(short)auStack_32e[0xc] +
            (int)(short)auStack_32e[0xd] * (int)(short)auStack_32e[0xd] +
            (int)sVar141 * (int)sVar141 + (int)local_2b6 * (int)local_2b6 +
            (int)auStack_32e[1]._2_2_ * (int)auStack_32e[1]._2_2_ + (int)sVar142 * (int)sVar142 +
            (int)auStack_32e[2]._2_2_ * (int)auStack_32e[2]._2_2_ +
            (int)auStack_32e[3]._2_2_ * (int)auStack_32e[3]._2_2_ +
            (int)auStack_32e[4]._2_2_ * (int)auStack_32e[4]._2_2_ +
            (int)auStack_32e[5]._2_2_ * (int)auStack_32e[5]._2_2_ +
            (int)auStack_32e[6]._2_2_ * (int)auStack_32e[6]._2_2_ +
            (int)auStack_32e[7]._2_2_ * (int)auStack_32e[7]._2_2_ +
            (int)auStack_32e[8]._2_2_ * (int)auStack_32e[8]._2_2_ +
            (int)auStack_32e[9]._2_2_ * (int)auStack_32e[9]._2_2_ +
            (int)auStack_32e[10]._2_2_ * (int)auStack_32e[10]._2_2_ +
            (int)auStack_32e[0xb]._2_2_ * (int)auStack_32e[0xb]._2_2_ +
            (int)auStack_32e[0xc]._2_2_ * (int)auStack_32e[0xc]._2_2_ +
            (int)auStack_32e[0xd]._2_2_ * (int)auStack_32e[0xd]._2_2_ + (int)sVar145 * (int)sVar145
            + (int)local_2b4 * (int)local_2b4 +
            (int)auStack_32e[1]._4_2_ * (int)auStack_32e[1]._4_2_ + (int)sVar147 * (int)sVar147 +
            (int)auStack_32e[2]._4_2_ * (int)auStack_32e[2]._4_2_ +
            (int)auStack_32e[3]._4_2_ * (int)auStack_32e[3]._4_2_ +
            (int)auStack_32e[4]._4_2_ * (int)auStack_32e[4]._4_2_ +
            (int)auStack_32e[5]._4_2_ * (int)auStack_32e[5]._4_2_ +
            (int)auStack_32e[6]._4_2_ * (int)auStack_32e[6]._4_2_ +
            (int)auStack_32e[7]._4_2_ * (int)auStack_32e[7]._4_2_ +
            (int)auStack_32e[8]._4_2_ * (int)auStack_32e[8]._4_2_ +
            (int)auStack_32e[9]._4_2_ * (int)auStack_32e[9]._4_2_ +
            (int)auStack_32e[10]._4_2_ * (int)auStack_32e[10]._4_2_ +
            (int)auStack_32e[0xb]._4_2_ * (int)auStack_32e[0xb]._4_2_ +
            (int)auStack_32e[0xc]._4_2_ * (int)auStack_32e[0xc]._4_2_ +
            (int)auStack_32e[0xd]._4_2_ * (int)auStack_32e[0xd]._4_2_ + (int)sVar148 * (int)sVar148
            + (int)local_2b2 * (int)local_2b2;
  uVar47 = iVar135 * 2 | 1;
  if (uVar47 == 0xffffffff) {
    uVar48 = 0x1f;
  }
  else {
    uVar53 = uVar47 ^ iVar135 * 2 >> 0x1f;
    if ((int)uVar53 < 0x40000000) {
      uVar48 = 0;
      do {
        uVar53 = uVar53 * 2;
        uVar48 = uVar48 + 1;
      } while ((int)uVar53 < 0x40000000);
      uVar48 = uVar48 & 0xffff;
    }
    else {
      uVar48 = 0;
    }
  }
  lVar44 = 2;
  iVar135 = 0;
  iVar146 = 0;
  iVar149 = 0;
  iVar150 = 0;
  uVar155 = CONCAT26(local_330,CONCAT24(local_330,CONCAT22(local_330,local_330)));
  do {
    uVar136 = *(undefined8 *)((long)auStack_32e + lVar44 + -2);
    lVar44 = lVar44 + 8;
    uVar155 = NEON_ext(uVar155,uVar136,6,1);
    sVar141 = (short)((ulong)uVar136 >> 0x30);
    iVar135 = iVar135 + (int)(short)uVar155 * (int)(short)uVar136;
    iVar146 = iVar146 + (int)(short)((ulong)uVar155 >> 0x10) * (int)(short)((ulong)uVar136 >> 0x10);
    iVar149 = iVar149 + (int)(short)((ulong)uVar155 >> 0x20) * (int)(short)((ulong)uVar136 >> 0x20);
    iVar150 = iVar150 + (int)(short)((ulong)uVar155 >> 0x30) * (int)sVar141;
    uVar155 = uVar136;
  } while (lVar44 != 0x7a);
  uVar53 = ((iVar135 + iVar146 + iVar149 + iVar150 + (int)sVar141 * (int)local_2b6 +
             (int)local_2b6 * (int)local_2b4 + (int)local_2b4 * (int)local_2b2) * 2 | 1U) <<
           (ulong)(uVar48 & 0x1f);
  iVar135 = 0x7fff;
  if (0xffff < (int)uVar53) {
    iVar135 = (int)(uVar47 << (ulong)(uVar48 & 0x1f)) >> 0x10;
    iVar146 = 0;
    if (iVar135 != 0) {
      iVar146 = (int)(uVar53 >> 1 & 0x7fff8000) / iVar135;
    }
    iVar135 = 0;
    if (iVar146 < 0x8000) {
      iVar135 = 0x7fff - iVar146;
    }
  }
  uVar47 = iVar135 * 0x5000 >> 0xe & 0xfffffffe;
  if (0x7ffe < (int)uVar47) {
    uVar47 = 0x7fff;
  }
  bVar39 = *(short *)(param_10 + 0x67a) != 0;
  iVar146 = 0x7fff;
  if (bVar39) {
    iVar146 = 0;
  }
  iVar149 = 0;
  if (bVar39) {
    iVar149 = 0x7fff;
  }
  iVar135 = ((int)(uVar47 * iVar149) >> 0xf) + (iVar146 * iVar135 >> 0xf);
  iVar146 = 0;
  if (iVar135 != 0) {
    iVar146 = iVar135 + 1;
  }
  if ((param_7 == 8) && (param_9 == 0)) {
    iVar135 = (int)*(short *)(&DAT_002d135c + (long)param_5 * 2);
    iVar146 = (int)*(short *)(&DAT_002d135c + (long)param_5 * 2);
    local_3d0._0_2_ = (ushort)((uint)(iVar135 * sVar54) >> 0xe) & 0xfffe;
    local_3d0._2_2_ = (ushort)((uint)(iVar135 * sVar75) >> 0xe) & 0xfffe;
    local_3d0._4_2_ = (ushort)((uint)(iVar146 * sVar95) >> 0xe) & 0xfffe;
    local_3d0._6_2_ = (ushort)((uint)(iVar146 * sVar115) >> 0xe) & 0xfffe;
    uStack_3c8 = (ushort)((uint)(iVar135 * sVar57) >> 0xe) & 0xfffe;
    uStack_3c6 = (ushort)((uint)(iVar135 * sVar78) >> 0xe) & 0xfffe;
    uStack_3c4 = (ushort)((uint)(iVar146 * sVar98) >> 0xe) & 0xfffe;
    uStack_3c2 = (ushort)((uint)(iVar146 * sVar118) >> 0xe) & 0xfffe;
    local_3c0 = (ushort)((uint)(iVar135 * sVar55) >> 0xe) & 0xfffe;
    uStack_3be = (ushort)((uint)(iVar135 * sVar76) >> 0xe) & 0xfffe;
    uStack_3bc = (ushort)((uint)(iVar146 * sVar96) >> 0xe) & 0xfffe;
    uStack_3ba = (ushort)((uint)(iVar146 * sVar116) >> 0xe) & 0xfffe;
    uStack_3b8 = (ushort)((uint)(iVar135 * sVar58) >> 0xe) & 0xfffe;
    uStack_3b6 = (ushort)((uint)(iVar135 * sVar79) >> 0xe) & 0xfffe;
    uStack_3b4 = (ushort)((uint)(iVar146 * sVar99) >> 0xe) & 0xfffe;
    uStack_3b2 = (ushort)((uint)(iVar146 * sVar119) >> 0xe) & 0xfffe;
    uVar43 = CONCAT62((int6)(((ulong)CONCAT22((short)((uint)(iVar146 * sVar117) >> 0xe),
                                              (short)((uint)(iVar146 * sVar97) >> 0xe)) << 0x20) >>
                            0x10),(short)((uint)(iVar135 * sVar56) >> 0xe)) & 0xfffffffffffffffe;
    uVar167 = CONCAT44((int)(uVar43 >> 0x20),
                       CONCAT22((short)((uint)(iVar135 * sVar77) >> 0xe),(short)uVar43)) &
              0xfffffffffffeffff;
    uVar43 = CONCAT26((short)(uVar167 >> 0x30),CONCAT24((short)(uVar43 >> 0x20),(int)uVar167)) &
             0xfffefffeffffffff;
    uVar167 = CONCAT62((int6)(((ulong)CONCAT22((short)((uint)(iVar146 * sVar120) >> 0xe),
                                               (short)((uint)(iVar146 * sVar100) >> 0xe)) << 0x20)
                             >> 0x10),(short)((uint)(iVar135 * sVar59) >> 0xe)) & 0xfffffffffffffffe
    ;
    uVar168 = CONCAT44((int)(uVar167 >> 0x20),
                       CONCAT22((short)((uint)(iVar135 * sVar80) >> 0xe),(short)uVar167)) &
              0xfffffffffffeffff;
    uVar167 = CONCAT26((short)(uVar168 >> 0x30),CONCAT24((short)(uVar167 >> 0x20),(int)uVar168)) &
              0xfffefffeffffffff;
    auVar160._0_8_ =
         CONCAT26((short)((uint)(iVar146 * sVar121) >> 0xe),
                  CONCAT24((short)((uint)(iVar146 * sVar101) >> 0xe),
                           CONCAT22((short)((uint)(iVar135 * sVar81) >> 0xe),
                                    (short)((uint)(iVar135 * sVar60) >> 0xe)))) & 0xfffefffefffefffe
    ;
    auVar160._8_2_ = (ushort)((uint)(iVar135 * sVar63) >> 0xe) & 0xfffe;
    auVar160._10_2_ = (ushort)((uint)(iVar135 * sVar84) >> 0xe) & 0xfffe;
    auVar161._12_2_ = (ushort)((uint)(iVar146 * sVar104) >> 0xe) & 0xfffe;
    auVar161._0_12_ = auVar160;
    auVar161._14_2_ = (ushort)((uint)(iVar146 * sVar124) >> 0xe) & 0xfffe;
    sStack_3a8 = (short)uVar167;
    sStack_3a6 = (short)(uVar167 >> 0x10);
    sStack_3a4 = (short)(uVar167 >> 0x20);
    sStack_3a2 = (short)(uVar167 >> 0x30);
    local_3b0 = (short)uVar43;
    sStack_3ae = (short)(uVar43 >> 0x10);
    sStack_3ac = (short)(uVar43 >> 0x20);
    sStack_3aa = (short)(uVar43 >> 0x30);
    uStack_398 = auVar160._8_4_;
    uStack_394 = auVar161._12_4_;
    uVar43 = CONCAT26((short)((uint)(iVar146 * sVar125) >> 0xe),
                      CONCAT24((short)((uint)(iVar146 * sVar105) >> 0xe),
                               CONCAT22((short)((uint)(iVar135 * sVar85) >> 0xe),
                                        (short)((uint)(iVar135 * sVar64) >> 0xe)))) &
             0xfffefffefffefffe;
    local_388 = (short)uVar43;
    uStack_386 = (undefined6)(uVar43 >> 0x10);
    uStack_390 = CONCAT26((short)((uint)(iVar146 * sVar122) >> 0xe),
                          CONCAT24((short)((uint)(iVar146 * sVar102) >> 0xe),
                                   CONCAT22((short)((uint)(iVar135 * sVar82) >> 0xe),
                                            (short)((uint)(iVar135 * sVar61) >> 0xe)))) &
                 0xfffefffefffefffe;
    uVar43 = CONCAT62((int6)(((ulong)CONCAT22((short)((uint)(iVar146 * sVar123) >> 0xe),
                                              (short)((uint)(iVar146 * sVar103) >> 0xe)) << 0x20) >>
                            0x10),(short)((uint)(iVar135 * sVar62) >> 0xe)) & 0xfffffffffffffffe;
    uVar167 = CONCAT44((int)(uVar43 >> 0x20),
                       CONCAT22((short)((uint)(iVar135 * sVar83) >> 0xe),(short)uVar43)) &
              0xfffffffffffeffff;
    uVar43 = CONCAT26((short)(uVar167 >> 0x30),CONCAT24((short)(uVar43 >> 0x20),(int)uVar167)) &
             0xfffefffeffffffff;
    uVar167 = CONCAT62((int6)(((ulong)CONCAT22((short)((uint)(iVar146 * sVar127) >> 0xe),
                                               (short)((uint)(iVar146 * sVar107) >> 0xe)) << 0x20)
                             >> 0x10),(short)((uint)(iVar135 * sVar66) >> 0xe)) & 0xfffffffffffffffe
    ;
    uVar168 = CONCAT44((int)(uVar167 >> 0x20),
                       CONCAT22((short)((uint)(iVar135 * sVar87) >> 0xe),(short)uVar167)) &
              0xfffffffffffeffff;
    uVar167 = CONCAT26((short)(uVar168 >> 0x30),CONCAT24((short)(uVar167 >> 0x20),(int)uVar168)) &
              0xfffefffeffffffff;
    auVar138._0_8_ =
         CONCAT26((short)((uint)(iVar146 * sVar126) >> 0xe),
                  CONCAT24((short)((uint)(iVar146 * sVar106) >> 0xe),
                           CONCAT22((short)((uint)(iVar135 * sVar86) >> 0xe),
                                    (short)((uint)(iVar135 * sVar65) >> 0xe)))) & 0xfffefffefffefffe
    ;
    auVar138._8_2_ = (ushort)((uint)(iVar135 * sVar67) >> 0xe) & 0xfffe;
    auVar138._10_2_ = (ushort)((uint)(iVar135 * sVar88) >> 0xe) & 0xfffe;
    auVar138._12_2_ = (ushort)((uint)(iVar146 * sVar108) >> 0xe) & 0xfffe;
    auVar138._14_2_ = (ushort)((uint)(iVar146 * sVar128) >> 0xe) & 0xfffe;
    auVar144._0_8_ =
         CONCAT26((short)((uint)(iVar146 * sVar129) >> 0xe),
                  CONCAT24((short)((uint)(iVar146 * sVar109) >> 0xe),
                           CONCAT22((short)((uint)(iVar135 * sVar89) >> 0xe),
                                    (short)((uint)(iVar135 * sVar68) >> 0xe)))) & 0xfffefffefffefffe
    ;
    auVar144._8_2_ = (ushort)((uint)(iVar135 * sVar71) >> 0xe) & 0xfffe;
    auVar144._10_2_ = (ushort)((uint)(iVar135 * sVar92) >> 0xe) & 0xfffe;
    auVar144._12_2_ = (ushort)((uint)(iVar146 * sVar112) >> 0xe) & 0xfffe;
    auVar144._14_2_ = (ushort)((uint)(iVar146 * sVar132) >> 0xe) & 0xfffe;
    auVar156._0_8_ =
         CONCAT26((short)((uint)(iVar146 * sVar130) >> 0xe),
                  CONCAT24((short)((uint)(iVar146 * sVar110) >> 0xe),
                           CONCAT22((short)((uint)(iVar135 * sVar90) >> 0xe),
                                    (short)((uint)(iVar135 * sVar69) >> 0xe)))) & 0xfffefffefffefffe
    ;
    auVar156._8_2_ = (ushort)((uint)(iVar135 * sVar72) >> 0xe) & 0xfffe;
    auVar156._10_2_ = (ushort)((uint)(iVar135 * sVar93) >> 0xe) & 0xfffe;
    auVar156._12_2_ = (ushort)((uint)(iVar146 * sVar113) >> 0xe) & 0xfffe;
    auVar156._14_2_ = (ushort)((uint)(iVar146 * sVar133) >> 0xe) & 0xfffe;
    auVar139._0_8_ =
         CONCAT26((short)((uint)(iVar146 * sVar131) >> 0xe),
                  CONCAT24((short)((uint)(iVar146 * sVar111) >> 0xe),
                           CONCAT22((short)((uint)(iVar135 * sVar91) >> 0xe),
                                    (short)((uint)(iVar135 * sVar70) >> 0xe)))) & 0xfffefffefffefffe
    ;
    auVar139._8_2_ = (ushort)((uint)(iVar135 * sVar73) >> 0xe) & 0xfffe;
    auVar139._10_2_ = (ushort)((uint)(iVar135 * sVar94) >> 0xe) & 0xfffe;
    auVar139._12_2_ = (ushort)((uint)(iVar146 * sVar114) >> 0xe) & 0xfffe;
    auVar139._14_2_ = (ushort)((uint)(iVar146 * sVar134) >> 0xe) & 0xfffe;
    sStack_378 = (short)uVar167;
    sStack_376 = (short)(uVar167 >> 0x10);
    sStack_374 = (short)(uVar167 >> 0x20);
    sStack_372 = (short)(uVar167 >> 0x30);
    local_380 = (short)uVar43;
    sStack_37e = (short)(uVar43 >> 0x10);
    sStack_37c = (short)(uVar43 >> 0x20);
    sStack_37a = (short)(uVar43 >> 0x30);
    local_3a0 = auVar160._0_8_;
  }
  else {
    if (iVar146 < 0xcce) {
      iVar146 = 0xccd;
    }
    local_3d0._0_2_ = (ushort)((uint)(iVar146 * sVar54) >> 0xf);
    local_3d0._2_2_ = (ushort)((uint)(iVar146 * sVar75) >> 0xf);
    local_3d0._4_2_ = (ushort)((uint)(iVar146 * sVar95) >> 0xf);
    local_3d0._6_2_ = (ushort)((uint)(iVar146 * sVar115) >> 0xf);
    uStack_3c8 = (ushort)((uint)(iVar146 * sVar57) >> 0xf);
    uStack_3c6 = (ushort)((uint)(iVar146 * sVar78) >> 0xf);
    uStack_3c4 = (ushort)((uint)(iVar146 * sVar98) >> 0xf);
    uStack_3c2 = (ushort)((uint)(iVar146 * sVar118) >> 0xf);
    local_3c0 = (ushort)((uint)(iVar146 * sVar55) >> 0xf);
    uStack_3be = (ushort)((uint)(iVar146 * sVar76) >> 0xf);
    uStack_3bc = (ushort)((uint)(iVar146 * sVar96) >> 0xf);
    uStack_3ba = (ushort)((uint)(iVar146 * sVar116) >> 0xf);
    local_3b0 = (short)((uint)(iVar146 * sVar56) >> 0xf);
    sStack_3ae = (short)((uint)(iVar146 * sVar77) >> 0xf);
    sStack_3ac = (short)((uint)(iVar146 * sVar97) >> 0xf);
    sStack_3aa = (short)((uint)(iVar146 * sVar117) >> 0xf);
    uStack_398 = CONCAT22((short)((uint)(iVar146 * sVar84) >> 0xf),
                          (short)((uint)(iVar146 * sVar63) >> 0xf));
    uStack_3b8 = (ushort)((uint)(iVar146 * sVar58) >> 0xf);
    uStack_3b6 = (ushort)((uint)(iVar146 * sVar79) >> 0xf);
    uStack_3b4 = (ushort)((uint)(iVar146 * sVar99) >> 0xf);
    uStack_3b2 = (ushort)((uint)(iVar146 * sVar119) >> 0xf);
    sStack_3a8 = (short)((uint)(iVar146 * sVar59) >> 0xf);
    sStack_3a6 = (short)((uint)(iVar146 * sVar80) >> 0xf);
    sStack_3a4 = (short)((uint)(iVar146 * sVar100) >> 0xf);
    sStack_3a2 = (short)((uint)(iVar146 * sVar120) >> 0xf);
    uStack_390 = CONCAT26((short)((uint)(iVar146 * sVar122) >> 0xf),
                          CONCAT24((short)((uint)(iVar146 * sVar102) >> 0xf),
                                   CONCAT22((short)((uint)(iVar146 * sVar82) >> 0xf),
                                            (short)((uint)(iVar146 * sVar61) >> 0xf))));
    local_380 = (short)((uint)(iVar146 * sVar62) >> 0xf);
    sStack_37e = (short)((uint)(iVar146 * sVar83) >> 0xf);
    sStack_37c = (short)((uint)(iVar146 * sVar103) >> 0xf);
    sStack_37a = (short)((uint)(iVar146 * sVar123) >> 0xf);
    local_388 = (short)((uint)(iVar146 * sVar64) >> 0xf);
    sStack_378 = (short)((uint)(iVar146 * sVar66) >> 0xf);
    sStack_376 = (short)((uint)(iVar146 * sVar87) >> 0xf);
    sStack_374 = (short)((uint)(iVar146 * sVar107) >> 0xf);
    sStack_372 = (short)((uint)(iVar146 * sVar127) >> 0xf);
    uStack_394 = (undefined4)
                 (CONCAT26((short)((uint)(iVar146 * sVar124) >> 0xf),
                           CONCAT24((short)((uint)(iVar146 * sVar104) >> 0xf),uStack_398)) >> 0x20);
    local_3a0 = CONCAT26((short)((uint)(iVar146 * sVar121) >> 0xf),
                         CONCAT24((short)((uint)(iVar146 * sVar101) >> 0xf),
                                  CONCAT22((short)((uint)(iVar146 * sVar81) >> 0xf),
                                           (short)((uint)(iVar146 * sVar60) >> 0xf))));
    uStack_386 = (undefined6)
                 (CONCAT26((short)((uint)(iVar146 * sVar125) >> 0xf),
                           CONCAT24((short)((uint)(iVar146 * sVar105) >> 0xf),
                                    CONCAT22((short)((uint)(iVar146 * sVar85) >> 0xf),local_388)))
                 >> 0x10);
    auVar138._2_2_ = (short)((uint)(iVar146 * sVar86) >> 0xf);
    auVar138._0_2_ = (short)((uint)(iVar146 * sVar65) >> 0xf);
    auVar138._4_2_ = (short)((uint)(iVar146 * sVar106) >> 0xf);
    auVar138._6_2_ = (short)((uint)(iVar146 * sVar126) >> 0xf);
    auVar144._2_2_ = (short)((uint)(iVar146 * sVar89) >> 0xf);
    auVar144._0_2_ = (short)((uint)(iVar146 * sVar68) >> 0xf);
    auVar144._4_2_ = (short)((uint)(iVar146 * sVar109) >> 0xf);
    auVar144._6_2_ = (short)((uint)(iVar146 * sVar129) >> 0xf);
    auVar156._2_2_ = (short)((uint)(iVar146 * sVar90) >> 0xf);
    auVar156._0_2_ = (short)((uint)(iVar146 * sVar69) >> 0xf);
    auVar156._4_2_ = (short)((uint)(iVar146 * sVar110) >> 0xf);
    auVar156._6_2_ = (short)((uint)(iVar146 * sVar130) >> 0xf);
    auVar138._10_2_ = (short)((uint)(iVar146 * sVar88) >> 0xf);
    auVar138._8_2_ = (short)((uint)(iVar146 * sVar67) >> 0xf);
    auVar138._12_2_ = (short)((uint)(iVar146 * sVar108) >> 0xf);
    auVar138._14_2_ = (short)((uint)(iVar146 * sVar128) >> 0xf);
    auVar139._2_2_ = (short)((uint)(iVar146 * sVar91) >> 0xf);
    auVar139._0_2_ = (short)((uint)(iVar146 * sVar70) >> 0xf);
    auVar139._4_2_ = (short)((uint)(iVar146 * sVar111) >> 0xf);
    auVar139._6_2_ = (short)((uint)(iVar146 * sVar131) >> 0xf);
    auVar144._10_2_ = (short)((uint)(iVar146 * sVar92) >> 0xf);
    auVar144._8_2_ = (short)((uint)(iVar146 * sVar71) >> 0xf);
    auVar144._12_2_ = (short)((uint)(iVar146 * sVar112) >> 0xf);
    auVar144._14_2_ = (short)((uint)(iVar146 * sVar132) >> 0xf);
    auVar156._10_2_ = (short)((uint)(iVar146 * sVar93) >> 0xf);
    auVar156._8_2_ = (short)((uint)(iVar146 * sVar72) >> 0xf);
    auVar156._12_2_ = (short)((uint)(iVar146 * sVar113) >> 0xf);
    auVar156._14_2_ = (short)((uint)(iVar146 * sVar133) >> 0xf);
    auVar139._10_2_ = (short)((uint)(iVar146 * sVar94) >> 0xf);
    auVar139._8_2_ = (short)((uint)(iVar146 * sVar73) >> 0xf);
    auVar139._12_2_ = (short)((uint)(iVar146 * sVar114) >> 0xf);
    auVar139._14_2_ = (short)((uint)(iVar146 * sVar134) >> 0xf);
  }
  sStack_368 = auVar138._8_2_;
  sStack_366 = auVar138._10_2_;
  sStack_364 = auVar138._12_2_;
  sStack_362 = auVar138._14_2_;
  local_370 = auVar138._0_2_;
  sStack_36e = auVar138._2_2_;
  sStack_36c = auVar138._4_2_;
  sStack_36a = auVar138._6_2_;
  sStack_358 = auVar144._8_2_;
  sStack_356 = auVar144._10_2_;
  sStack_354 = auVar144._12_2_;
  sStack_352 = auVar144._14_2_;
  local_360 = auVar144._0_2_;
  sStack_35e = auVar144._2_2_;
  sStack_35c = auVar144._4_2_;
  sStack_35a = auVar144._6_2_;
  uStack_348 = auVar156._8_8_;
  local_350 = auVar156._0_8_;
  uStack_338 = auVar139._8_8_;
  local_340 = auVar139._0_8_;
  if ((param_7 < 1) && (param_8 == 0)) {
    FUN_01240440(param_6);
    FUN_0123ebcc(param_6,local_42c,0,0x14);
    lVar44 = 2;
    iVar135 = 0x7333;
    local_400 = local_42c[0];
    do {
      iVar146 = iVar135 * *(short *)((long)local_42c + lVar44);
      iVar135 = iVar135 * 0x7333 + 0x4000 >> 0xf;
      *(short *)((long)local_42c + lVar44 + 0x2c) = (short)(iVar146 + 0x4000U >> 0xf);
      lVar44 = lVar44 + 2;
    } while (lVar44 != 0x28);
    lVar44 = param_10 + 0x568;
    uVar136 = 0x14;
    local_3d8 = (undefined2)(local_404 * 0xf8f + 0x4000U >> 0xf);
  }
  else {
    lVar44 = param_10 + 0x570;
    uVar165 = *(undefined8 *)(param_1 + 1);
    uVar137 = *(undefined8 *)(param_1 + 5);
    uVar155 = *(undefined8 *)(param_1 + 9);
    uVar166 = *(undefined8 *)(param_1 + 0xd);
    local_400 = *param_1;
    uVar136 = 0x10;
    uStack_3fe = CONCAT24((short)((short)((ulong)uVar165 >> 0x20) * 0x1ba6 + 0x4000U >> 0xf),
                          CONCAT22((short)((short)((ulong)uVar165 >> 0x10) * 0x2e15 + 0x4000U >> 0xf
                                          ),(short)((short)uVar165 * 0x4ccd + 0x4000U >> 0xf)));
    local_3f8 = (undefined2)((short)((ulong)uVar165 >> 0x30) * 0x1097 + 0x4000U >> 0xf);
    uStack_3f6 = (undefined2)((short)uVar137 * 0x9f4 + 0x4000U >> 0xf);
    local_3ee = CONCAT26((short)((short)((ulong)uVar155 >> 0x30) * 0x47 + 0x4000U >> 0xf),
                         CONCAT24((short)((short)((ulong)uVar155 >> 0x20) * 0x77 + 0x4000U >> 0xf),
                                  CONCAT22((short)((short)((ulong)uVar155 >> 0x10) * 0xc6 + 0x4000U
                                                  >> 0xf),
                                           (short)((short)uVar155 * 0x14a + 0x4000U >> 0xf))));
    local_3e6 = CONCAT26((short)((short)((ulong)uVar166 >> 0x30) * 10 + 0x4000U >> 0xf),
                         CONCAT24((short)((short)((ulong)uVar166 >> 0x20) * 0x10 + 0x4000U >> 0xf),
                                  CONCAT22((short)((short)((ulong)uVar166 >> 0x10) * 0x1a + 0x4000U
                                                  >> 0xf),
                                           (short)((short)uVar166 * 0x2b + 0x4000U >> 0xf))));
    uStack_3f4 = (undefined6)
                 (CONCAT26((short)((short)((ulong)uVar137 >> 0x30) * 0x226 + 0x4000U >> 0xf),
                           CONCAT24((short)((short)((ulong)uVar137 >> 0x20) * 0x395 + 0x4000U >> 0xf
                                           ),CONCAT22((short)((short)((ulong)uVar137 >> 0x10) *
                                                              0x5f9 + 0x4000U >> 0xf),uStack_3f6)))
                 >> 0x10);
  }
  FUN_012420f0(&local_400,uVar136,&local_3d0,&local_3d0,lVar44);
  FUN_01241ef8(&local_3d0,0x50,param_10 + 0x456);
  if (param_7 == 8) {
    local_168 = 0x1e;
    local_78 = 0x1e;
    local_170 = &local_160;
    local_80 = (undefined1 **)(param_10 + 0x4ce);
    FUN_009e3e18(&local_170,&local_80);
    local_170 = (undefined1 **)(local_128 + 2);
    local_168 = 0x50;
    local_78 = 0x50;
    local_80 = (undefined1 **)&local_3d0;
    FUN_009e3e18(&local_170,&local_80);
    lVar44 = 0;
    do {
      uVar136 = *(undefined8 *)((long)&local_160 + lVar44);
      uVar155 = *(undefined8 *)((long)local_158 + lVar44);
      uVar165 = *(undefined8 *)((long)local_150 + lVar44);
      uVar137 = *(undefined8 *)((long)local_150 + lVar44 + 8);
      uVar166 = *(undefined8 *)((long)local_150 + lVar44 + 0x10);
      uVar143 = *(undefined8 *)((long)local_150 + lVar44 + 0x18);
      uVar151 = *(undefined8 *)((long)local_150 + lVar44 + 0x20);
      *(short *)((long)&local_3d0 + lVar44) =
           (short)((short)uVar155 * -0xcb + (short)uVar136 * -0x15 + (short)uVar165 * 0x14f +
                   (short)uVar137 * 0xb73 + (short)uVar166 * 0xf71 + (short)uVar143 * 0x5cd +
                   (short)uVar151 * -0xb1 +
                   (short)((ulong)uVar155 >> 0x10) * 0xe5 + (short)((ulong)uVar136 >> 0x10) * 0x2f +
                   (short)((ulong)uVar165 >> 0x10) * -0x347 +
                   (short)((ulong)uVar137 >> 0x10) * -0xdd6 +
                   (short)((ulong)uVar166 >> 0x10) * -0xdd6 +
                   (short)((ulong)uVar143 >> 0x10) * -0x347 + (short)((ulong)uVar151 >> 0x10) * 0xe5
                   + (short)((ulong)uVar155 >> 0x20) * -0xb1 +
                     (short)((ulong)uVar136 >> 0x20) * -0x59 +
                     (short)((ulong)uVar165 >> 0x20) * 0x5cd +
                     (short)((ulong)uVar137 >> 0x20) * 0xf71 +
                     (short)((ulong)uVar166 >> 0x20) * 0xb73 +
                     (short)((ulong)uVar143 >> 0x20) * 0x14f +
                     (short)((ulong)uVar151 >> 0x20) * -0xcb +
                     (short)((ulong)uVar136 >> 0x30) * 0x92 +
                     (short)((ulong)uVar165 >> 0x30) * -0x8a3 +
                     (short)((ulong)uVar137 >> 0x30) * 0x700a +
                     (short)((ulong)uVar166 >> 0x30) * -0x8a3 +
                     (short)((ulong)uVar151 >> 0x30) * 0x92 +
                   *(short *)((long)local_128 + lVar44) * -0x59 +
                   *(short *)((long)local_128 + lVar44 + 2) * 0x2f +
                   *(short *)((long)local_128 + lVar44 + 4) * -0x15 + 0x4000U >> 0xf);
      lVar44 = lVar44 + 2;
    } while (lVar44 != 0xa0);
    local_80 = apuStack_c0;
    local_168 = 0x1e;
    local_78 = 0x1e;
    local_170 = (undefined1 **)(param_10 + 0x4ce);
    FUN_009e3e18(&local_170,&local_80);
  }
  auVar30._2_2_ = local_3d0._2_2_;
  auVar30._0_2_ = (ushort)local_3d0;
  auVar30._4_2_ = local_3d0._4_2_;
  auVar30._6_2_ = local_3d0._6_2_;
  auVar30._8_2_ = uStack_3c8;
  auVar30._10_2_ = uStack_3c6;
  auVar30._12_2_ = uStack_3c4;
  auVar30._14_2_ = uStack_3c2;
  auVar31._2_2_ = uStack_3be;
  auVar31._0_2_ = local_3c0;
  auVar31._4_2_ = uStack_3bc;
  auVar31._6_2_ = uStack_3ba;
  auVar31._8_2_ = uStack_3b8;
  auVar31._10_2_ = uStack_3b6;
  auVar31._12_2_ = uStack_3b4;
  auVar31._14_2_ = uStack_3b2;
  auVar138 = NEON_sqadd(*param_4,auVar30,2);
  auVar144 = NEON_sqadd(param_4[1],auVar31,2);
  auVar32._2_2_ = sStack_3ae;
  auVar32._0_2_ = local_3b0;
  auVar32._4_2_ = sStack_3ac;
  auVar32._6_2_ = sStack_3aa;
  auVar32._8_2_ = sStack_3a8;
  auVar32._10_2_ = sStack_3a6;
  auVar32._12_2_ = sStack_3a4;
  auVar32._14_2_ = sStack_3a2;
  auVar140 = param_4[2];
  auVar139 = param_4[3];
  *(long *)(*param_4 + 8) = auVar138._8_8_;
  *(long *)*param_4 = auVar138._0_8_;
  *(long *)(param_4[1] + 8) = auVar144._8_8_;
  *(long *)param_4[1] = auVar144._0_8_;
  auVar138 = NEON_sqadd(auVar140,auVar32,2);
  auVar20._8_4_ = uStack_398;
  auVar20._0_8_ = local_3a0;
  auVar22._8_2_ = local_388;
  auVar22._0_8_ = uStack_390;
  auVar20._12_4_ = uStack_394;
  auVar144 = NEON_sqadd(auVar139,auVar20,2);
  auVar139 = param_4[4];
  auVar140 = param_4[5];
  *(long *)(param_4[2] + 8) = auVar138._8_8_;
  *(long *)param_4[2] = auVar138._0_8_;
  *(long *)(param_4[3] + 8) = auVar144._8_8_;
  *(long *)param_4[3] = auVar144._0_8_;
  auVar22._10_2_ = (short)uStack_386;
  auVar22._12_2_ = (short)((uint6)uStack_386 >> 0x10);
  auVar22._14_2_ = (short)((uint6)uStack_386 >> 0x20);
  auVar138 = NEON_sqadd(auVar139,auVar22,2);
  auVar33._2_2_ = sStack_37e;
  auVar33._0_2_ = local_380;
  auVar33._4_2_ = sStack_37c;
  auVar33._6_2_ = sStack_37a;
  auVar33._8_2_ = sStack_378;
  auVar33._10_2_ = sStack_376;
  auVar33._12_2_ = sStack_374;
  auVar33._14_2_ = sStack_372;
  auVar34._2_2_ = sStack_36e;
  auVar34._0_2_ = local_370;
  auVar34._4_2_ = sStack_36c;
  auVar34._6_2_ = sStack_36a;
  auVar34._8_2_ = sStack_368;
  auVar34._10_2_ = sStack_366;
  auVar34._12_2_ = sStack_364;
  auVar34._14_2_ = sStack_362;
  auVar139 = NEON_sqadd(auVar140,auVar33,2);
  uVar155 = *(undefined8 *)(param_4[6] + 8);
  auVar160 = *(undefined1 (*) [12])param_4[6];
  auVar140 = param_4[7];
  *(long *)(param_4[4] + 8) = auVar138._8_8_;
  *(long *)param_4[4] = auVar138._0_8_;
  *(long *)(param_4[5] + 8) = auVar139._8_8_;
  *(long *)param_4[5] = auVar139._0_8_;
  auVar21._12_4_ = (int)((ulong)uVar155 >> 0x20);
  auVar21._0_12_ = auVar160;
  auVar138 = NEON_sqadd(auVar21,auVar34,2);
  auVar35._2_2_ = sStack_35e;
  auVar35._0_2_ = local_360;
  auVar35._4_2_ = sStack_35c;
  auVar35._6_2_ = sStack_35a;
  auVar35._8_2_ = sStack_358;
  auVar35._10_2_ = sStack_356;
  auVar35._12_2_ = sStack_354;
  auVar35._14_2_ = sStack_352;
  auVar36._8_8_ = uStack_348;
  auVar36._0_8_ = local_350;
  auVar139 = NEON_sqadd(auVar140,auVar35,2);
  uVar155 = *(undefined8 *)(param_4[8] + 8);
  Var29 = *(unkbyte10 *)param_4[8];
  auVar140 = param_4[9];
  *(long *)(param_4[6] + 8) = auVar138._8_8_;
  *(long *)param_4[6] = auVar138._0_8_;
  *(long *)(param_4[7] + 8) = auVar139._8_8_;
  *(long *)param_4[7] = auVar139._0_8_;
  auVar23._10_2_ = (short)((ulong)uVar155 >> 0x10);
  auVar23._0_10_ = Var29;
  auVar23._12_2_ = (short)((ulong)uVar155 >> 0x20);
  auVar23._14_2_ = (short)((ulong)uVar155 >> 0x30);
  auVar139 = NEON_sqadd(auVar23,auVar36,2);
  auVar37._8_8_ = uStack_338;
  auVar37._0_8_ = local_340;
  auVar140 = NEON_sqadd(auVar140,auVar37,2);
  *(long *)(param_4[8] + 8) = auVar139._8_8_;
  *(long *)param_4[8] = auVar139._0_8_;
  *(long *)(param_4[9] + 8) = auVar140._8_8_;
  *(long *)param_4[9] = auVar140._0_8_;
  return;
}

