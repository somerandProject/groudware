// rea decompile_all
// name: FUN_0123ca90
// address: 0x123ca90
// body: available
// range: 0x123ca90-0x123e827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0123ca90(uint param_1,ulong *param_2,long param_3,uint *param_4,uint param_5)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  short *psVar6;
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  bool bVar49;
  bool bVar50;
  undefined2 uVar51;
  bool bVar52;
  char cVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  byte bVar58;
  ushort uVar59;
  undefined4 uVar60;
  uint uVar61;
  long lVar62;
  ulong uVar63;
  ulong *puVar64;
  ulong uVar65;
  undefined1 uVar66;
  undefined4 uVar67;
  uint uVar68;
  long lVar69;
  uint uVar70;
  int *piVar71;
  ulong uVar72;
  undefined8 *puVar73;
  undefined1 (*pauVar74) [16];
  ulong uVar75;
  ulong uVar76;
  uint *puVar77;
  uint uVar78;
  uint **ppuVar79;
  uint uVar80;
  undefined1 uVar81;
  int iVar82;
  short sVar83;
  short sVar88;
  short sVar89;
  short sVar90;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  short sVar91;
  short sVar99;
  short sVar100;
  int iVar101;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  short sVar102;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined8 uVar103;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  short sVar135;
  undefined8 uVar127;
  short sVar133;
  short sVar134;
  undefined1 auVar129 [16];
  undefined8 uVar128;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined8 uVar136;
  undefined8 uVar137;
  undefined1 auVar138 [16];
  undefined8 uVar139;
  undefined8 uVar140;
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  short sVar144;
  short sVar147;
  short sVar148;
  short sVar149;
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar150 [16];
  short sVar151;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  uint local_6a8;
  int local_6a4;
  uint local_64c;
  ulong *local_618;
  undefined4 local_610;
  short local_604 [2];
  ulong local_600;
  undefined4 local_5f8;
  undefined2 local_5f4;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  short local_5d0;
  short sStack_5ce;
  short sStack_5cc;
  short sStack_5ca;
  undefined6 uStack_5c8;
  short sStack_5c2;
  short local_5c0;
  short sStack_5be;
  short sStack_5bc;
  short sStack_5ba;
  short sStack_5b8;
  short sStack_5b6;
  short sStack_5b4;
  short local_5b2;
  short local_5b0 [8];
  undefined6 uStack_5a0;
  undefined8 uStack_59a;
  short local_592;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined2 local_560;
  undefined2 uStack_55e;
  undefined2 uStack_55c;
  undefined2 uStack_55a;
  undefined2 uStack_558;
  undefined2 uStack_556;
  undefined2 uStack_554;
  undefined2 uStack_552;
  undefined2 uStack_550;
  undefined2 uStack_54e;
  undefined2 uStack_54c;
  undefined2 uStack_54a;
  undefined2 uStack_548;
  undefined2 uStack_546;
  undefined2 uStack_544;
  undefined2 uStack_542;
  undefined2 local_540;
  undefined2 uStack_53e;
  undefined2 uStack_53c;
  undefined2 uStack_53a;
  undefined2 uStack_538;
  undefined2 uStack_536;
  undefined2 uStack_534;
  undefined2 uStack_532;
  undefined2 uStack_530;
  undefined2 uStack_52e;
  undefined2 uStack_52c;
  undefined2 uStack_52a;
  undefined2 uStack_528;
  undefined2 uStack_526;
  undefined2 uStack_524;
  undefined2 uStack_522;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  uint *local_458;
  undefined4 local_450;
  undefined1 local_3d0 [4];
  short sStack_3cc;
  short sStack_3ca;
  short sStack_3c8;
  ushort uStack_3c6;
  short sStack_3c4;
  short sStack_3c2;
  short sStack_3c0;
  short sStack_3be;
  short sStack_3bc;
  short sStack_3ba;
  short sStack_3b8;
  ushort uStack_3b6;
  short sStack_3b4;
  short sStack_3b2;
  short local_3b0;
  short sStack_3ae;
  short sStack_3ac;
  short sStack_3aa;
  short sStack_3a8;
  ushort uStack_3a6;
  short sStack_3a4;
  short sStack_3a2;
  short sStack_3a0;
  short sStack_39e;
  short sStack_39c;
  short sStack_39a;
  short sStack_398;
  ushort uStack_396;
  short sStack_394;
  short sStack_392;
  short local_390;
  short sStack_38e;
  short sStack_38c;
  short sStack_38a;
  short sStack_388;
  ushort uStack_386;
  short sStack_384;
  short sStack_382;
  short sStack_380;
  short sStack_37e;
  short sStack_37c;
  short sStack_37a;
  short sStack_378;
  ushort uStack_376;
  short sStack_374;
  short sStack_372;
  short local_370;
  short sStack_36e;
  short sStack_36c;
  short sStack_36a;
  short sStack_368;
  ushort uStack_366;
  short sStack_364;
  short sStack_362;
  undefined8 uStack_360;
  short sStack_358;
  ushort local_356;
  short local_354;
  short local_352;
  undefined1 auStack_350 [128];
  undefined1 auStack_2d0 [128];
  undefined1 auStack_250 [128];
  uint local_1d0;
  uint local_1cc;
  undefined8 local_1c8;
  int local_1c0 [62];
  ulong *local_c8;
  ulong *local_c0;
  undefined4 local_b8;
  
  local_c8 = param_2;
  cVar53 = FUN_0123a3b4(*(undefined8 *)(param_4 + 0x1a0),param_5);
  if (cVar53 != '\0') {
    FUN_0123a5b8(*(undefined8 *)(param_4 + 0x1a0),local_3d0,cVar53,&local_5d0,&local_c8);
  }
  if ((param_5 & 0xfd) == 1) {
    uVar51 = 0;
    bVar50 = true;
LAB_0123cb3c:
    bVar49 = false;
    uVar81 = 1;
    bVar58 = 6;
    if ((byte)(*(char *)((long)param_4 + 0x689) + 1U) < 6) {
      bVar58 = *(char *)((long)param_4 + 0x689) + 1;
    }
  }
  else {
    bVar50 = false;
    uVar51 = 1;
    if (((param_5 & 0xff) == 7) || ((param_5 & 0xff) == 2)) goto LAB_0123cb3c;
    uVar81 = 0;
    uVar51 = 0;
    bVar58 = *(byte *)((long)param_4 + 0x689) >> 1;
    bVar50 = true;
    bVar49 = true;
  }
  *(byte *)((long)param_4 + 0x689) = bVar58;
  lVar62 = *(long *)(param_4 + 0x1a0);
  if (*(char *)(lVar62 + 0x161) == '\x01') {
    uVar66 = 0;
  }
  else {
    if (*(char *)(lVar62 + 0x161) != '\x02') goto LAB_0123cb90;
    uVar66 = 1;
  }
  *(undefined1 *)(param_4 + 0x1a2) = uVar66;
  *(undefined1 *)((long)param_4 + 0x689) = 5;
LAB_0123cb90:
  if (cVar53 == '\0') {
    if (bVar49) {
      if ((char)*local_c8 == '\0') {
        uVar70 = *(ushort *)((long)param_4 + 0x67a) + 1;
        *(short *)((long)param_4 + 0x67a) = (short)uVar70;
        *(short *)(lVar62 + 0x168) = *(short *)(lVar62 + 0x168) + 1;
        if ((uVar70 >> 0xf & 1) != 0) {
          *(undefined2 *)((long)param_4 + 0x67a) = 0x7fff;
        }
      }
      else {
        *(undefined2 *)((long)param_4 + 0x67a) = 0;
        *(undefined2 *)(lVar62 + 0x168) = 0;
      }
    }
    else if (0 < *(short *)(lVar62 + 0x168)) {
      *(short *)(lVar62 + 0x168) = *(short *)(lVar62 + 0x168) + 1;
    }
    local_600 = *(ulong *)((long)local_c8 + 2);
    sVar115 = (short)param_1;
    if (sVar115 < 1) {
      local_5f8 = CONCAT22(local_5f8._2_2_,*(undefined2 *)((long)local_c8 + 10));
      local_c8 = (ulong *)((long)local_c8 + 0xc);
      FUN_0123f450(&local_600,&local_5d0,param_4 + 0x174,param_4 + 0x16c,(long)param_4 + 0x3f6,
                   uVar81);
    }
    else {
      local_5f8 = *(undefined4 *)((long)local_c8 + 10);
      local_5f4 = *(undefined2 *)((long)local_c8 + 0xe);
      local_c8 = local_c8 + 2;
      FUN_0123fbc8(&local_600,&local_5d0,param_4 + 0x174,param_4 + 0x16c,(long)param_4 + 0x3f6,
                   uVar81);
    }
    lVar62 = 0;
    uVar103 = CONCAT26(sStack_5bc,CONCAT24(sStack_5be,CONCAT22(local_5c0,sStack_5c2)));
    auVar104._8_2_ = sStack_5ba;
    auVar104._0_8_ = uVar103;
    auVar104._10_2_ = sStack_5b8;
    auVar104._12_2_ = sStack_5b6;
    auVar104._14_2_ = sStack_5b4;
    local_592 = local_5b2 << 1;
    uStack_59a = auVar104._8_8_;
    uStack_5a0 = (undefined6)((ulong)uVar103 >> 0x10);
    do {
      lVar69 = (long)((int)*(short *)((long)local_5b0 + lVar62) >> 7) * 2;
      *(short *)((long)local_5b0 + lVar62) =
           *(short *)(&DAT_00330628 + lVar69) +
           (short)(((int)*(short *)(&DAT_0033062a + lVar69) -
                   (int)*(short *)(&DAT_00330628 + lVar69)) *
                   ((int)*(short *)((long)local_5b0 + lVar62) & 0x7fU) >> 7);
      lVar62 = lVar62 + 2;
    } while (lVar62 != 0x20);
    if (*(char *)((long)param_4 + 0x68a) != '\0') {
      local_458 = param_4 + 0x164;
      local_1c8 = (uint *)local_5b0;
      *(undefined1 *)((long)param_4 + 0x68a) = 0;
      local_450 = 0x10;
      local_1c0[0] = 0x10;
      FUN_009e3e18(&local_458,&local_1c8);
    }
    FUN_01240348(param_4 + 0x164,local_5b0,&DAT_0032a8fc,&local_458);
    uStack_4d8._0_4_ = 0x10;
    local_1c0[0] = 0x10;
    local_4e0 = param_4 + 0x164;
    local_1c8 = (uint *)local_5b0;
    FUN_009e3e18(&local_4e0,&local_1c8);
    uVar103 = *(undefined8 *)((long)param_4 + 0x5b6);
    auVar116._0_2_ = sStack_5c2 - *(short *)((long)param_4 + 0x5be);
    auVar116._2_2_ = local_5c0 - (short)param_4[0x170];
    auVar116._4_2_ = sStack_5be - *(short *)((long)param_4 + 0x5c2);
    auVar116._6_2_ = sStack_5bc - (short)param_4[0x171];
    auVar116._8_2_ = sStack_5ba - *(short *)((long)param_4 + 0x5c6);
    auVar116._10_2_ = sStack_5b8 - (short)param_4[0x172];
    auVar116._12_2_ = sStack_5b6 - *(short *)((long)param_4 + 0x5ca);
    auVar116._14_2_ = sStack_5b4 - (short)param_4[0x173];
    iVar54 = (int)(short)(sStack_5cc - (short)param_4[0x16d]);
    sVar91 = sStack_5ca - (short)uVar103;
    sVar99 = (short)uStack_5c8 - (short)((ulong)uVar103 >> 0x10);
    sVar100 = (short)((uint6)uStack_5c8 >> 0x10) - (short)((ulong)uVar103 >> 0x20);
    sVar102 = (short)((uint6)uStack_5c8 >> 0x20) - (short)((ulong)uVar103 >> 0x30);
    auVar104 = NEON_ext(auVar116,auVar116,8,1);
    iVar82 = (int)(short)(sStack_5ce - *(short *)((long)param_4 + 0x5b2));
    iVar57 = (int)(short)(local_5d0 - (short)param_4[0x16c]);
    uVar70 = (int)auVar116._0_2_ * (int)auVar116._0_2_ + (int)auVar104._0_2_ * (int)auVar104._0_2_ +
             (int)sVar91 * (int)sVar91 +
             (int)auVar116._2_2_ * (int)auVar116._2_2_ + (int)auVar104._2_2_ * (int)auVar104._2_2_ +
             (int)sVar99 * (int)sVar99 +
             (int)auVar116._4_2_ * (int)auVar116._4_2_ + (int)auVar104._4_2_ * (int)auVar104._4_2_ +
             (int)sVar100 * (int)sVar100 +
             (int)auVar116._6_2_ * (int)auVar116._6_2_ + (int)auVar104._6_2_ * (int)auVar104._6_2_ +
             (int)sVar102 * (int)sVar102 + iVar54 * iVar54 + iVar82 * iVar82 + iVar57 * iVar57;
    if (uVar70 < 0x320080) {
      local_6a8 = 0xa000 - ((uVar70 >> 7) * 0x6666 >> 0xe & 0x1fffe);
      if (0x7ffe < local_6a8) {
        local_6a8 = 0x7fff;
      }
    }
    else {
      local_6a8 = 0;
    }
    local_4e0 = (uint *)&local_5f0;
    uStack_4d8._0_4_ = 0x10;
    ppuVar79 = &local_458;
    local_1c0[0] = 0x10;
    local_1c8 = param_4 + 0x16c;
    FUN_009e3e18(&local_4e0,&local_1c8);
    local_1c8 = (uint *)&local_5d0;
    uStack_4d8._0_4_ = 0x10;
    local_1c0[0] = 0x10;
    local_4e0 = param_4 + 0x16c;
    FUN_009e3e18(&local_4e0,&local_1c8);
    local_64c = 0;
    local_6a4 = 0;
    uVar67 = 6;
    if (1 < sVar115) {
      uVar67 = 7;
    }
    uVar60 = 1;
    if (1 < sVar115) {
      uVar60 = 2;
    }
    uVar4 = 0;
    if (0 < sVar115) {
      uVar4 = uVar60;
    }
    uVar63 = (ulong)&local_4e0 | 2;
    uVar75 = 0;
    puVar77 = param_4;
    do {
      sVar91 = (short)*local_c8;
      local_c8 = (ulong *)((long)local_c8 + 2);
      uVar70 = (uint)sVar91;
      iVar54 = (int)uVar70 >> 2;
      if ((uVar75 == 0) || (0 < sVar115 && uVar75 == 0x80)) {
        if (sVar115 < 2) {
          if (sVar91 < 0x74) {
            uVar78 = ((int)sVar91 & 1U) << 1;
            local_1d0 = ((int)uVar70 >> 1) + 0x22;
          }
          else {
            local_1d0 = uVar70 - 0x18;
LAB_0123d43c:
            uVar78 = 0;
          }
        }
        else if ((int)uVar70 < 0x178) {
          uVar78 = uVar70 & 3;
          local_1d0 = iVar54 + 0x22;
        }
        else {
          if (0x1b7 < uVar70) {
            local_1d0 = uVar70 - 0x118;
            goto LAB_0123d43c;
          }
          local_1d0 = (uVar70 - 0x178 >> 1 & 0x7fff) + 0x80;
          uVar78 = (uVar70 - 0x178 & 1) << 1;
        }
        uVar70 = local_1d0;
        if ((int)local_1d0 < 0x2b) {
          uVar70 = 0x2a;
        }
        local_6a4 = 0xd8;
        if (uVar70 < 0xe1) {
          local_6a4 = uVar70 - 8;
        }
      }
      else {
        if (sVar115 < 2) {
          uVar78 = ((int)sVar91 & 1U) << 1;
          iVar54 = (int)sVar91 >> 1;
        }
        else {
          uVar78 = uVar70 & 3;
        }
        local_1d0 = local_6a4 + iVar54;
      }
      if (!bVar49) {
        FUN_0123bc68(param_4 + 0x157,param_4 + 0x196,&local_1d0,(long)param_4 + 0x676,
                     param_4 + 0x19d,uVar51);
        uVar78 = 0;
      }
      uVar61 = local_1d0;
      uVar70 = uVar78 - 1;
      if (uVar78 == 0) {
        uVar70 = 3;
      }
      uVar65 = (ulong)uVar70;
      lVar62 = uVar65 * 2;
      sVar91 = *(short *)(&DAT_0032b398 + lVar62);
      sVar83 = (&DAT_0032b368)[uVar65];
      sVar88 = (&DAT_0032b370)[uVar65];
      sVar89 = (&DAT_0032b378)[uVar65];
      sVar90 = (&DAT_0032b380)[uVar65];
      puVar2 = (ulong *)((long)param_4 + uVar75 * 2 + 500);
      sVar111 = (&DAT_0032b348)[uVar65];
      sVar112 = (&DAT_0032b350)[uVar65];
      sVar113 = (&DAT_0032b358)[uVar65];
      sVar114 = (&DAT_0032b360)[uVar65];
      sVar126 = (&DAT_0032b328)[uVar65];
      sVar133 = (&DAT_0032b330)[uVar65];
      sVar134 = (&DAT_0032b338)[uVar65];
      sVar135 = (&DAT_0032b340)[uVar65];
      sVar144 = (&DAT_0032b308)[uVar65];
      sVar147 = (&DAT_0032b310)[uVar65];
      sVar148 = (&DAT_0032b318)[uVar65];
      sVar149 = (&DAT_0032b320)[uVar65];
      sVar151 = *(short *)(&UNK_0032b2a8 + lVar62);
      sVar152 = (&DAT_0032b2b0)[uVar65];
      sVar153 = (&DAT_0032b2b8)[uVar65];
      sVar154 = (&DAT_0032b2c0)[uVar65];
      sVar155 = (&DAT_0032b2e8)[uVar65];
      sVar156 = (&DAT_0032b2f0)[uVar65];
      sVar157 = (&DAT_0032b2f8)[uVar65];
      sVar158 = (&DAT_0032b300)[uVar65];
      sVar122 = (&DAT_0032b2c8)[uVar65];
      sVar123 = (&DAT_0032b2d0)[uVar65];
      sVar124 = (&DAT_0032b2d8)[uVar65];
      sVar125 = (&DAT_0032b2e0)[uVar65];
      sVar99 = (&DAT_0032b388)[uVar65];
      sVar100 = *(short *)(&UNK_0032b390 + lVar62);
      sVar102 = *(short *)(&UNK_0032b3a0 + lVar62);
      lVar62 = 0;
      do {
        lVar1 = lVar62 + (ulong)(uVar78 != 0) * -2 + (long)(int)local_1d0 * -2;
        uVar103 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1d6);
        uVar127 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1de);
        uVar136 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1e6);
        uVar139 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1ee);
        uVar128 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1f6);
        uVar137 = *(undefined8 *)((long)puVar77 + lVar1 + 0x1fe);
        uVar140 = *(undefined8 *)((long)puVar77 + lVar1 + 0x206);
        lVar69 = lVar62 + 2;
        iVar54 = (int)sVar151 * (int)(short)uVar103 + (int)sVar122 * (int)(short)uVar127 +
                 (int)sVar155 * (int)(short)uVar136 + (int)sVar144 * (int)(short)uVar139 +
                 (int)sVar126 * (int)(short)uVar128 + (int)sVar111 * (int)(short)uVar137 +
                 (int)sVar83 * (int)(short)uVar140 +
                 (int)sVar152 * (int)(short)((ulong)uVar103 >> 0x10) +
                 (int)sVar123 * (int)(short)((ulong)uVar127 >> 0x10) +
                 (int)sVar156 * (int)(short)((ulong)uVar136 >> 0x10) +
                 (int)sVar147 * (int)(short)((ulong)uVar139 >> 0x10) +
                 (int)sVar133 * (int)(short)((ulong)uVar128 >> 0x10) +
                 (int)sVar112 * (int)(short)((ulong)uVar137 >> 0x10) +
                 (int)sVar88 * (int)(short)((ulong)uVar140 >> 0x10) +
                 (int)sVar153 * (int)(short)((ulong)uVar103 >> 0x20) +
                 (int)sVar124 * (int)(short)((ulong)uVar127 >> 0x20) +
                 (int)sVar157 * (int)(short)((ulong)uVar136 >> 0x20) +
                 (int)sVar148 * (int)(short)((ulong)uVar139 >> 0x20) +
                 (int)sVar134 * (int)(short)((ulong)uVar128 >> 0x20) +
                 (int)sVar113 * (int)(short)((ulong)uVar137 >> 0x20) +
                 (int)sVar89 * (int)(short)((ulong)uVar140 >> 0x20) +
                 (int)sVar154 * (int)(short)((ulong)uVar103 >> 0x30) +
                 (int)sVar125 * (int)(short)((ulong)uVar127 >> 0x30) +
                 (int)sVar158 * (int)(short)((ulong)uVar136 >> 0x30) +
                 (int)sVar149 * (int)(short)((ulong)uVar139 >> 0x30) +
                 (int)sVar135 * (int)(short)((ulong)uVar128 >> 0x30) +
                 (int)sVar114 * (int)(short)((ulong)uVar137 >> 0x30) +
                 (int)sVar90 * (int)(short)((ulong)uVar140 >> 0x30) +
                 (int)sVar99 * (int)*(short *)((long)puVar77 + lVar1 + 0x20e) +
                 (int)sVar100 * (int)*(short *)((long)puVar77 + lVar1 + 0x210) +
                 (int)sVar91 * (int)*(short *)((long)puVar77 + lVar1 + 0x212) +
                 (int)sVar102 * (int)*(short *)((long)puVar77 + lVar1 + 0x214) + 0x2000 >> 0xe;
        if (iVar54 < -0x7fff) {
          iVar54 = -0x8000;
        }
        if (0x7ffe < iVar54) {
          iVar54 = 0x7fff;
        }
        *(short *)((long)puVar77 + lVar62 + 500) = (short)iVar54;
        lVar62 = lVar69;
      } while (lVar69 != 0x82);
      if (bVar50) {
        if ((sVar115 < 2) ||
           (puVar64 = (ulong *)((long)local_c8 + 2), uVar65 = *local_c8, local_c8 = puVar64,
           (short)uVar65 == 0)) {
          uVar65 = uVar75 * 2;
          pauVar74 = (undefined1 (*) [16])((long)param_4 + uVar65 + 500);
          auVar104 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 2) + 500);
          auVar116 = *(undefined1 (*) [16])(pauVar74[-1] + 0xe);
          auVar118 = *pauVar74;
          auVar119 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0xe) + 500);
          auVar129 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x12) + 500);
          auVar138 = NEON_ext(auVar104,auVar104,8,1);
          auVar96 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x10) + 500);
          auVar120 = NEON_ext(auVar116,auVar116,8,1);
          auVar105 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x1e) + 500);
          auVar108 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x20) + 500);
          auVar117 = NEON_ext(auVar129,auVar129,8,1);
          auVar130 = NEON_ext(auVar118,auVar118,8,1);
          auVar97 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x22) + 500);
          auVar141 = NEON_ext(auVar119,auVar119,8,1);
          auVar145 = NEON_ext(auVar96,auVar96,8,1);
          auVar121 = NEON_ext(auVar97,auVar97,8,1);
          auVar107 = NEON_ext(auVar105,auVar105,8,1);
          local_4e0 = (uint *)CONCAT26((short)(auVar104._6_2_ * 0xb85 + auVar116._6_2_ * 0xb85 +
                                               auVar118._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                       CONCAT24((short)(auVar104._4_2_ * 0xb85 +
                                                        auVar116._4_2_ * 0xb85 +
                                                        auVar118._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                CONCAT22((short)(auVar104._2_2_ * 0xb85 +
                                                                 auVar116._2_2_ * 0xb85 +
                                                                 auVar118._2_2_ * 0x28f6 + 0x2000U
                                                                >> 0xe),
                                                         (short)(auVar104._0_2_ * 0xb85 +
                                                                 auVar116._0_2_ * 0xb85 +
                                                                 auVar118._0_2_ * 0x28f6 + 0x2000U
                                                                >> 0xe))));
          auVar95 = NEON_ext(auVar108,auVar108,8,1);
          uStack_4d8._2_2_ =
               (short)(auVar138._2_2_ * 0xb85 + auVar120._2_2_ * 0xb85 + auVar130._2_2_ * 0x28f6 +
                       0x2000U >> 0xe);
          uStack_4d8._0_2_ =
               (short)(auVar138._0_2_ * 0xb85 + auVar120._0_2_ * 0xb85 + auVar130._0_2_ * 0x28f6 +
                       0x2000U >> 0xe);
          uStack_4d8._4_2_ =
               (short)(auVar138._4_2_ * 0xb85 + auVar120._4_2_ * 0xb85 + auVar130._4_2_ * 0x28f6 +
                       0x2000U >> 0xe);
          uStack_4d8._6_2_ =
               (short)(auVar138._6_2_ * 0xb85 + auVar120._6_2_ * 0xb85 + auVar130._6_2_ * 0x28f6 +
                       0x2000U >> 0xe);
          auVar104 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x32) + 500);
          auVar116 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x2e) + 500);
          auVar120 = NEON_ext(auVar104,auVar104,8,1);
          auVar118 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x30) + 500);
          auVar138 = NEON_ext(auVar116,auVar116,8,1);
          uStack_4d0 = CONCAT26((short)(auVar129._6_2_ * 0xb85 + auVar119._6_2_ * 0xb85 +
                                        auVar96._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar129._4_2_ * 0xb85 + auVar119._4_2_ * 0xb85 +
                                                 auVar96._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar129._2_2_ * 0xb85 +
                                                          auVar119._2_2_ * 0xb85 +
                                                          auVar96._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar129._0_2_ * 0xb85 +
                                                          auVar119._0_2_ * 0xb85 +
                                                          auVar96._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                               );
          auVar96 = NEON_ext(auVar118,auVar118,8,1);
          uStack_4c8 = CONCAT26((short)(auVar117._6_2_ * 0xb85 + auVar141._6_2_ * 0xb85 +
                                        auVar145._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar117._4_2_ * 0xb85 + auVar141._4_2_ * 0xb85 +
                                                 auVar145._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar117._2_2_ * 0xb85 +
                                                          auVar141._2_2_ * 0xb85 +
                                                          auVar145._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar117._0_2_ * 0xb85 +
                                                          auVar141._0_2_ * 0xb85 +
                                                          auVar145._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          auVar119 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x42) + 500);
          auVar129 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x3e) + 500);
          local_4c0 = CONCAT26((short)(auVar97._6_2_ * 0xb85 + auVar105._6_2_ * 0xb85 +
                                       auVar108._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                               CONCAT24((short)(auVar97._4_2_ * 0xb85 + auVar105._4_2_ * 0xb85 +
                                                auVar108._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                        CONCAT22((short)(auVar97._2_2_ * 0xb85 +
                                                         auVar105._2_2_ * 0xb85 +
                                                         auVar108._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                 (short)(auVar97._0_2_ * 0xb85 +
                                                         auVar105._0_2_ * 0xb85 +
                                                         auVar108._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                              );
          uStack_4b0 = CONCAT26((short)(auVar104._6_2_ * 0xb85 + auVar116._6_2_ * 0xb85 +
                                        auVar118._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar104._4_2_ * 0xb85 + auVar116._4_2_ * 0xb85 +
                                                 auVar118._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar104._2_2_ * 0xb85 +
                                                          auVar116._2_2_ * 0xb85 +
                                                          auVar118._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar104._0_2_ * 0xb85 +
                                                          auVar116._0_2_ * 0xb85 +
                                                          auVar118._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          auVar130 = NEON_ext(auVar119,auVar119,8,1);
          auVar104 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x40) + 500);
          uStack_4b8 = CONCAT26((short)(auVar121._6_2_ * 0xb85 + auVar107._6_2_ * 0xb85 +
                                        auVar95._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar121._4_2_ * 0xb85 + auVar107._4_2_ * 0xb85 +
                                                 auVar95._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar121._2_2_ * 0xb85 +
                                                          auVar107._2_2_ * 0xb85 +
                                                          auVar95._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar121._0_2_ * 0xb85 +
                                                          auVar107._0_2_ * 0xb85 +
                                                          auVar95._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                               );
          uStack_4a8 = CONCAT26((short)(auVar120._6_2_ * 0xb85 + auVar138._6_2_ * 0xb85 +
                                        auVar96._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar120._4_2_ * 0xb85 + auVar138._4_2_ * 0xb85 +
                                                 auVar96._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar120._2_2_ * 0xb85 +
                                                          auVar138._2_2_ * 0xb85 +
                                                          auVar96._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar120._0_2_ * 0xb85 +
                                                          auVar138._0_2_ * 0xb85 +
                                                          auVar96._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                               );
          auVar138 = NEON_ext(auVar129,auVar129,8,1);
          auVar116 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x52) + 500);
          auVar121 = NEON_ext(auVar104,auVar104,8,1);
          auVar118 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x4e) + 500);
          auVar120 = NEON_ext(auVar116,auVar116,8,1);
          auVar96 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x50) + 500);
          auVar131 = NEON_ext(auVar118,auVar118,8,1);
          auVar105 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x62) + 500);
          auVar141 = NEON_ext(auVar96,auVar96,8,1);
          auVar108 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x5e) + 500);
          auVar132 = NEON_ext(auVar105,auVar105,8,1);
          auVar97 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x60) + 500);
          auVar142 = NEON_ext(auVar108,auVar108,8,1);
          auVar95 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x72) + 500);
          auVar107 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x6e) + 500);
          auVar150 = NEON_ext(auVar95,auVar95,8,1);
          auVar146 = NEON_ext(auVar97,auVar97,8,1);
          auVar143 = NEON_ext(auVar107,auVar107,8,1);
          auVar117 = *(undefined1 (*) [16])((long)param_4 + (uVar65 | 0x70) + 500);
          local_610 = 0x40;
          local_b8 = 0x40;
          auVar145 = NEON_ext(auVar117,auVar117,8,1);
          local_4a0 = CONCAT26((short)(auVar119._6_2_ * 0xb85 + auVar129._6_2_ * 0xb85 +
                                       auVar104._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                               CONCAT24((short)(auVar119._4_2_ * 0xb85 + auVar129._4_2_ * 0xb85 +
                                                auVar104._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                        CONCAT22((short)(auVar119._2_2_ * 0xb85 +
                                                         auVar129._2_2_ * 0xb85 +
                                                         auVar104._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                 (short)(auVar119._0_2_ * 0xb85 +
                                                         auVar129._0_2_ * 0xb85 +
                                                         auVar104._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                              );
          uStack_490 = CONCAT26((short)(auVar116._6_2_ * 0xb85 + auVar118._6_2_ * 0xb85 +
                                        auVar96._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar116._4_2_ * 0xb85 + auVar118._4_2_ * 0xb85 +
                                                 auVar96._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar116._2_2_ * 0xb85 +
                                                          auVar118._2_2_ * 0xb85 +
                                                          auVar96._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar116._0_2_ * 0xb85 +
                                                          auVar118._0_2_ * 0xb85 +
                                                          auVar96._0_2_ * 0x28f6 + 0x2000U >> 0xe)))
                               );
          local_480 = CONCAT26((short)(auVar105._6_2_ * 0xb85 + auVar108._6_2_ * 0xb85 +
                                       auVar97._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                               CONCAT24((short)(auVar105._4_2_ * 0xb85 + auVar108._4_2_ * 0xb85 +
                                                auVar97._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                        CONCAT22((short)(auVar105._2_2_ * 0xb85 +
                                                         auVar108._2_2_ * 0xb85 +
                                                         auVar97._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                 (short)(auVar105._0_2_ * 0xb85 +
                                                         auVar108._0_2_ * 0xb85 +
                                                         auVar97._0_2_ * 0x28f6 + 0x2000U >> 0xe))))
          ;
          uStack_470 = CONCAT26((short)(auVar95._6_2_ * 0xb85 + auVar107._6_2_ * 0xb85 +
                                        auVar117._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar95._4_2_ * 0xb85 + auVar107._4_2_ * 0xb85 +
                                                 auVar117._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar95._2_2_ * 0xb85 +
                                                          auVar107._2_2_ * 0xb85 +
                                                          auVar117._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar95._0_2_ * 0xb85 +
                                                          auVar107._0_2_ * 0xb85 +
                                                          auVar117._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          uStack_498 = CONCAT26((short)(auVar130._6_2_ * 0xb85 + auVar138._6_2_ * 0xb85 +
                                        auVar121._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar130._4_2_ * 0xb85 + auVar138._4_2_ * 0xb85 +
                                                 auVar121._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar130._2_2_ * 0xb85 +
                                                          auVar138._2_2_ * 0xb85 +
                                                          auVar121._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar130._0_2_ * 0xb85 +
                                                          auVar138._0_2_ * 0xb85 +
                                                          auVar121._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          uStack_488 = CONCAT26((short)(auVar120._6_2_ * 0xb85 + auVar131._6_2_ * 0xb85 +
                                        auVar141._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar120._4_2_ * 0xb85 + auVar131._4_2_ * 0xb85 +
                                                 auVar141._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar120._2_2_ * 0xb85 +
                                                          auVar131._2_2_ * 0xb85 +
                                                          auVar141._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar120._0_2_ * 0xb85 +
                                                          auVar131._0_2_ * 0xb85 +
                                                          auVar141._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          uStack_478 = CONCAT26((short)(auVar132._6_2_ * 0xb85 + auVar142._6_2_ * 0xb85 +
                                        auVar146._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar132._4_2_ * 0xb85 + auVar142._4_2_ * 0xb85 +
                                                 auVar146._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar132._2_2_ * 0xb85 +
                                                          auVar142._2_2_ * 0xb85 +
                                                          auVar146._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar132._0_2_ * 0xb85 +
                                                          auVar142._0_2_ * 0xb85 +
                                                          auVar146._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          uStack_468 = CONCAT26((short)(auVar150._6_2_ * 0xb85 + auVar143._6_2_ * 0xb85 +
                                        auVar145._6_2_ * 0x28f6 + 0x2000U >> 0xe),
                                CONCAT24((short)(auVar150._4_2_ * 0xb85 + auVar143._4_2_ * 0xb85 +
                                                 auVar145._4_2_ * 0x28f6 + 0x2000U >> 0xe),
                                         CONCAT22((short)(auVar150._2_2_ * 0xb85 +
                                                          auVar143._2_2_ * 0xb85 +
                                                          auVar145._2_2_ * 0x28f6 + 0x2000U >> 0xe),
                                                  (short)(auVar150._0_2_ * 0xb85 +
                                                          auVar143._0_2_ * 0xb85 +
                                                          auVar145._0_2_ * 0x28f6 + 0x2000U >> 0xe))
                                        ));
          local_618 = puVar2;
          local_c0 = &local_4e0;
          FUN_009e3e18(&local_618,&local_c0);
        }
        if (sVar115 < 1) {
          sVar99 = (short)*local_c8;
          uVar65 = (ulong)sVar99;
          local_c8 = (ulong *)((long)local_c8 + 2);
          sVar91 = -0x200;
          if ((uVar65 & 0x800) == 0) {
            sVar91 = 0x200;
          }
          local_600 = CONCAT62(local_600._2_6_,sVar99);
          sVar100 = -0x200;
          if ((uVar65 & 0x20) == 0) {
            sVar100 = 0x200;
          }
          uStack_4d8 = 0;
          local_4e0 = (uint *)0x0;
          uStack_4c8 = 0;
          uStack_4d0 = 0;
          uStack_4b8 = 0;
          local_4c0 = 0;
          uStack_4a8 = 0;
          uStack_4b0 = 0;
          uStack_498 = 0;
          local_4a0 = 0;
          uStack_488 = 0;
          uStack_490 = 0;
          uStack_478 = 0;
          local_480 = 0;
          uStack_468 = 0;
          uStack_470 = 0;
          *(short *)((long)&local_4e0 + (ulong)((uint)(uVar65 >> 5) & 0x3e) * 2) = sVar91;
          *(short *)((long)&local_4e0 + (ulong)(((int)sVar99 & 0x1fU) << 1 | 1) * 2) = sVar100;
        }
        else if ((param_1 & 0xffff) == 1) {
          local_618 = &local_600;
          local_c0 = local_c8;
          local_610 = 4;
          local_b8 = 4;
          FUN_009e3e18(&local_618,&local_c0);
          uStack_4d8 = 0;
          local_4e0 = (uint *)0x0;
          uStack_4c8 = 0;
          uStack_4d0 = 0;
          uStack_4b8 = 0;
          local_4c0 = 0;
          uStack_4a8 = 0;
          uStack_4b0 = 0;
          uStack_498 = 0;
          local_4a0 = 0;
          uStack_488 = 0;
          uStack_490 = 0;
          sVar91 = -0x200;
          if ((local_600 & 0x10) == 0) {
            sVar91 = 0x200;
          }
          uStack_478 = 0;
          local_480 = 0;
          uStack_468 = 0;
          uStack_470 = 0;
          lVar62 = (local_600 >> 0x10 & 0xf) * 8;
          *(short *)(&local_4e0 + (local_600 & 0xf)) = sVar91 + (short)(&local_4e0)[local_600 & 0xf]
          ;
          sVar91 = -0x200;
          if ((local_600 & 0x100000) == 0) {
            sVar91 = 0x200;
          }
          sVar99 = -0x200;
          if ((local_600 & 0x1000000000) == 0) {
            sVar99 = 0x200;
          }
          lVar69 = (local_600 >> 0x20 & 0xf) * 8;
          *(short *)((long)&local_4e0 + lVar62 + 2) =
               sVar91 + *(short *)((long)&local_4e0 + lVar62 + 2);
          sVar91 = -0x200;
          if ((local_600 & 0x10000000000000) == 0) {
            sVar91 = 0x200;
          }
          lVar62 = (local_600 >> 0x30 & 0xf) * 8;
          *(short *)((long)&local_4e0 + lVar69 + 4) =
               sVar99 + *(short *)((long)&local_4e0 + lVar69 + 4);
          local_c8 = local_c8 + 1;
          *(short *)((long)&local_4e0 + lVar62 + 6) =
               sVar91 + *(short *)((long)&local_4e0 + lVar62 + 6);
        }
        else {
          if ((param_1 & 0xffff) < 3) {
            local_618 = &local_600;
            local_c0 = local_c8;
            local_610 = 4;
            local_b8 = 4;
            FUN_009e3e18(&local_618,&local_c0);
            uVar103 = 0x24;
LAB_0123db3c:
            local_c8 = local_c8 + 1;
          }
          else {
            if ((param_1 & 0xffff) == 3) {
              local_618 = &local_600;
              local_c0 = local_c8;
              local_610 = 4;
              local_b8 = 4;
              FUN_009e3e18(&local_618,&local_c0);
              uVar103 = 0x2c;
              goto LAB_0123db3c;
            }
            if ((param_1 & 0xffff) < 5) {
              local_618 = &local_600;
              local_c0 = local_c8;
              local_610 = 4;
              local_b8 = 4;
              FUN_009e3e18(&local_618,&local_c0);
              uVar103 = 0x34;
              goto LAB_0123db3c;
            }
            if ((param_1 & 0xffff) == 5) {
              local_618 = &local_600;
              local_c0 = local_c8;
              local_610 = 8;
              local_b8 = 8;
              FUN_009e3e18(&local_618,&local_c0);
              uVar103 = 0x40;
            }
            else if ((param_1 & 0xffff) < 7) {
              local_618 = &local_600;
              local_c0 = local_c8;
              local_610 = 8;
              local_b8 = 8;
              FUN_009e3e18(&local_618,&local_c0);
              uVar103 = 0x48;
            }
            else {
              local_618 = &local_600;
              local_c0 = local_c8;
              local_610 = 8;
              local_b8 = 8;
              FUN_009e3e18(&local_618,&local_c0);
              uVar103 = 0x58;
            }
            local_c8 = local_c8 + 2;
          }
          FUN_01238f80(&local_600,uVar103,&local_4e0);
        }
      }
      else {
        lVar62 = 0;
        sVar91 = (short)param_4[0x19c];
        do {
          sVar91 = sVar91 * 0x7c4d + 0x3619;
          *(short *)((long)&local_4e0 + lVar62) = (short)((uint)(int)sVar91 >> 3);
          lVar62 = lVar62 + 2;
        } while (lVar62 != 0x80);
        *(short *)(param_4 + 0x19c) = sVar91;
      }
      lVar62 = 0;
      sVar91 = *(short *)((long)param_4 + 0x66a);
      uVar59 = uStack_468._6_2_;
      do {
        uVar70 = (uint)uVar59;
        lVar69 = lVar62 * 2;
        uVar65 = lVar62 + 0x3f;
        uVar59 = *(ushort *)((long)&uStack_468 + lVar69 + 4);
        lVar62 = lVar62 + -1;
        *(short *)((long)&uStack_468 + lVar69 + 6) =
             (short)((uVar70 << 0xf | 0x4000) - (int)(short)uVar59 * (int)sVar91 >> 0xf);
      } while (1 < uVar65);
      uVar70 = uVar61;
      if (2 < uVar78) {
        uVar70 = uVar61 + 1;
      }
      if ((int)uVar70 < 0x40) {
        lVar62 = (long)(int)uVar70;
        uVar70 = 0x3f - (uVar61 + (2 < uVar78));
        if (uVar70 < 7) {
          lVar69 = lVar62;
        }
        else if (((short *)(uVar63 + (ulong)uVar70 * 2) <= (short *)((long)&local_4e0 + lVar62 * 2))
                || (lVar69 = lVar62, (ulong *)(uVar63 + (lVar62 + (ulong)uVar70) * 2) <= &local_4e0)
                ) {
          uVar65 = (ulong)uVar70 + 1;
          uVar72 = uVar65 & 0x1fffffff8;
          pauVar74 = (undefined1 (*) [16])&local_4e0;
          lVar69 = uVar72 + lVar62;
          uVar76 = uVar72;
          do {
            puVar5 = (ushort *)(*pauVar74 + lVar62 * 2);
            uVar59 = *puVar5;
            uVar17 = puVar5[1];
            uVar18 = puVar5[2];
            uVar19 = puVar5[3];
            uVar76 = uVar76 - 8;
            auVar104 = *pauVar74;
            auVar116 = NEON_ext(auVar104,auVar104,8,1);
            *(ulong *)((long)(*pauVar74 + lVar62 * 2) + 8) =
                 CONCAT26((short)((uint)puVar5[7] * 0x8000 + auVar116._6_2_ * 0x6ccd + 0x4000 >> 0xf
                                 ),CONCAT24((short)((uint)puVar5[6] * 0x8000 +
                                                    auVar116._4_2_ * 0x6ccd + 0x4000 >> 0xf),
                                            CONCAT22((short)((uint)puVar5[5] * 0x8000 +
                                                             auVar116._2_2_ * 0x6ccd + 0x4000 >> 0xf
                                                            ),(short)((uint)puVar5[4] * 0x8000 +
                                                                      auVar116._0_2_ * 0x6ccd +
                                                                      0x4000 >> 0xf))));
            *(ulong *)(*pauVar74 + lVar62 * 2) =
                 CONCAT26((short)((uint)uVar19 * 0x8000 + auVar104._6_2_ * 0x6ccd + 0x4000 >> 0xf),
                          CONCAT24((short)((uint)uVar18 * 0x8000 + auVar104._4_2_ * 0x6ccd + 0x4000
                                          >> 0xf),
                                   CONCAT22((short)((uint)uVar17 * 0x8000 + auVar104._2_2_ * 0x6ccd
                                                    + 0x4000 >> 0xf),
                                            (short)((uint)uVar59 * 0x8000 + auVar104._0_2_ * 0x6ccd
                                                    + 0x4000 >> 0xf))));
            pauVar74 = pauVar74 + 1;
          } while (uVar76 != 0);
          if (uVar65 == uVar72) goto LAB_0123dc88;
        }
        do {
          lVar1 = lVar69 + 1;
          *(short *)((long)&local_4e0 + lVar69 * 2) =
               (short)(*(short *)((long)&local_4e0 + (lVar69 - lVar62) * 2) * 0x6ccd +
                       (uint)*(ushort *)((long)&local_4e0 + lVar69 * 2) * 0x8000 + 0x4000 >> 0xf);
          lVar69 = lVar1;
        } while ((int)lVar1 != 0x40);
      }
LAB_0123dc88:
      uVar65 = *local_c8;
      local_c8 = (ulong *)((long)local_c8 + 2);
      FUN_0123b320((short)uVar65,uVar67,&local_4e0,local_604,&local_1cc,uVar81,(char)param_4[0x1a2],
                   *(undefined1 *)((long)param_4 + 0x689),uVar51,
                   *(undefined2 *)((long)param_4 + 0x67a),(long)param_4 + 0x53a);
      uVar70 = local_1cc;
      uVar65 = 0;
      sVar99 = NEON_sminv(*(undefined8 *)((long)param_4 + 0x662),2);
      sVar91 = sVar99;
      if (7 < sVar99) {
        sVar91 = 8;
      }
      uVar78 = local_1cc;
      if ((int)local_1cc < 0x8000000) {
        auVar118._8_4_ = 0x8000;
        auVar118._0_8_ = 0x800000008000;
        auVar118._12_4_ = 0x8000;
        if (0 < sVar99) {
          uVar78 = local_1cc * 2;
          uVar65 = 1;
          if (((int)uVar78 < 0x8000000) && (1 < sVar91)) {
            uVar78 = local_1cc * 4;
            uVar65 = 2;
            if (((int)uVar78 < 0x8000000) && (2 < sVar91)) {
              uVar78 = local_1cc * 8;
              uVar65 = 3;
              if (((int)uVar78 < 0x8000000) && (3 < sVar91)) {
                uVar78 = local_1cc * 0x10;
                uVar65 = 4;
                if (((int)uVar78 < 0x8000000) && (4 < sVar91)) {
                  uVar78 = local_1cc * 0x20;
                  uVar65 = 5;
                  if (((int)uVar78 < 0x8000000) && (5 < sVar91)) {
                    uVar78 = local_1cc * 0x40;
                    uVar65 = 6;
                    if (((int)uVar78 < 0x8000000) && (6 < sVar91)) {
                      uVar80 = local_1cc * 0x80;
                      uVar78 = local_1cc << 8;
                      if ((int)uVar80 >= 0x8000000 || 7 >= sVar91) {
                        uVar78 = uVar80;
                      }
                      uVar68 = 7;
                      if ((int)uVar80 < 0x8000000 && 7 < sVar91) {
                        uVar68 = 8;
                      }
                      uVar65 = (ulong)uVar68;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        auVar118._8_4_ = 0x8000;
        auVar118._0_8_ = 0x800000008000;
        auVar118._12_4_ = 0x8000;
      }
      sVar91 = (short)param_4[0x19b];
      uVar80 = uVar78 + 0x8000 >> 0x10;
      if (0x7fff7ffe < (int)uVar78) {
        uVar80 = 0x7fff;
      }
      iVar54 = (int)uVar65;
      sVar99 = (short)uVar65;
      if (sVar91 < sVar99) {
        uVar78 = iVar54 - sVar91;
        lVar62 = 4;
        auVar119._0_8_ = CONCAT44(uVar78,uVar78) & 0xffff0000ffff;
        auVar119._8_4_ = uVar78 & 0xffff;
        auVar119._12_4_ = uVar78 & 0xffff;
        do {
          psVar6 = (short *)((long)puVar77 + lVar62);
          auVar95._0_4_ = (int)*psVar6;
          auVar95._4_4_ = (int)psVar6[1];
          auVar95._8_4_ = (int)psVar6[2];
          auVar95._12_4_ = (int)psVar6[3];
          auVar97._0_4_ = (int)psVar6[4];
          auVar97._4_4_ = (int)psVar6[5];
          auVar97._8_4_ = (int)psVar6[6];
          auVar97._12_4_ = (int)psVar6[7];
          auVar116 = NEON_ushl(auVar95,auVar119,4);
          auVar104 = NEON_ushl(auVar97,auVar119,4);
          auVar107._8_8_ = auVar116._8_8_;
          auVar107._0_8_ = NEON_sqxtn(auVar116._0_8_,auVar116,4);
          auVar116 = NEON_sqxtn2(auVar107,auVar104,4);
          ((undefined8 *)((long)puVar77 + lVar62))[1] = auVar116._8_8_;
          *(undefined8 *)((long)puVar77 + lVar62) = auVar116._0_8_;
          lVar62 = lVar62 + 0x10;
        } while (lVar62 != 0x274);
      }
      else {
        uVar68 = sVar91 - iVar54;
        uVar78 = uVar68 & 0xffff;
        lVar62 = 4;
        auVar119._0_8_ = CONCAT44(uVar68,uVar68) & 0xffff0000ffff;
        auVar119._8_4_ = uVar78;
        auVar119._12_4_ = uVar78;
        do {
          auVar104 = *(undefined1 (*) [16])((long)puVar77 + lVar62);
          auVar108._0_4_ = -(int)auVar119._0_8_;
          auVar108._4_4_ = -(int)(auVar119._0_8_ >> 0x20);
          auVar108._8_4_ = -uVar78;
          auVar108._12_4_ = -uVar78;
          auVar96._0_4_ = (int)auVar104._0_2_ << 0x10;
          auVar96._4_4_ = (int)auVar104._2_2_ << 0x10;
          auVar96._8_4_ = (int)auVar104._4_2_ << 0x10;
          auVar96._12_4_ = (int)auVar104._6_2_ << 0x10;
          auVar7._2_12_ = auVar104._4_12_;
          auVar7._0_2_ = auVar104._8_2_;
          auVar129._0_4_ = auVar7._0_4_ << 0x10;
          auVar129._4_4_ = (uint)auVar104._10_2_ << 0x10;
          auVar129._8_4_ = (int)auVar104._12_2_ << 0x10;
          auVar129._12_4_ = (int)auVar104._14_2_ << 0x10;
          auVar116 = NEON_sshl(auVar96,auVar108,4);
          auVar104 = NEON_sshl(auVar129,auVar108,4);
          auVar105._0_8_ =
               CONCAT26((short)((uint)(auVar116._12_4_ + auVar118._12_4_) >> 0x10),
                        CONCAT24((short)((uint)(auVar116._8_4_ + auVar118._8_4_) >> 0x10),
                                 CONCAT22((short)((uint)(auVar116._4_4_ + auVar118._4_4_) >> 0x10),
                                          (short)((uint)(auVar116._0_4_ + auVar118._0_4_) >> 0x10)))
                       );
          auVar105._8_2_ = (short)((uint)(auVar104._0_4_ + auVar118._0_4_) >> 0x10);
          auVar105._10_2_ = (short)((uint)(auVar104._4_4_ + auVar118._4_4_) >> 0x10);
          auVar105._12_2_ = (short)((uint)(auVar104._8_4_ + auVar118._8_4_) >> 0x10);
          auVar105._14_2_ = (short)((uint)(auVar104._12_4_ + auVar118._12_4_) >> 0x10);
          ((undefined8 *)((long)puVar77 + lVar62))[1] = auVar105._8_8_;
          *(undefined8 *)((long)puVar77 + lVar62) = auVar105._0_8_;
          lVar62 = lVar62 + 0x10;
        } while (lVar62 != 0x274);
      }
      *(short *)(param_4 + 0x19b) = sVar99;
      if (bVar49) {
        uVar103 = *(undefined8 *)(param_4 + 0x196);
        *(short *)(param_4 + 0x196) = (short)uVar61;
        *(short *)((long)param_4 + 0x676) = (short)uVar61;
        *(undefined2 *)(param_4 + 0x19e) = 0;
        *(undefined8 *)((long)param_4 + 0x65a) = uVar103;
      }
      local_610 = 0x40;
      local_b8 = 0x40;
      local_618 = (ulong *)local_3d0;
      local_c0 = puVar2;
      FUN_009e3e18(auVar119,auVar104,&local_618,&local_c0);
      sVar91 = local_604[0];
      iVar82 = (int)local_604[0];
      auVar120._2_2_ = sStack_3c8;
      auVar120._0_2_ = sStack_3ca;
      auVar120._4_2_ = uStack_3c6;
      auVar120._6_2_ = sStack_3c4;
      auVar120._8_2_ = sStack_3c2;
      auVar120._10_6_ = 0;
      auVar130._2_2_ = sStack_3b8;
      auVar130._0_2_ = sStack_3ba;
      auVar130._4_2_ = uStack_3b6;
      auVar130._6_2_ = sStack_3b4;
      auVar130._8_2_ = sStack_3b2;
      auVar130._10_6_ = 0;
      auVar8._2_12_ = SUB1612(auVar120 << 0x30,4);
      auVar8._0_2_ = sStack_3c8;
      auVar121._2_2_ = sStack_3a8;
      auVar121._0_2_ = sStack_3aa;
      auVar121._4_2_ = uStack_3a6;
      auVar121._6_2_ = sStack_3a4;
      auVar121._8_2_ = sStack_3a2;
      auVar121._10_6_ = 0;
      auVar138._2_2_ = sStack_398;
      auVar138._0_2_ = sStack_39a;
      auVar138._4_2_ = uStack_396;
      auVar138._6_2_ = sStack_394;
      auVar138._8_2_ = sStack_392;
      auVar138._10_6_ = 0;
      auVar9._2_12_ = SUB1612(auVar130 << 0x30,4);
      auVar9._0_2_ = sStack_3b8;
      local_3d0._0_2_ =
           SUB42((uint)((((int)(short)local_3d0._0_2_ << 0x10) >> 3) + 0x8000) >> 0x10,0);
      local_3d0._2_2_ =
           SUB42((uint)((((int)(short)local_3d0._2_2_ << 0x10) >> 3) + 0x8000) >> 0x10,0);
      sStack_3cc = (short)((uint)((((int)sStack_3cc << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3ca = (short)((uint)((((int)sStack_3ca << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3c0 = (short)((uint)((((int)sStack_3c0 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3be = (short)((uint)((((int)sStack_3be << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3bc = (short)((uint)((((int)sStack_3bc << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3ba = (short)((uint)((((int)sStack_3ba << 0x10) >> 3) + 0x8000) >> 0x10);
      auVar10._2_12_ = SUB1612(auVar121 << 0x30,4);
      auVar10._0_2_ = sStack_3a8;
      auVar11._2_12_ = SUB1612(auVar138 << 0x30,4);
      auVar11._0_2_ = sStack_398;
      sStack_3c8 = (short)((uint)(((auVar8._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_3c6 = (ushort)((uint)(((int)((uint)uStack_3c6 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3c4 = (short)((uint)((((int)sStack_3c4 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3c2 = (short)((uint)((((int)sStack_3c2 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3b8 = (short)((uint)(((auVar9._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_3b6 = (ushort)((uint)(((int)((uint)uStack_3b6 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3b4 = (short)((uint)((((int)sStack_3b4 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3b2 = (short)((uint)((((int)sStack_3b2 << 0x10) >> 3) + 0x8000) >> 0x10);
      local_3b0 = (short)((uint)((((int)local_3b0 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3ae = (short)((uint)((((int)sStack_3ae << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3ac = (short)((uint)((((int)sStack_3ac << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3aa = (short)((uint)((((int)sStack_3aa << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3a0 = (short)((uint)((((int)sStack_3a0 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_39e = (short)((uint)((((int)sStack_39e << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_39c = (short)((uint)((((int)sStack_39c << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_39a = (short)((uint)((((int)sStack_39a << 0x10) >> 3) + 0x8000) >> 0x10);
      auVar141._2_2_ = sStack_388;
      auVar141._0_2_ = sStack_38a;
      auVar141._4_2_ = uStack_386;
      auVar141._6_2_ = sStack_384;
      auVar141._8_2_ = sStack_382;
      auVar141._10_6_ = 0;
      auVar145._2_2_ = sStack_378;
      auVar145._0_2_ = sStack_37a;
      auVar145._4_2_ = uStack_376;
      auVar145._6_2_ = sStack_374;
      auVar145._8_2_ = sStack_372;
      auVar145._10_6_ = 0;
      sStack_3a8 = (short)((uint)(((auVar10._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_3a6 = (ushort)((uint)(((int)((uint)uStack_3a6 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3a4 = (short)((uint)((((int)sStack_3a4 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_3a2 = (short)((uint)((((int)sStack_3a2 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_398 = (short)((uint)(((auVar11._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_396 = (ushort)((uint)(((int)((uint)uStack_396 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_394 = (short)((uint)((((int)sStack_394 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_392 = (short)((uint)((((int)sStack_392 << 0x10) >> 3) + 0x8000) >> 0x10);
      auVar12._2_12_ = SUB1612(auVar141 << 0x30,4);
      auVar12._0_2_ = sStack_388;
      auVar131._2_2_ = sStack_368;
      auVar131._0_2_ = sStack_36a;
      auVar131._4_2_ = uStack_366;
      auVar131._6_2_ = sStack_364;
      auVar131._8_2_ = sStack_362;
      auVar131._10_6_ = 0;
      auVar117._8_2_ = sStack_358;
      auVar117._0_8_ = uStack_360;
      auVar117._10_2_ = local_356;
      auVar117._12_2_ = local_354;
      auVar117._14_2_ = local_352;
      auVar13._2_12_ = SUB1612(auVar145 << 0x30,4);
      auVar13._0_2_ = sStack_378;
      auVar14._2_12_ = SUB1612(auVar131 << 0x30,4);
      auVar14._0_2_ = sStack_368;
      auVar15._2_12_ = auVar117._4_12_;
      auVar15._0_2_ = sStack_358;
      local_390 = (short)((uint)((((int)local_390 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_38e = (short)((uint)((((int)sStack_38e << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_38c = (short)((uint)((((int)sStack_38c << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_38a = (short)((uint)((((int)sStack_38a << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_380 = (short)((uint)((((int)sStack_380 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_37e = (short)((uint)((((int)sStack_37e << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_37c = (short)((uint)((((int)sStack_37c << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_37a = (short)((uint)((((int)sStack_37a << 0x10) >> 3) + 0x8000) >> 0x10);
      local_370 = (short)((uint)((((int)local_370 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_36e = (short)((uint)((((int)sStack_36e << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_36c = (short)((uint)((((int)sStack_36c << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_36a = (short)((uint)((((int)sStack_36a << 0x10) >> 3) + 0x8000) >> 0x10);
      sVar100 = (short)((uint)((((int)(short)uStack_360 << 0x10) >> 3) + 0x8000) >> 0x10);
      sVar102 = (short)((uint)((((int)(short)((ulong)uStack_360 >> 0x10) << 0x10) >> 3) + 0x8000) >>
                       0x10);
      sVar83 = (short)((uint)((((int)(short)((ulong)uStack_360 >> 0x20) << 0x10) >> 3) + 0x8000) >>
                      0x10);
      sVar88 = (short)((uint)((((int)(short)((ulong)uStack_360 >> 0x30) << 0x10) >> 3) + 0x8000) >>
                      0x10);
      uStack_360 = CONCAT26(sVar88,CONCAT24(sVar83,CONCAT22(sVar102,sVar100)));
      sStack_388 = (short)((uint)(((auVar12._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_386 = (ushort)((uint)(((int)((uint)uStack_386 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_384 = (short)((uint)((((int)sStack_384 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_382 = (short)((uint)((((int)sStack_382 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_378 = (short)((uint)(((auVar13._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_376 = (ushort)((uint)(((int)((uint)uStack_376 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_374 = (short)((uint)((((int)sStack_374 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_372 = (short)((uint)((((int)sStack_372 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_368 = (short)((uint)(((auVar14._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      uStack_366 = (ushort)((uint)(((int)((uint)uStack_366 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_364 = (short)((uint)((((int)sStack_364 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_362 = (short)((uint)((((int)sStack_362 << 0x10) >> 3) + 0x8000) >> 0x10);
      sStack_358 = (short)((uint)(((auVar15._0_4_ << 0x10) >> 3) + 0x8000) >> 0x10);
      local_356 = (ushort)((uint)(((int)((uint)local_356 << 0x10) >> 3) + 0x8000) >> 0x10);
      local_354 = (short)((uint)((((int)local_354 << 0x10) >> 3) + 0x8000) >> 0x10);
      local_352 = (short)((uint)((((int)local_352 << 0x10) >> 3) + 0x8000) >> 0x10);
      iVar57 = (int)local_604[0];
      if (sVar115 < 2) {
        iVar55 = (int)local_604[0];
        local_64c = iVar55 << 1;
        if (0x4000 < (local_64c & 0xfffe)) {
          if (0x7ffe < (local_64c & 0xffff)) {
            local_64c = 0x7fff;
          }
          uVar78 = local_64c & 0xffff;
          uVar76 = CONCAT44(local_64c,local_64c) & 0xffff0000ffff;
          iVar56 = (int)uVar76;
          iVar101 = (int)(uVar76 >> 0x20);
          local_560 = (undefined2)
                      ((uint)((iVar56 * (short)local_3d0._0_2_ >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_55e = (undefined2)
                       ((uint)((iVar101 * (short)local_3d0._2_2_ >> 0xf) * iVar57 + 0x8000) >> 0x10)
          ;
          uStack_55c = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3cc) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_55a = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3ca) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_550 = (undefined2)((uint)((iVar56 * sStack_3c0 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_54e = (undefined2)((uint)((iVar101 * sStack_3be >> 0xf) * iVar57 + 0x8000) >> 0x10)
          ;
          uStack_54c = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3bc) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_54a = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3ba) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          local_540 = (undefined2)((uint)((iVar56 * local_3b0 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_53e = (undefined2)((uint)((iVar101 * sStack_3ae >> 0xf) * iVar57 + 0x8000) >> 0x10)
          ;
          uStack_53c = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3ac) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_53a = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3aa) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_530 = (undefined2)((uint)((iVar56 * sStack_3a0 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_52e = (undefined2)((uint)((iVar101 * sStack_39e >> 0xf) * iVar57 + 0x8000) >> 0x10)
          ;
          uStack_52c = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_39c) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_52a = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_39a) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_558 = (undefined2)((uint)((iVar56 * sStack_3c8 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_556 = (undefined2)
                       ((uint)((iVar101 * (short)uStack_3c6 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_554 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3c4) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_552 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3c2) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_548 = (undefined2)((uint)((iVar56 * sStack_3b8 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_546 = (undefined2)
                       ((uint)((iVar101 * (short)uStack_3b6 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_544 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3b4) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_542 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3b2) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_538 = (undefined2)((uint)((iVar56 * sStack_3a8 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_536 = (undefined2)
                       ((uint)((iVar101 * (short)uStack_3a6 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_534 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3a4) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_532 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_3a2) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_528 = (undefined2)((uint)((iVar56 * sStack_398 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          uStack_526 = (undefined2)
                       ((uint)((iVar101 * (short)uStack_396 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_524 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_394) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_522 = (undefined2)
                       ((uint)(((int)(uVar78 * (int)sStack_392) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar142._0_8_ =
               CONCAT26((short)((uint)(((int)(uVar78 * (int)sStack_38a) >> 0xf) * iVar57 + 0x8000)
                               >> 0x10),
                        CONCAT24((short)((uint)(((int)(uVar78 * (int)sStack_38c) >> 0xf) * iVar57 +
                                               0x8000) >> 0x10),
                                 CONCAT22((short)((uint)((iVar101 * sStack_38e >> 0xf) * iVar57 +
                                                        0x8000) >> 0x10),
                                          (short)((uint)((iVar56 * local_390 >> 0xf) * iVar55 +
                                                        0x8000) >> 0x10))));
          auVar146._0_8_ =
               CONCAT26((short)((uint)(((int)(uVar78 * (int)sStack_37a) >> 0xf) * iVar57 + 0x8000)
                               >> 0x10),
                        CONCAT24((short)((uint)(((int)(uVar78 * (int)sStack_37c) >> 0xf) * iVar57 +
                                               0x8000) >> 0x10),
                                 CONCAT22((short)((uint)((iVar101 * sStack_37e >> 0xf) * iVar57 +
                                                        0x8000) >> 0x10),
                                          (short)((uint)((iVar56 * sStack_380 >> 0xf) * iVar55 +
                                                        0x8000) >> 0x10))));
          auVar143._0_8_ =
               CONCAT26((short)((uint)(((int)(uVar78 * (int)sStack_36a) >> 0xf) * iVar57 + 0x8000)
                               >> 0x10),
                        CONCAT24((short)((uint)(((int)(uVar78 * (int)sStack_36c) >> 0xf) * iVar57 +
                                               0x8000) >> 0x10),
                                 CONCAT22((short)((uint)((iVar101 * sStack_36e >> 0xf) * iVar57 +
                                                        0x8000) >> 0x10),
                                          (short)((uint)((iVar56 * local_370 >> 0xf) * iVar55 +
                                                        0x8000) >> 0x10))));
          auVar132._0_8_ =
               CONCAT26((short)((uint)(((int)(uVar78 * (int)sVar88) >> 0xf) * iVar57 + 0x8000) >>
                               0x10),
                        CONCAT24((short)((uint)(((int)(uVar78 * (int)sVar83) >> 0xf) * iVar57 +
                                               0x8000) >> 0x10),
                                 CONCAT22((short)((uint)((iVar101 * sVar102 >> 0xf) * iVar57 +
                                                        0x8000) >> 0x10),
                                          (short)((uint)((iVar56 * sVar100 >> 0xf) * iVar55 + 0x8000
                                                        ) >> 0x10))));
          auVar142._8_2_ = (short)((uint)((iVar56 * sStack_388 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          auVar142._10_2_ =
               (short)((uint)((iVar101 * (short)uStack_386 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar142._12_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_384) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar142._14_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_382) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar146._8_2_ = (short)((uint)((iVar56 * sStack_378 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          auVar146._10_2_ =
               (short)((uint)((iVar101 * (short)uStack_376 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar146._12_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_374) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar146._14_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_372) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar143._8_2_ = (short)((uint)((iVar56 * sStack_368 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          auVar143._10_2_ =
               (short)((uint)((iVar101 * (short)uStack_366 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar143._12_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_364) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar143._14_2_ =
               (short)((uint)(((int)(uVar78 * (int)sStack_362) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar132._8_2_ = (short)((uint)((iVar56 * sStack_358 >> 0xf) * iVar55 + 0x8000) >> 0x10);
          auVar132._10_2_ =
               (short)((uint)((iVar101 * (short)local_356 >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar132._12_2_ =
               (short)((uint)(((int)(uVar78 * (int)local_354) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          auVar132._14_2_ =
               (short)((uint)(((int)(uVar78 * (int)local_352) >> 0xf) * iVar57 + 0x8000) >> 0x10);
          uStack_518 = auVar142._8_8_;
          uStack_508 = auVar146._8_8_;
          uStack_4f8 = auVar143._8_8_;
          uStack_4e8 = auVar132._8_8_;
          local_520 = auVar142._0_8_;
          uStack_510 = auVar146._0_8_;
          local_500 = auVar143._0_8_;
          uStack_4f0 = auVar132._0_8_;
        }
      }
      sVar100 = FUN_0123c140(local_3d0,0xfffd,iVar82,&local_4e0,uVar80,0x40);
      uVar78 = (uint)sVar100;
      local_610 = 0x40;
      *(short *)((long)param_4 + 0x66a) = (short)(uVar78 >> 2) + 0x2000;
      local_b8 = 0x40;
      local_618 = (ulong *)local_3d0;
      local_c0 = puVar2;
      FUN_009e3e18(&local_618,&local_c0);
      lVar62 = 0;
      uVar61 = 1;
      do {
        iVar55 = (-(uVar80 >> 0xf) & 0xffe00000 | uVar80 << 5) *
                 (int)*(short *)((long)&local_4e0 + lVar62) +
                 *(short *)((long)puVar77 + lVar62 + 500) * iVar57;
        if (iVar55 + 0x1fffe000U < 0x3fffc000) {
          uVar68 = (int)(iVar55 + 0x2000U) >> 0xe;
          uVar3 = -uVar68;
          if (-1 < (int)uVar68) {
            uVar3 = uVar68;
          }
          *(short *)((long)puVar77 + lVar62 + 500) = (short)(iVar55 + 0x2000U >> 0xe);
          if ((short)uVar3 <= (short)uVar61) {
            uVar3 = uVar61;
          }
          uVar61 = uVar3;
        }
        else {
          uVar61 = 0x7fff;
          if (iVar55 < 0x1fffe000) {
            *(undefined2 *)((long)puVar77 + lVar62 + 500) = 0x8000;
          }
          else {
            *(undefined2 *)((long)puVar77 + lVar62 + 500) = 0x7fff;
          }
        }
        uVar59 = (ushort)uVar61;
        lVar62 = lVar62 + 2;
      } while (lVar62 != 0x80);
      if ((uVar61 & 0xffff) != 0) {
        if ((uVar61 & 0xffff) == 0xffff) {
          uVar59 = 0xf;
        }
        else {
          iVar55 = (int)(short)(uVar59 ^ (ushort)((uint)(int)(short)uVar59 >> 0xf));
          if (iVar55 < 0x4000) {
            uVar59 = 0;
            do {
              uVar59 = uVar59 + 1;
              iVar55 = (int)(short)(iVar55 << 1);
            } while (iVar55 < 0x4000);
          }
          else {
            uVar59 = 0;
          }
        }
      }
      uVar80 = uVar70 >> 1 & 0x7fff;
      *(undefined2 *)(param_4 + 0x19a) = *(undefined2 *)((long)param_4 + 0x666);
      param_4[0x199] = *(uint *)((long)param_4 + 0x662);
      *(ushort *)((long)param_4 + 0x662) = sVar99 + uVar59 + -1;
      FUN_01239ee0(uVar70 >> 0x10,iVar82,&local_4e0,uVar4,param_4 + 0x18c);
      uVar61 = *param_4;
      iVar82 = (int)uVar70 >> 0x10;
      if ((int)uVar70 < (int)uVar61) {
        uVar70 = uVar70 + (iVar82 * 0x1852 + (uVar80 * 0x1852 >> 0xf)) * 2;
        if ((int)uVar70 <= (int)uVar61) {
          uVar61 = uVar70;
        }
      }
      else {
        uVar70 = (iVar82 * 0x6b90 + (uVar80 * 0x6b90 >> 0xf)) * 2;
        if ((int)uVar61 <= (int)uVar70) {
          uVar61 = uVar70;
        }
      }
      *param_4 = uVar61;
      uVar70 = (0x4000 - ((int)uVar78 >> 1)) * local_6a8 >> 0xf;
      iVar101 = (int)(short)uVar70;
      iVar56 = (int)(uVar70 * -0x10000 + 0x7fff0000) >> 0x10;
      iVar55 = ((int)uVar78 >> 3) + 0x1000;
      local_1cc = (iVar56 * iVar82 + ((int)(iVar56 * uVar80) >> 0xf) +
                   ((int)uVar61 >> 0x10) * iVar101 +
                  ((int)((uVar61 >> 1 & 0x7fff) * iVar101) >> 0xf)) * 2;
      lVar62 = 8;
      iVar82 = (int)(((int)(short)local_4e0 << 0xf | 0x4000U) - iVar55 * local_4e0._2_2_) >> 0xf;
      local_1c8 = (uint *)CONCAT44((int)(((int)local_4e0._2_2_ << 0xf | 0x4000U) -
                                        ((int)(short)local_4e0 + (int)local_4e0._4_2_) * iVar55) >>
                                   0xf,iVar82);
      puVar73 = (undefined8 *)((ulong)&local_4e0 | 6);
      uVar103 = CONCAT26(local_4e0._4_2_,
                         CONCAT24(local_4e0._4_2_,CONCAT22(local_4e0._4_2_,local_4e0._4_2_)));
      do {
        uVar127 = *puVar73;
        uVar128 = *(undefined8 *)((long)puVar73 - 4);
        puVar73 = puVar73 + 1;
        uVar103 = NEON_ext(uVar103,uVar127,6,1);
        sVar99 = (short)((ulong)uVar127 >> 0x30);
        uVar76 = CONCAT44((int)(short)((ulong)uVar103 >> 0x10) << 0xf,(int)(short)uVar103 << 0xf) |
                 0x400000004000;
        *(int *)((long)local_1c0 + lVar62) =
             (int)(((int)(short)((ulong)uVar103 >> 0x20) << 0xf | 0x4000U) -
                  ((int)(short)((ulong)uVar128 >> 0x20) + (int)(short)((ulong)uVar127 >> 0x20)) *
                  iVar55) >> 0xf;
        *(int *)((long)local_1c0 + lVar62 + 4) =
             (int)(((int)(short)((ulong)uVar103 >> 0x30) << 0xf | 0x4000U) -
                  ((int)(short)((ulong)uVar128 >> 0x30) + (int)sVar99) * iVar55) >> 0xf;
        *(int *)((long)local_1c0 + lVar62 + -8) =
             (int)uVar76 - ((int)(short)uVar128 + (int)(short)uVar127) * iVar55 >> 0xf;
        *(int *)((long)local_1c0 + lVar62 + -4) =
             (int)(uVar76 >> 0x20) -
             ((int)(short)((ulong)uVar128 >> 0x10) + (int)(short)((ulong)uVar127 >> 0x10)) * iVar55
             >> 0xf;
        lVar62 = lVar62 + 0x10;
        uVar103 = uVar127;
      } while (lVar62 != 0xf8);
      uVar78 = (int)((local_1cc << uVar65) + 0x8000) >> 0xb;
      uVar70 = uVar78 & 0xffffffe0;
      iVar82 = (int)((short)local_3d0._0_2_ * iVar57 + uVar70 * iVar82 + 0x2000) >> 0xe;
      local_1c0[0x3c] =
           (int)(((int)sVar99 << 0xf | 0x4000U) -
                ((int)uStack_468._2_2_ + (int)(short)uStack_468._6_2_) * iVar55) >> 0xf;
      local_1c0[0x3d] =
           (int)(((int)(short)uStack_468._6_2_ << 0xf | 0x4000U) - iVar55 * uStack_468._4_2_) >> 0xf
      ;
      if (iVar82 < -0x7fff) {
        iVar82 = -0x8000;
      }
      if (0x7ffe < iVar82) {
        iVar82 = 0x7fff;
      }
      lVar62 = 2;
      uVar76 = CONCAT44(uVar78,uVar78) & 0xffffffe0ffffffe0;
      local_3d0._0_2_ = (short)iVar82;
      piVar71 = (int *)((long)&local_1c8 + 4);
      do {
        uVar103 = *(undefined8 *)((long)local_3d0 + lVar62);
        auVar150._0_8_ =
             CONCAT44((int)(uVar76 >> 0x20) * piVar71[1] +
                      (int)sVar91 * (int)(short)((ulong)uVar103 >> 0x10) + 0x2000 >> 0xe,
                      (int)uVar76 * *piVar71 + (int)sVar91 * (int)(short)uVar103 + 0x2000 >> 0xe);
        auVar150._8_4_ =
             (int)(uVar70 * piVar71[2] + (int)sVar91 * (int)(short)((ulong)uVar103 >> 0x20) + 0x2000
                  ) >> 0xe;
        auVar150._12_4_ =
             (int)(uVar70 * piVar71[3] + (int)sVar91 * (int)(short)((ulong)uVar103 >> 0x30) + 0x2000
                  ) >> 0xe;
        uVar103 = NEON_sqxtn(auVar150._0_8_,auVar150,4);
        *(undefined8 *)((long)local_3d0 + lVar62) = uVar103;
        lVar62 = lVar62 + 8;
        piVar71 = piVar71 + 4;
      } while (lVar62 != 0x7a);
      iVar55 = (int)((short)local_356 * iVar57 + uVar70 * local_1c0[0x3b] + 0x2000) >> 0xe;
      if (iVar55 < -0x7fff) {
        iVar55 = -0x8000;
      }
      iVar56 = (int)(local_354 * iVar57 + uVar70 * local_1c0[0x3c] + 0x2000) >> 0xe;
      if (0x7ffe < iVar55) {
        iVar55 = 0x7fff;
      }
      if (iVar56 < -0x7fff) {
        iVar56 = -0x8000;
      }
      iVar57 = (int)(local_352 * iVar57 + uVar70 * local_1c0[0x3d] + 0x2000) >> 0xe;
      if (0x7ffe < iVar56) {
        iVar56 = 0x7fff;
      }
      if (iVar57 < -0x7fff) {
        iVar57 = -0x8000;
      }
      local_356 = (ushort)iVar55;
      if (0x7ffe < iVar57) {
        iVar57 = 0x7fff;
      }
      local_354 = (short)iVar56;
      local_352 = (short)iVar57;
      if ((sVar115 < 2) && (0x4000 < (local_64c & 0xffff))) {
        auVar33._2_2_ = uStack_55e;
        auVar33._0_2_ = local_560;
        auVar33._4_2_ = uStack_55c;
        auVar33._6_2_ = uStack_55a;
        auVar33._8_2_ = uStack_558;
        auVar33._10_2_ = uStack_556;
        auVar33._12_2_ = uStack_554;
        auVar33._14_2_ = uStack_552;
        auVar34._2_2_ = uStack_54e;
        auVar34._0_2_ = uStack_550;
        auVar34._4_2_ = uStack_54c;
        auVar34._6_2_ = uStack_54a;
        auVar34._8_2_ = uStack_548;
        auVar34._10_2_ = uStack_546;
        auVar34._12_2_ = uStack_544;
        auVar34._14_2_ = uStack_542;
        auVar41._2_2_ = local_3d0._2_2_;
        auVar41._0_2_ = (short)iVar82;
        auVar41._4_2_ = sStack_3cc;
        auVar41._6_2_ = sStack_3ca;
        auVar41._8_2_ = sStack_3c8;
        auVar41._10_2_ = uStack_3c6;
        auVar41._12_2_ = sStack_3c4;
        auVar41._14_2_ = sStack_3c2;
        auVar42._2_2_ = sStack_3be;
        auVar42._0_2_ = sStack_3c0;
        auVar42._4_2_ = sStack_3bc;
        auVar42._6_2_ = sStack_3ba;
        auVar42._8_2_ = sStack_3b8;
        auVar42._10_2_ = uStack_3b6;
        auVar42._12_2_ = sStack_3b4;
        auVar42._14_2_ = sStack_3b2;
        auVar104 = NEON_sqadd(auVar33,auVar41,2);
        auVar35._2_2_ = uStack_53e;
        auVar35._0_2_ = local_540;
        auVar35._4_2_ = uStack_53c;
        auVar35._6_2_ = uStack_53a;
        auVar35._8_2_ = uStack_538;
        auVar35._10_2_ = uStack_536;
        auVar35._12_2_ = uStack_534;
        auVar35._14_2_ = uStack_532;
        auVar36._2_2_ = uStack_52e;
        auVar36._0_2_ = uStack_530;
        auVar36._4_2_ = uStack_52c;
        auVar36._6_2_ = uStack_52a;
        auVar36._8_2_ = uStack_528;
        auVar36._10_2_ = uStack_526;
        auVar36._12_2_ = uStack_524;
        auVar36._14_2_ = uStack_522;
        auVar116 = NEON_sqadd(auVar34,auVar42,2);
        uStack_558 = auVar104._8_2_;
        uStack_556 = auVar104._10_2_;
        uStack_554 = auVar104._12_2_;
        uStack_552 = auVar104._14_2_;
        local_560 = auVar104._0_2_;
        uStack_55e = auVar104._2_2_;
        uStack_55c = auVar104._4_2_;
        uStack_55a = auVar104._6_2_;
        uStack_548 = auVar116._8_2_;
        uStack_546 = auVar116._10_2_;
        uStack_544 = auVar116._12_2_;
        uStack_542 = auVar116._14_2_;
        uStack_550 = auVar116._0_2_;
        uStack_54e = auVar116._2_2_;
        uStack_54c = auVar116._4_2_;
        uStack_54a = auVar116._6_2_;
        auVar43._2_2_ = sStack_3ae;
        auVar43._0_2_ = local_3b0;
        auVar43._4_2_ = sStack_3ac;
        auVar43._6_2_ = sStack_3aa;
        auVar43._8_2_ = sStack_3a8;
        auVar43._10_2_ = uStack_3a6;
        auVar43._12_2_ = sStack_3a4;
        auVar43._14_2_ = sStack_3a2;
        auVar44._2_2_ = sStack_39e;
        auVar44._0_2_ = sStack_3a0;
        auVar44._4_2_ = sStack_39c;
        auVar44._6_2_ = sStack_39a;
        auVar44._8_2_ = sStack_398;
        auVar44._10_2_ = uStack_396;
        auVar44._12_2_ = sStack_394;
        auVar44._14_2_ = sStack_392;
        auVar116 = NEON_sqadd(auVar35,auVar43,2);
        auVar104 = NEON_sqadd(auVar36,auVar44,2);
        auVar37._8_8_ = uStack_518;
        auVar37._0_8_ = local_520;
        auVar38._8_8_ = uStack_508;
        auVar38._0_8_ = uStack_510;
        uStack_538 = auVar116._8_2_;
        uStack_536 = auVar116._10_2_;
        uStack_534 = auVar116._12_2_;
        uStack_532 = auVar116._14_2_;
        local_540 = auVar116._0_2_;
        uStack_53e = auVar116._2_2_;
        uStack_53c = auVar116._4_2_;
        uStack_53a = auVar116._6_2_;
        uStack_528 = auVar104._8_2_;
        uStack_526 = auVar104._10_2_;
        uStack_524 = auVar104._12_2_;
        uStack_522 = auVar104._14_2_;
        uStack_530 = auVar104._0_2_;
        uStack_52e = auVar104._2_2_;
        uStack_52c = auVar104._4_2_;
        uStack_52a = auVar104._6_2_;
        auVar45._2_2_ = sStack_38e;
        auVar45._0_2_ = local_390;
        auVar45._4_2_ = sStack_38c;
        auVar45._6_2_ = sStack_38a;
        auVar45._8_2_ = sStack_388;
        auVar45._10_2_ = uStack_386;
        auVar45._12_2_ = sStack_384;
        auVar45._14_2_ = sStack_382;
        auVar46._2_2_ = sStack_37e;
        auVar46._0_2_ = sStack_380;
        auVar46._4_2_ = sStack_37c;
        auVar46._6_2_ = sStack_37a;
        auVar46._8_2_ = sStack_378;
        auVar46._10_2_ = uStack_376;
        auVar46._12_2_ = sStack_374;
        auVar46._14_2_ = sStack_372;
        auVar104 = NEON_sqadd(auVar37,auVar45,2);
        auVar39._8_8_ = uStack_4f8;
        auVar39._0_8_ = local_500;
        auVar40._8_8_ = uStack_4e8;
        auVar40._0_8_ = uStack_4f0;
        auVar116 = NEON_sqadd(auVar38,auVar46,2);
        uStack_518 = auVar104._8_8_;
        local_520 = auVar104._0_8_;
        uStack_508 = auVar116._8_8_;
        uStack_510 = auVar116._0_8_;
        auVar47._2_2_ = sStack_36e;
        auVar47._0_2_ = local_370;
        auVar47._4_2_ = sStack_36c;
        auVar47._6_2_ = sStack_36a;
        auVar47._8_2_ = sStack_368;
        auVar47._10_2_ = uStack_366;
        auVar47._12_2_ = sStack_364;
        auVar47._14_2_ = sStack_362;
        auVar48._8_2_ = sStack_358;
        auVar48._0_8_ = uStack_360;
        auVar48._10_2_ = local_356;
        auVar48._12_2_ = local_354;
        auVar48._14_2_ = local_352;
        auVar104 = NEON_sqadd(auVar39,auVar47,2);
        auVar116 = NEON_sqadd(auVar40,auVar48,2);
        uStack_4f8 = auVar104._8_8_;
        local_500 = auVar104._0_8_;
        uStack_4e8 = auVar116._8_8_;
        uStack_4f0 = auVar116._0_8_;
        FUN_0123b8b0(local_3d0,&local_560,0x40);
        local_c0 = (ulong *)&local_560;
        local_610 = 0x40;
        local_b8 = 0x40;
        local_618 = (ulong *)local_3d0;
        FUN_009e3e18(&local_618,&local_c0);
      }
      if (sVar115 < 1) {
        sVar91 = *(short *)(&DAT_0032a8fc + (uVar75 >> 5));
        iVar82 = 0x7fff - sVar91;
        local_590 = CONCAT26((short)(iVar82 * (short)((ulong)local_5f0 >> 0x30) +
                                     (int)sVar91 * (int)sStack_5ca + 0x4000U >> 0xf),
                             CONCAT24((short)(iVar82 * (short)((ulong)local_5f0 >> 0x20) +
                                              (int)sVar91 * (int)sStack_5cc + 0x4000U >> 0xf),
                                      CONCAT22((short)(iVar82 * (short)((ulong)local_5f0 >> 0x10) +
                                                       (int)sVar91 * (int)sStack_5ce + 0x4000U >>
                                                      0xf),
                                               (short)(iVar82 * (short)local_5f0 +
                                                       (int)sVar91 * (int)local_5d0 + 0x4000U >> 0xf
                                                      ))));
        uStack_588 = CONCAT26((short)(iVar82 * (short)((ulong)uStack_5e8 >> 0x30) +
                                      (int)sVar91 * (int)sStack_5c2 + 0x4000U >> 0xf),
                              CONCAT24((short)(iVar82 * (short)((ulong)uStack_5e8 >> 0x20) +
                                               (int)sVar91 * (int)(short)((uint6)uStack_5c8 >> 0x20)
                                               + 0x4000U >> 0xf),
                                       CONCAT22((short)(iVar82 * (short)((ulong)uStack_5e8 >> 0x10)
                                                        + (int)sVar91 *
                                                          (int)(short)((uint6)uStack_5c8 >> 0x10) +
                                                        0x4000U >> 0xf),
                                                (short)(iVar82 * (short)uStack_5e8 +
                                                        (int)sVar91 * (int)(short)uStack_5c8 +
                                                        0x4000U >> 0xf))));
        local_580 = CONCAT26((short)(iVar82 * (short)((ulong)local_5e0 >> 0x30) +
                                     (int)sVar91 * (int)sStack_5ba + 0x4000U >> 0xf),
                             CONCAT24((short)(iVar82 * (short)((ulong)local_5e0 >> 0x20) +
                                              (int)sVar91 * (int)sStack_5bc + 0x4000U >> 0xf),
                                      CONCAT22((short)(iVar82 * (short)((ulong)local_5e0 >> 0x10) +
                                                       (int)sVar91 * (int)sStack_5be + 0x4000U >>
                                                      0xf),
                                               (short)(iVar82 * (short)local_5e0 +
                                                       (int)sVar91 * (int)local_5c0 + 0x4000U >> 0xf
                                                      ))));
        uStack_578 = CONCAT26((short)(iVar82 * (short)((ulong)uStack_5d8 >> 0x30) +
                                      (int)sVar91 * (int)local_5b2 + 0x4000U >> 0xf),
                              CONCAT24((short)(iVar82 * (short)((ulong)uStack_5d8 >> 0x20) +
                                               (int)sVar91 * (int)sStack_5b4 + 0x4000U >> 0xf),
                                       CONCAT22((short)(iVar82 * (short)((ulong)uStack_5d8 >> 0x10)
                                                        + (int)sVar91 * (int)sStack_5b6 + 0x4000U >>
                                                       0xf),
                                                (short)(iVar82 * (short)uStack_5d8 +
                                                        (int)sVar91 * (int)sStack_5b8 + 0x4000U >>
                                                       0xf))));
        if (7 < sVar115) goto LAB_0123d30c;
LAB_0123e6a4:
        sVar91 = 0;
      }
      else {
        param_4[0x15a] = 0;
        param_4[0x15b] = 0;
        if (sVar115 < 8) goto LAB_0123e6a4;
LAB_0123d30c:
        sVar91 = (short)*local_c8;
        local_c8 = (ulong *)((long)local_c8 + 2);
      }
      FUN_01240c64(ppuVar79,local_3d0,uVar65,param_3 + (uVar75 * 5 >> 1),sVar91,&local_590,param_1,0
                   ,uVar81,param_4);
      ppuVar79 = (uint **)((long)ppuVar79 + 0x22);
      puVar77 = puVar77 + 0x20;
      bVar52 = uVar75 < 0xc0;
      uVar75 = uVar75 + 0x40;
    } while (bVar52);
    local_c0 = (ulong *)(param_4 + 0x81);
    local_610 = 0xf8;
    local_b8 = 0xf8;
    local_618 = (ulong *)(param_4 + 1);
    FUN_009e3e18(&local_618,&local_c0);
    auVar98._8_4_ = 0x8000;
    auVar98._0_8_ = 0x800000008000;
    auVar98._12_4_ = 0x8000;
    lVar62 = 0;
    auVar87._0_4_ = -iVar54;
    auVar87._4_4_ = -iVar54;
    auVar87._8_4_ = -iVar54;
    auVar87._12_4_ = -iVar54;
    do {
      auVar104 = *(undefined1 (*) [16])((long)param_4 + lVar62 + 500);
      auVar109._0_4_ = (int)auVar104._0_2_ << 0x10;
      auVar109._4_4_ = (int)auVar104._2_2_ << 0x10;
      auVar109._8_4_ = (int)auVar104._4_2_ << 0x10;
      auVar109._12_4_ = (int)auVar104._6_2_ << 0x10;
      auVar16._2_12_ = auVar104._4_12_;
      auVar16._0_2_ = auVar104._8_2_;
      auVar106._0_4_ = auVar16._0_4_ << 0x10;
      auVar106._4_4_ = (uint)auVar104._10_2_ << 0x10;
      auVar106._8_4_ = (int)auVar104._12_2_ << 0x10;
      auVar106._12_4_ = (int)auVar104._14_2_ << 0x10;
      auVar116 = NEON_sshl(auVar109,auVar87,4);
      auVar104 = NEON_sshl(auVar106,auVar87,4);
      auVar110._0_8_ =
           CONCAT26((short)((uint)(auVar116._12_4_ + 0x8000) >> 0x10),
                    CONCAT24((short)((uint)(auVar116._8_4_ + 0x8000) >> 0x10),
                             CONCAT22((short)((uint)(auVar116._4_4_ + 0x8000) >> 0x10),
                                      (short)((uint)(auVar116._0_4_ + 0x8000) >> 0x10))));
      auVar110._8_2_ = (short)((uint)(auVar104._0_4_ + 0x8000) >> 0x10);
      auVar110._10_2_ = (short)((uint)(auVar104._4_4_ + 0x8000) >> 0x10);
      auVar110._12_2_ = (short)((uint)(auVar104._8_4_ + 0x8000) >> 0x10);
      auVar110._14_2_ = (short)((uint)(auVar104._12_4_ + 0x8000) >> 0x10);
      puVar73 = (undefined8 *)((long)param_4 + lVar62 + 500);
      puVar73[1] = auVar110._8_8_;
      *puVar73 = auVar110._0_8_;
      lVar62 = lVar62 + 0x10;
    } while (lVar62 != 0x200);
    FUN_0123b208(auVar87,auVar98,auVar104,*(undefined8 *)(param_4 + 0x1a0),&local_5d0);
    *(undefined1 *)(*(long *)(param_4 + 0x1a0) + 0x161) = 0;
    *(undefined1 *)(param_4 + 0x1a2) = uVar81;
  }
  else {
    lVar62 = 0;
    uVar103 = CONCAT26(sStack_5bc,CONCAT24(sStack_5be,CONCAT22(local_5c0,sStack_5c2)));
    auVar29._8_2_ = sStack_5ba;
    auVar29._0_8_ = uVar103;
    auVar29._10_2_ = sStack_5b8;
    auVar29._12_2_ = sStack_5b6;
    auVar29._14_2_ = sStack_5b4;
    local_592 = local_5b2 << 1;
    uStack_59a = auVar29._8_8_;
    uStack_5a0 = (undefined6)((ulong)uVar103 >> 0x10);
    do {
      lVar69 = (long)((int)*(short *)((long)local_5b0 + lVar62) >> 7) * 2;
      *(short *)((long)local_5b0 + lVar62) =
           *(short *)(&DAT_00330628 + lVar69) +
           (short)(((int)*(short *)(&DAT_0033062a + lVar69) -
                   (int)*(short *)(&DAT_00330628 + lVar69)) *
                   ((int)*(short *)((long)local_5b0 + lVar62) & 0x7fU) >> 7);
      lVar62 = lVar62 + 2;
    } while (lVar62 != 0x20);
    FUN_0123ebcc(local_5b0,&local_458,1,0x10);
    local_4e0 = (uint *)&local_5f0;
    uStack_4d8._0_4_ = 0x10;
    local_1c0[0] = 0x10;
    local_1c8 = param_4 + 0x16c;
    FUN_009e3e18(&local_4e0,&local_1c8);
    auVar20._8_8_ = uStack_5e8;
    auVar20._0_8_ = local_5f0;
    auVar23._8_8_ = uStack_5d8;
    auVar23._0_8_ = local_5e0;
    auVar116 = NEON_ext(auVar20,auVar20,8,1);
    auVar26._2_2_ = sStack_5ce;
    auVar26._0_2_ = local_5d0;
    auVar26._4_2_ = sStack_5cc;
    auVar26._6_2_ = sStack_5ca;
    auVar26._8_6_ = uStack_5c8;
    auVar26._14_2_ = sStack_5c2;
    auVar30._2_2_ = sStack_5be;
    auVar30._0_2_ = local_5c0;
    auVar30._4_2_ = sStack_5bc;
    auVar30._6_2_ = sStack_5ba;
    auVar30._8_2_ = sStack_5b8;
    auVar30._10_2_ = sStack_5b6;
    auVar30._12_2_ = sStack_5b4;
    auVar30._14_2_ = local_5b2;
    auVar119 = NEON_ext(auVar23,auVar23,8,1);
    auVar118 = NEON_ext(auVar26,auVar26,8,1);
    auVar104 = NEON_ext(auVar30,auVar30,8,1);
    auVar84._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5f0 >> 0x30) * 0x4665 + sStack_5ca * 0x399a)
                                 * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5f0 >> 0x20) * 0x4665 +
                                          sStack_5cc * 0x399a) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5f0 >> 0x10) * 0x4665 +
                                                   sStack_5ce * 0x399a) * 2 + 0x8000) >> 0x10),
                                    (short)((uint)(((short)local_5f0 * 0x4665 + local_5d0 * 0x399a)
                                                   * 2 + 0x8000) >> 0x10))));
    auVar92._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5e0 >> 0x30) * 0x4665 + sStack_5ba * 0x399a)
                                 * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5e0 >> 0x20) * 0x4665 +
                                          sStack_5bc * 0x399a) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5e0 >> 0x10) * 0x4665 +
                                                   sStack_5be * 0x399a) * 2 + 0x8000) >> 0x10),
                                    (short)((uint)(((short)local_5e0 * 0x4665 + local_5c0 * 0x399a)
                                                   * 2 + 0x8000) >> 0x10))));
    auVar84._8_2_ =
         (short)((uint)((auVar116._0_2_ * 0x4665 + auVar118._0_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar84._10_2_ =
         (short)((uint)((auVar116._2_2_ * 0x4665 + auVar118._2_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar84._12_2_ =
         (short)((uint)((auVar116._4_2_ * 0x4665 + auVar118._4_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar84._14_2_ =
         (short)((uint)((auVar116._6_2_ * 0x4665 + auVar118._6_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar92._8_2_ =
         (short)((uint)((auVar119._0_2_ * 0x4665 + auVar104._0_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar92._10_2_ =
         (short)((uint)((auVar119._2_2_ * 0x4665 + auVar104._2_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar92._12_2_ =
         (short)((uint)((auVar119._4_2_ * 0x4665 + auVar104._4_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    auVar92._14_2_ =
         (short)((uint)((auVar119._6_2_ * 0x4665 + auVar104._6_2_ * 0x399a) * 2 + 0x8000) >> 0x10);
    uStack_588 = auVar84._8_8_;
    uStack_578 = auVar92._8_8_;
    local_590 = auVar84._0_8_;
    local_580 = auVar92._0_8_;
    FUN_01240c64(&local_458,local_3d0,0,param_3,1,&local_590,param_1,cVar53,uVar81,param_4);
    auVar21._8_8_ = uStack_5e8;
    auVar21._0_8_ = local_5f0;
    auVar24._8_8_ = uStack_5d8;
    auVar24._0_8_ = local_5e0;
    auVar116 = ZEXT816(0x6666666666666666);
    auVar104 = NEON_ext(auVar21,auVar21,8,1);
    auVar27._2_2_ = sStack_5ce;
    auVar27._0_2_ = local_5d0;
    auVar27._4_2_ = sStack_5cc;
    auVar27._6_2_ = sStack_5ca;
    auVar27._8_6_ = uStack_5c8;
    auVar27._14_2_ = sStack_5c2;
    auVar31._2_2_ = sStack_5be;
    auVar31._0_2_ = local_5c0;
    auVar31._4_2_ = sStack_5bc;
    auVar31._6_2_ = sStack_5ba;
    auVar31._8_2_ = sStack_5b8;
    auVar31._10_2_ = sStack_5b6;
    auVar31._12_2_ = sStack_5b4;
    auVar31._14_2_ = local_5b2;
    auVar119 = NEON_ext(auVar24,auVar24,8,1);
    auVar129 = NEON_ext(auVar31,auVar31,8,1);
    auVar118 = NEON_ext(auVar27,auVar27,8,1);
    sVar115 = auVar116._0_2_;
    sVar91 = auVar116._2_2_;
    sVar99 = auVar116._4_2_;
    sVar100 = auVar116._6_2_;
    auVar85._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5f0 >> 0x30) * 0x1999 +
                                 (int)sStack_5ca * (int)sVar100) * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5f0 >> 0x20) * 0x1999 +
                                          (int)sStack_5cc * (int)sVar99) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5f0 >> 0x10) * 0x1999 +
                                                   (int)sStack_5ce * (int)sVar91) * 2 + 0x8000) >>
                                           0x10),
                                    (short)((uint)(((short)local_5f0 * 0x1999 +
                                                   (int)local_5d0 * (int)sVar115) * 2 + 0x8000) >>
                                           0x10))));
    auVar93._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5e0 >> 0x30) * 0x1999 +
                                 (int)sStack_5ba * (int)sVar100) * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5e0 >> 0x20) * 0x1999 +
                                          (int)sStack_5bc * (int)sVar99) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5e0 >> 0x10) * 0x1999 +
                                                   (int)sStack_5be * (int)sVar91) * 2 + 0x8000) >>
                                           0x10),
                                    (short)((uint)(((short)local_5e0 * 0x1999 +
                                                   (int)local_5c0 * (int)sVar115) * 2 + 0x8000) >>
                                           0x10))));
    auVar85._8_2_ =
         (short)((uint)((auVar104._0_2_ * 0x1999 + (int)auVar118._0_2_ * (int)sVar115) * 2 + 0x8000)
                >> 0x10);
    auVar85._10_2_ =
         (short)((uint)((auVar104._2_2_ * 0x1999 + (int)auVar118._2_2_ * (int)sVar91) * 2 + 0x8000)
                >> 0x10);
    auVar85._12_2_ =
         (short)((uint)((auVar104._4_2_ * 0x1999 + (int)auVar118._4_2_ * (int)sVar99) * 2 + 0x8000)
                >> 0x10);
    auVar85._14_2_ =
         (short)((uint)((auVar104._6_2_ * 0x1999 + (int)auVar118._6_2_ * (int)sVar100) * 2 + 0x8000)
                >> 0x10);
    auVar93._8_2_ =
         (short)((uint)((auVar119._0_2_ * 0x1999 + (int)auVar129._0_2_ * (int)sVar115) * 2 + 0x8000)
                >> 0x10);
    auVar93._10_2_ =
         (short)((uint)((auVar119._2_2_ * 0x1999 + (int)auVar129._2_2_ * (int)sVar91) * 2 + 0x8000)
                >> 0x10);
    auVar93._12_2_ =
         (short)((uint)((auVar119._4_2_ * 0x1999 + (int)auVar129._4_2_ * (int)sVar99) * 2 + 0x8000)
                >> 0x10);
    auVar93._14_2_ =
         (short)((uint)((auVar119._6_2_ * 0x1999 + (int)auVar129._6_2_ * (int)sVar100) * 2 + 0x8000)
                >> 0x10);
    uStack_588 = auVar85._8_8_;
    uStack_578 = auVar93._8_8_;
    local_590 = auVar85._0_8_;
    local_580 = auVar93._0_8_;
    FUN_01240c64(&local_458,auStack_350,0,param_3 + 0xa0,1,&local_590,param_1,cVar53,uVar81,param_4)
    ;
    auVar22._8_8_ = uStack_5e8;
    auVar22._0_8_ = local_5f0;
    auVar25._8_8_ = uStack_5d8;
    auVar25._0_8_ = local_5e0;
    auVar118 = ZEXT816(0x7ae17ae17ae17ae1);
    auVar104 = NEON_ext(auVar22,auVar22,8,1);
    auVar28._2_2_ = sStack_5ce;
    auVar28._0_2_ = local_5d0;
    auVar28._4_2_ = sStack_5cc;
    auVar28._6_2_ = sStack_5ca;
    auVar28._8_6_ = uStack_5c8;
    auVar28._14_2_ = sStack_5c2;
    auVar32._2_2_ = sStack_5be;
    auVar32._0_2_ = local_5c0;
    auVar32._4_2_ = sStack_5bc;
    auVar32._6_2_ = sStack_5ba;
    auVar32._8_2_ = sStack_5b8;
    auVar32._10_2_ = sStack_5b6;
    auVar32._12_2_ = sStack_5b4;
    auVar32._14_2_ = local_5b2;
    auVar119 = NEON_ext(auVar25,auVar25,8,1);
    auVar116 = NEON_ext(auVar28,auVar28,8,1);
    auVar129 = NEON_ext(auVar32,auVar32,8,1);
    sVar115 = auVar118._0_2_;
    sVar91 = auVar118._2_2_;
    sVar99 = auVar118._4_2_;
    sVar100 = auVar118._6_2_;
    auVar86._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5f0 >> 0x30) * 0x51e +
                                 (int)sStack_5ca * (int)sVar100) * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5f0 >> 0x20) * 0x51e +
                                          (int)sStack_5cc * (int)sVar99) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5f0 >> 0x10) * 0x51e +
                                                   (int)sStack_5ce * (int)sVar91) * 2 + 0x8000) >>
                                           0x10),
                                    (short)((uint)(((short)local_5f0 * 0x51e +
                                                   (int)local_5d0 * (int)sVar115) * 2 + 0x8000) >>
                                           0x10))));
    auVar94._0_8_ =
         CONCAT26((short)((uint)(((short)((ulong)local_5e0 >> 0x30) * 0x51e +
                                 (int)sStack_5ba * (int)sVar100) * 2 + 0x8000) >> 0x10),
                  CONCAT24((short)((uint)(((short)((ulong)local_5e0 >> 0x20) * 0x51e +
                                          (int)sStack_5bc * (int)sVar99) * 2 + 0x8000) >> 0x10),
                           CONCAT22((short)((uint)(((short)((ulong)local_5e0 >> 0x10) * 0x51e +
                                                   (int)sStack_5be * (int)sVar91) * 2 + 0x8000) >>
                                           0x10),
                                    (short)((uint)(((short)local_5e0 * 0x51e +
                                                   (int)local_5c0 * (int)sVar115) * 2 + 0x8000) >>
                                           0x10))));
    auVar86._8_2_ =
         (short)((uint)((auVar104._0_2_ * 0x51e + (int)auVar116._0_2_ * (int)sVar115) * 2 + 0x8000)
                >> 0x10);
    auVar86._10_2_ =
         (short)((uint)((auVar104._2_2_ * 0x51e + (int)auVar116._2_2_ * (int)sVar91) * 2 + 0x8000)
                >> 0x10);
    auVar86._12_2_ =
         (short)((uint)((auVar104._4_2_ * 0x51e + (int)auVar116._4_2_ * (int)sVar99) * 2 + 0x8000)
                >> 0x10);
    auVar86._14_2_ =
         (short)((uint)((auVar104._6_2_ * 0x51e + (int)auVar116._6_2_ * (int)sVar100) * 2 + 0x8000)
                >> 0x10);
    auVar94._8_2_ =
         (short)((uint)((auVar119._0_2_ * 0x51e + (int)auVar129._0_2_ * (int)sVar115) * 2 + 0x8000)
                >> 0x10);
    auVar94._10_2_ =
         (short)((uint)((auVar119._2_2_ * 0x51e + (int)auVar129._2_2_ * (int)sVar91) * 2 + 0x8000)
                >> 0x10);
    auVar94._12_2_ =
         (short)((uint)((auVar119._4_2_ * 0x51e + (int)auVar129._4_2_ * (int)sVar99) * 2 + 0x8000)
                >> 0x10);
    auVar94._14_2_ =
         (short)((uint)((auVar119._6_2_ * 0x51e + (int)auVar129._6_2_ * (int)sVar100) * 2 + 0x8000)
                >> 0x10);
    uStack_588 = auVar86._8_8_;
    uStack_578 = auVar94._8_8_;
    local_590 = auVar86._0_8_;
    local_580 = auVar94._0_8_;
    FUN_01240c64(&local_458,auStack_2d0,0,param_3 + 0x140,1,&local_590,param_1,cVar53,uVar81,param_4
                );
    local_590 = CONCAT26((short)((uint)(sStack_5ca * 0xfffe + 0x8000) >> 0x10),
                         CONCAT24((short)((uint)(sStack_5cc * 0xfffe + 0x8000) >> 0x10),
                                  CONCAT22((short)((uint)(sStack_5ce * 0xfffe + 0x8000) >> 0x10),
                                           (short)((uint)(local_5d0 * 0xfffe + 0x8000) >> 0x10))));
    uStack_588 = CONCAT26((short)((uint)(sStack_5c2 * 0xfffe + 0x8000) >> 0x10),
                          CONCAT24((short)((uint)((short)((uint6)uStack_5c8 >> 0x20) * 0xfffe +
                                                 0x8000) >> 0x10),
                                   CONCAT22((short)((uint)((short)((uint6)uStack_5c8 >> 0x10) *
                                                           0xfffe + 0x8000) >> 0x10),
                                            (short)((uint)((short)uStack_5c8 * 0xfffe + 0x8000) >>
                                                   0x10))));
    local_580 = CONCAT26((short)((uint)(sStack_5ba * 0xfffe + 0x8000) >> 0x10),
                         CONCAT24((short)((uint)(sStack_5bc * 0xfffe + 0x8000) >> 0x10),
                                  CONCAT22((short)((uint)(sStack_5be * 0xfffe + 0x8000) >> 0x10),
                                           (short)((uint)(local_5c0 * 0xfffe + 0x8000) >> 0x10))));
    uStack_578 = CONCAT26((short)((uint)(local_5b2 * 0xfffe + 0x8000) >> 0x10),
                          CONCAT24((short)((uint)(sStack_5b4 * 0xfffe + 0x8000) >> 0x10),
                                   CONCAT22((short)((uint)(sStack_5b6 * 0xfffe + 0x8000) >> 0x10),
                                            (short)((uint)(sStack_5b8 * 0xfffe + 0x8000) >> 0x10))))
    ;
    FUN_01240c64(&local_458,auStack_250,0,param_3 + 0x1e0,1,&local_590,param_1,cVar53,uVar81,param_4
                );
    *param_4 = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[0x77] = 0;
    param_4[0x78] = 0;
    param_4[0x75] = 0;
    param_4[0x76] = 0;
    param_4[0x7b] = 0;
    param_4[0x7c] = 0;
    param_4[0x79] = 0;
    param_4[0x7a] = 0;
    param_4[0x6f] = 0;
    param_4[0x70] = 0;
    param_4[0x6d] = 0;
    param_4[0x6e] = 0;
    param_4[0x73] = 0;
    param_4[0x74] = 0;
    param_4[0x71] = 0;
    param_4[0x72] = 0;
    param_4[0x67] = 0;
    param_4[0x68] = 0;
    param_4[0x65] = 0;
    param_4[0x66] = 0;
    param_4[0x6b] = 0;
    param_4[0x6c] = 0;
    param_4[0x69] = 0;
    param_4[0x6a] = 0;
    param_4[0x5f] = 0;
    param_4[0x60] = 0;
    param_4[0x5d] = 0;
    param_4[0x5e] = 0;
    param_4[99] = 0;
    param_4[100] = 0;
    param_4[0x61] = 0;
    param_4[0x62] = 0;
    param_4[0x57] = 0;
    param_4[0x58] = 0;
    param_4[0x55] = 0;
    param_4[0x56] = 0;
    param_4[0x5b] = 0;
    param_4[0x5c] = 0;
    param_4[0x59] = 0;
    param_4[0x5a] = 0;
    param_4[0x4f] = 0;
    param_4[0x50] = 0;
    param_4[0x4d] = 0;
    param_4[0x4e] = 0;
    param_4[0x53] = 0;
    param_4[0x54] = 0;
    param_4[0x51] = 0;
    param_4[0x52] = 0;
    param_4[0x47] = 0;
    param_4[0x48] = 0;
    param_4[0x45] = 0;
    param_4[0x46] = 0;
    param_4[0x4b] = 0;
    param_4[0x4c] = 0;
    param_4[0x49] = 0;
    param_4[0x4a] = 0;
    param_4[0x43] = 0;
    param_4[0x44] = 0;
    param_4[0x41] = 0;
    param_4[0x42] = 0;
    param_4[0x3f] = 0;
    param_4[0x40] = 0;
    param_4[0x3d] = 0;
    param_4[0x3e] = 0;
    param_4[0x3b] = 0;
    param_4[0x3c] = 0;
    param_4[0x39] = 0;
    param_4[0x3a] = 0;
    *(undefined4 *)((long)param_4 + 0x676) = 0x40;
    param_4[0x37] = 0;
    param_4[0x38] = 0;
    param_4[0x35] = 0;
    param_4[0x36] = 0;
    param_4[0x33] = 0;
    param_4[0x34] = 0;
    param_4[0x31] = 0;
    param_4[0x32] = 0;
    param_4[0x2f] = 0;
    param_4[0x30] = 0;
    param_4[0x2d] = 0;
    param_4[0x2e] = 0;
    param_4[0x2b] = 0;
    param_4[0x2c] = 0;
    param_4[0x29] = 0;
    param_4[0x2a] = 0;
    param_4[0x27] = 0;
    param_4[0x28] = 0;
    param_4[0x25] = 0;
    param_4[0x26] = 0;
    param_4[0x23] = 0;
    param_4[0x24] = 0;
    param_4[0x21] = 0;
    param_4[0x22] = 0;
    param_4[0x1f] = 0;
    param_4[0x20] = 0;
    param_4[0x1d] = 0;
    param_4[0x1e] = 0;
    param_4[0x1b] = 0;
    param_4[0x1c] = 0;
    param_4[0x19] = 0;
    param_4[0x1a] = 0;
    param_4[0x17] = 0;
    param_4[0x18] = 0;
    param_4[0x15] = 0;
    param_4[0x16] = 0;
    param_4[0x13] = 0;
    param_4[0x14] = 0;
    param_4[0x11] = 0;
    param_4[0x12] = 0;
    param_4[0xf] = 0;
    param_4[0x10] = 0;
    param_4[0xd] = 0;
    param_4[0xe] = 0;
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[7] = 0;
    param_4[8] = 0;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[0x17a] = 0;
    param_4[0x17b] = 0;
    param_4[0x178] = 0;
    param_4[0x179] = 0;
    param_4[0x176] = 0;
    param_4[0x177] = 0;
    param_4[0x174] = 0;
    param_4[0x175] = 0;
    param_4[0x18e] = 0;
    param_4[399] = 0;
    param_4[0x18c] = 0;
    param_4[0x18d] = 0;
    *(undefined4 *)((long)param_4 + 0x66a) = 0x80000;
    local_1c8 = (uint *)&local_5d0;
    *(undefined1 *)((long)param_4 + 0x68a) = 1;
    *(undefined8 *)((long)param_4 + 0x662) = 0x8000800080008;
    uStack_4d8._0_4_ = 0x10;
    local_1c0[0] = 0x10;
    local_4e0 = param_4 + 0x16c;
    FUN_009e3e18(&local_4e0,&local_1c8);
    *(undefined1 *)(param_4 + 0x1a2) = uVar81;
    *(char *)(*(long *)(param_4 + 0x1a0) + 0x161) = cVar53;
  }
  return 0;
}

