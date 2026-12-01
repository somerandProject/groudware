// rea decompile_all
// name: FUN_00efdedc
// address: 0xefdedc
// body: available
// range: 0xefdedc-0xeff5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00efdedc(undefined8 *param_1,int *param_2,short *param_3,int param_4,long param_5,
                int *param_6,int param_7,undefined4 param_8)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined6 uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined8 uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined8 uVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 *puVar25;
  bool bVar26;
  short *psVar29;
  short *psVar28;
  short *psVar27;
  short *psVar40;
  short *psVar39;
  short *psVar38;
  short *psVar37;
  short *psVar36;
  short *psVar35;
  short *psVar34;
  short *psVar33;
  short *psVar32;
  short *psVar31;
  short *psVar30;
  int iVar41;
  int iVar42;
  int iVar43;
  long lVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  int iVar47;
  int iVar48;
  ulong uVar49;
  undefined8 *puVar50;
  ulong uVar51;
  undefined4 *puVar52;
  long lVar53;
  short *psVar54;
  ulong uVar55;
  long lVar56;
  short *psVar57;
  undefined1 (*pauVar58) [16];
  int iVar59;
  undefined8 *puVar60;
  long lVar61;
  long lVar62;
  undefined1 (*pauVar63) [16];
  long lVar64;
  int *piVar65;
  long lVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar97;
  short sVar96;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  int iVar105;
  byte bVar109;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  int iVar110;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  int iVar131;
  int iVar132;
  undefined1 auVar130 [16];
  int iVar133;
  undefined1 auVar134 [16];
  int aiStack_1f0 [8];
  undefined8 *local_1d0;
  undefined1 *local_1c8;
  int local_1c0;
  int local_1bc;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  void *local_1a8;
  undefined8 *local_1a0;
  undefined1 *local_198;
  int local_18c;
  undefined8 *local_188;
  undefined1 (*local_180) [16];
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined4 *local_150;
  long local_148;
  long local_140;
  undefined8 *local_138;
  int local_130;
  int local_12c;
  undefined8 *local_128;
  short *local_120;
  undefined4 local_114;
  long local_110;
  int local_108;
  int local_104;
  short *local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulong local_d8;
  int local_d0;
  int local_cc;
  long local_c8;
  int *local_c0;
  int local_b8;
  int local_b4;
  int *local_b0;
  undefined1 *local_a8;
  undefined8 *local_a0;
  int *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ushort local_64 [2];
  
  if (param_2[0x11] != 0) {
    *(undefined4 *)(param_1 + 0x247) = 1;
    *(undefined4 *)(param_1 + 0x734) = 1;
  }
  *(undefined4 *)((long)param_1 + 0x3dec) = 0;
  *(undefined4 *)((long)param_1 + 0x1684) = 0;
  local_114 = param_8;
  local_d0 = param_7;
  local_b0 = param_6;
  iVar41 = FUN_00eff5ec(param_2);
  if (iVar41 != 0) {
    return iVar41;
  }
  param_2[0x16] = 0;
  piVar65 = (int *)(param_1 + 0x9e1);
  iVar41 = 0;
  puVar60 = param_1 + 0x4ed;
  if (*(int *)((long)param_1 + 0x4f14) < param_2[1]) {
    iVar41 = FUN_00f10e84(puVar60,*(undefined4 *)((long)param_1 + 0x13f4));
    *(undefined4 *)(param_1 + 0x9da) = 0;
    *(undefined4 *)(param_1 + 0x9db) = 0;
    *(undefined8 *)((long)param_1 + 0x4ee4) = 0x100000000;
    *(undefined8 *)((long)param_1 + 0x4edc) = 0x100000000;
    *(undefined4 *)((long)param_1 + 0x4eec) = 0x4000;
    if (*(int *)(param_1 + 0x9e2) == 2) {
      memcpy(param_1 + 0x7c1,param_1 + 0x2d4,0x130);
      *puVar60 = *param_1;
    }
  }
  iVar48 = param_2[6];
  if (iVar48 == *(int *)((long)param_1 + 0x1204)) {
    uVar67 = param_2[1];
    bVar26 = *(uint *)((long)param_1 + 0x4f14) != uVar67;
  }
  else {
    uVar67 = param_2[1];
    bVar26 = true;
  }
  *(int *)(param_1 + 0x9e2) = *param_2;
  *(uint *)((long)param_1 + 0x4f14) = uVar67;
  iVar4 = param_2[2];
  iVar47 = 0;
  if (iVar4 != 0) {
    iVar47 = (param_4 * 100) / iVar4;
  }
  local_b4 = iVar47 >> 1;
  if (iVar47 < 2) {
    local_b4 = 1;
  }
  local_168 = puVar60;
  local_c0 = piVar65;
  if (local_d0 == 0) {
    if (param_4 < 0) {
      return -0x65;
    }
    if (iVar47 * iVar4 != param_4 * 100) {
      return -0x65;
    }
    if (iVar4 * iVar48 < param_4 * 1000) {
      return -0x65;
    }
    local_1c0 = 0;
    local_1bc = 0;
  }
  else {
    if (iVar47 != 1) {
      return -0x65;
    }
    puVar60 = param_1;
    if (local_d0 == 2) {
      uStack_88 = param_1[3];
      local_90 = param_1[2];
      puVar60 = (undefined8 *)(ulong)*(uint *)(param_1 + 0x23c);
    }
    if ((int)uVar67 < 1) {
      local_1bc = param_2[6];
      local_1c0 = param_2[9];
      param_2[9] = 0;
      param_2[6] = 10;
    }
    else {
      local_100 = param_3;
      local_a0 = param_1;
      if (local_d0 == 2) {
        lVar62 = 0;
        do {
          iVar41 = FUN_00f10e84(param_1,*(undefined4 *)((long)param_1 + 0x13f4));
          *(int *)(param_1 + 4) = (int)puVar60;
          lVar62 = lVar62 + 1;
          param_1[3] = uStack_88;
          param_1[2] = local_90;
          uVar67 = param_2[1];
          param_1 = param_1 + 0x4ed;
        } while (lVar62 < (int)uVar67);
        piVar65 = local_c0;
      }
      else {
        lVar62 = 0;
        do {
          iVar41 = FUN_00f10e84(param_1,*(undefined4 *)((long)param_1 + 0x13f4));
          uVar67 = param_2[1];
          lVar62 = lVar62 + 1;
          param_1 = param_1 + 0x4ed;
        } while (lVar62 < (int)uVar67);
      }
      local_1bc = param_2[6];
      local_1c0 = param_2[9];
      param_2[6] = 10;
      param_2[9] = 0;
      param_3 = local_100;
      param_1 = local_a0;
      if (0 < (int)uVar67) {
        uVar49 = (ulong)uVar67;
        if (uVar67 == 1) {
          uVar51 = 0;
        }
        else {
          uVar51 = uVar49 & 0xfffffffe;
          uVar55 = uVar51;
          puVar60 = local_a0;
          do {
            *(undefined4 *)((long)puVar60 + 0x123c) = 0;
            *(undefined4 *)((long)puVar60 + 0x39a4) = 0;
            *(undefined4 *)(puVar60 + 0x249) = 1;
            *(undefined4 *)(puVar60 + 0x736) = 1;
            uVar55 = uVar55 - 2;
            puVar60 = puVar60 + 0x9da;
          } while (uVar55 != 0);
          if (uVar51 == uVar49) goto joined_r0x00efe328;
        }
        lVar62 = uVar49 - uVar51;
        puVar52 = (undefined4 *)((long)local_a0 + uVar51 * 0x2768 + 0x123c);
        do {
          *puVar52 = 0;
          puVar52[3] = 1;
          lVar62 = lVar62 + -1;
          puVar52 = puVar52 + 0x9da;
        } while (lVar62 != 0);
      }
    }
  }
joined_r0x00efe328:
  local_a0 = param_1;
  if (0 < (int)uVar67) {
    if (bVar26) {
      lVar62 = (long)param_1 + 0x1284;
      uVar49 = 0;
      do {
        if (uVar49 == 1) {
          uVar46 = *(undefined4 *)(param_1 + 0x23c);
        }
        else {
          uVar46 = 0;
        }
        iVar41 = FUN_00eff9fc(param_1 + uVar49 * 0x4ed,param_2,local_c0[6],uVar49 & 0xffffffff,
                              uVar46);
        if (iVar41 != 0) {
          return iVar41;
        }
        if (0 < *(int *)(param_1 + 0x2d0)) {
          lVar56 = 0;
          do {
            *(undefined4 *)(lVar62 + lVar56 * 4) = 0;
            lVar56 = lVar56 + 1;
          } while (lVar56 < *(int *)(param_1 + 0x2d0));
        }
        uVar55 = uVar49 + 1;
        lVar62 = lVar62 + 0x2768;
        *(undefined4 *)((long)param_1 + uVar49 * 0x2768 + 0x17d4) =
             *(undefined4 *)(param_1 + uVar49 * 0x4ed + 0x2fa);
        uVar49 = uVar55;
      } while ((long)uVar55 < (long)param_2[1]);
    }
    else {
      lVar62 = (long)param_1 + 0x1284;
      uVar49 = 0;
      do {
        if (uVar49 == 1) {
          uVar46 = *(undefined4 *)(param_1 + 0x23c);
        }
        else {
          uVar46 = 0;
        }
        iVar41 = FUN_00eff9fc(param_1 + uVar49 * 0x4ed,param_2,local_c0[6],uVar49 & 0xffffffff,
                              uVar46);
        if (iVar41 != 0) {
          return iVar41;
        }
        if ((*(int *)(param_1 + uVar49 * 0x4ed + 0x247) != 0) && (0 < *(int *)(param_1 + 0x2d0))) {
          lVar56 = 0;
          do {
            *(undefined4 *)(lVar62 + lVar56 * 4) = 0;
            lVar56 = lVar56 + 1;
          } while (lVar56 < *(int *)(param_1 + 0x2d0));
        }
        uVar55 = uVar49 + 1;
        lVar62 = lVar62 + 0x2768;
        *(undefined4 *)((long)param_1 + uVar49 * 0x2768 + 0x17d4) =
             *(undefined4 *)(param_1 + uVar49 * 0x4ed + 0x2fa);
        uVar49 = uVar55;
      } while ((long)uVar55 < (long)param_2[1]);
    }
    iVar41 = 0;
    piVar65 = local_c0;
  }
  iVar4 = local_b4;
  local_198 = (undefined1 *)((long)local_a0 + 0x3925);
  local_18c = iVar47 * 10;
  local_12c = *(int *)(local_a0 + 0x23c) * local_18c;
  iVar48 = *(int *)(local_a0 + 0x23c) * 1000;
  uVar67 = 0;
  if (iVar48 != 0) {
    uVar67 = (local_12c * *(int *)((long)local_a0 + 0x11cc)) / iVar48;
  }
  lVar62 = -((ulong)uVar67 * 2 + 0xf & 0x3fffffff0);
  local_120 = (short *)((long)aiStack_1f0 + lVar62 + 0x20);
  iVar48 = local_b4 + -1;
  local_cc = local_b4 << 1;
  local_1a0 = local_a0 + 0x870;
  local_1d0 = (undefined8 *)((long)&local_1c0 + lVar62);
  local_128 = local_a0 + 0x2d4;
  local_f8 = local_a0 + 0x27f;
  local_170 = local_a0 + 0x7c1;
  local_178 = local_a0 + 0x76c;
  local_c8 = (long)local_a0 + 0x4ef2;
  local_98 = (int *)((long)local_a0 + 0x39ec);
  local_a8 = (undefined1 *)((long)local_a0 + 0x4f04);
  local_138 = local_a0 + 0x9da;
  local_140 = (long)local_a0 + 0x13fc;
  local_148 = (long)local_a0 + 0x3b64;
  local_150 = (undefined4 *)((long)local_a0 + 0x4ed4);
  local_158 = local_a0 + 0x73d;
  local_1a8 = (void *)((long)local_a0 + 0x27fc);
  local_1b0 = (undefined8 *)((long)local_a0 + 0x38fc);
  local_1b8 = local_a0 + 0x4ef;
  local_180 = (undefined1 (*) [16])((long)local_a0 + 0x1294);
  local_160 = (undefined8 *)((long)local_a0 + 0x1284);
  local_110 = (long)local_a0 + 0x1854;
  auVar134._8_4_ = 1;
  auVar134._0_8_ = 0x100000001;
  auVar134._12_4_ = 1;
  local_188 = local_a0 + 0x250;
  local_b8 = 0;
  uStack_e8 = 0x300000002;
  local_f0 = 0x100000000;
  puVar60 = local_a0;
  local_1c8 = (undefined1 *)&local_1d0;
  local_104 = param_4;
  do {
    iVar59 = local_b8;
    psVar54 = local_120;
    iVar42 = *(int *)((long)puVar60 + 0x167c);
    iVar47 = *(int *)(puVar60 + 0x23d) - iVar42;
    if (local_12c <= *(int *)(puVar60 + 0x23d) - iVar42) {
      iVar47 = local_12c;
    }
    uVar67 = 0;
    if (*(int *)(puVar60 + 0x23c) * 1000 != 0) {
      uVar67 = (iVar47 * *(int *)((long)puVar60 + 0x11cc)) / (*(int *)(puVar60 + 0x23c) * 1000);
    }
    uVar49 = (ulong)uVar67;
    local_d8 = uVar49;
    if (*param_2 == 2) {
      if (param_2[1] != 1) {
        if (param_2[1] != 2) goto LAB_00efe624;
        iVar59 = *(int *)((long)puVar60 + 0x1684);
        if (0 < (int)uVar67) {
          if ((uVar67 < 0x11) ||
             ((local_120 < param_3 + uVar49 * 2 + -1 && (param_3 < local_120 + uVar49)))) {
            lVar56 = 0;
          }
          else {
            uVar55 = 0x10;
            if ((uVar67 & 0xf) != 0) {
              uVar55 = uVar49 & 0xf;
            }
            lVar56 = uVar49 - uVar55;
            psVar54 = param_3 + 0x10;
            lVar53 = lVar56;
            puVar50 = local_1d0;
            do {
              sVar10 = *psVar54;
              sVar96 = psVar54[2];
              sVar11 = psVar54[4];
              sVar12 = psVar54[6];
              sVar13 = psVar54[8];
              sVar15 = psVar54[10];
              sVar16 = psVar54[0xc];
              sVar17 = psVar54[0xe];
              sVar18 = psVar54[-0x10];
              sVar20 = psVar54[-0xe];
              sVar21 = psVar54[-0xc];
              sVar22 = psVar54[-10];
              psVar27 = psVar54 + -8;
              psVar57 = psVar54 + -6;
              psVar28 = psVar54 + -4;
              psVar29 = psVar54 + -2;
              psVar54 = psVar54 + 0x20;
              lVar53 = lVar53 + -0x10;
              puVar50[-1] = CONCAT17((char)((ushort)*psVar29 >> 8),
                                     CONCAT16((char)*psVar29,
                                              CONCAT15((char)((ushort)*psVar28 >> 8),
                                                       CONCAT14((char)*psVar28,
                                                                CONCAT13((char)((ushort)*psVar57 >>
                                                                               8),CONCAT12((char)*
                                                  psVar57,*psVar27))))));
              puVar50[-2] = CONCAT17((char)((ushort)sVar22 >> 8),
                                     CONCAT16((char)sVar22,
                                              CONCAT15((char)((ushort)sVar21 >> 8),
                                                       CONCAT14((char)sVar21,
                                                                CONCAT13((char)((ushort)sVar20 >> 8)
                                                                         ,CONCAT12((char)sVar20,
                                                                                   sVar18))))));
              puVar50[1] = CONCAT17((char)((ushort)sVar17 >> 8),
                                    CONCAT16((char)sVar17,
                                             CONCAT15((char)((ushort)sVar16 >> 8),
                                                      CONCAT14((char)sVar16,
                                                               CONCAT13((char)((ushort)sVar15 >> 8),
                                                                        CONCAT12((char)sVar15,sVar13
                                                                                ))))));
              *puVar50 = CONCAT17((char)((ushort)sVar12 >> 8),
                                  CONCAT16((char)sVar12,
                                           CONCAT15((char)((ushort)sVar11 >> 8),
                                                    CONCAT14((char)sVar11,
                                                             CONCAT13((char)((ushort)sVar96 >> 8),
                                                                      CONCAT12((char)sVar96,sVar10))
                                                            ))));
              puVar50 = puVar50 + 4;
            } while (lVar53 != 0);
          }
          lVar53 = uVar49 - lVar56;
          psVar54 = param_3 + lVar56 * 2;
          psVar57 = local_120 + lVar56;
          do {
            lVar53 = lVar53 + -1;
            *psVar57 = *psVar54;
            psVar54 = psVar54 + 2;
            psVar57 = psVar57 + 1;
          } while (lVar53 != 0);
        }
        if ((iVar59 == 0) && (piVar65[4] == 1)) {
          memcpy(local_170,local_128,0x130);
          iVar42 = *(int *)((long)puVar60 + 0x167c);
        }
        iVar43 = FUN_00eef4c0(local_128,(long)local_f8 + (long)iVar42 * 2 + 4,local_120,uVar49);
        iVar59 = *(int *)((long)puVar60 + 0x3de4);
        iVar42 = *(int *)(puVar60 + 0x72a) - iVar59;
        if (*(int *)(puVar60 + 0x729) * local_18c <= iVar42) {
          iVar42 = *(int *)(puVar60 + 0x729) * local_18c;
        }
        *(int *)((long)puVar60 + 0x167c) = *(int *)((long)puVar60 + 0x167c) + iVar47;
        if (0 < (int)uVar67) {
          uVar55 = uVar49;
          psVar54 = param_3 + 1;
          psVar57 = local_120;
          do {
            uVar55 = uVar55 - 1;
            *psVar57 = *psVar54;
            psVar54 = psVar54 + 2;
            psVar57 = psVar57 + 1;
          } while (uVar55 != 0);
        }
        local_108 = FUN_00eef4c0(local_170,(long)local_178 + (long)(iVar59 + 2) * 2,local_120,uVar49
                                );
        iVar47 = *(int *)((long)puVar60 + 0x167c);
        local_108 = iVar43 + iVar41 + local_108;
        *(int *)((long)puVar60 + 0x3de4) = *(int *)((long)puVar60 + 0x3de4) + iVar42;
        goto LAB_00efe8e8;
      }
      if (0 < (int)uVar67) {
        if ((uVar67 < 8) || ((local_120 < param_3 + uVar49 * 2 && (param_3 < local_120 + uVar49))))
        {
          uVar55 = 0;
        }
        else {
          uVar55 = uVar49 & 0xfffffff8;
          uVar51 = uVar55;
          psVar57 = param_3;
          do {
            sVar10 = *psVar57;
            sVar96 = psVar57[1];
            psVar30 = psVar57 + 2;
            psVar31 = psVar57 + 3;
            psVar29 = psVar57 + 4;
            psVar32 = psVar57 + 5;
            psVar33 = psVar57 + 6;
            psVar34 = psVar57 + 7;
            psVar35 = psVar57 + 8;
            psVar36 = psVar57 + 9;
            psVar37 = psVar57 + 10;
            psVar38 = psVar57 + 0xb;
            psVar39 = psVar57 + 0xc;
            psVar40 = psVar57 + 0xd;
            psVar27 = psVar57 + 0xe;
            psVar28 = psVar57 + 0xf;
            psVar57 = psVar57 + 0x10;
            uVar51 = uVar51 - 8;
            uVar46 = CONCAT13((char)((ushort)*psVar37 >> 8),CONCAT12((char)*psVar37,*psVar35));
            uVar9 = CONCAT15((char)((ushort)*psVar39 >> 8),CONCAT14((char)*psVar39,uVar46));
            uVar69 = (int)*psVar36 + (int)*psVar35;
            uVar70 = (int)*psVar38 + (int)(short)((uint)uVar46 >> 0x10);
            uVar71 = (int)*psVar40 + (int)(short)((uint6)uVar9 >> 0x20);
            uVar72 = (int)*psVar28 +
                     (int)(short)(CONCAT17((char)((ushort)*psVar27 >> 8),
                                           CONCAT16((char)*psVar27,uVar9)) >> 0x30);
            uVar67 = (int)*psVar32 + (int)*psVar29;
            uVar68 = (int)*psVar34 + (int)*psVar33;
            uVar73 = (uint)CONCAT11((byte)(uVar67 >> 8) & auVar134[9],(byte)uVar67 & auVar134[8]);
            uVar74 = (uint)CONCAT11((byte)(uVar71 >> 8) & auVar134[9],(byte)uVar71 & auVar134[8]);
            iVar43 = (uint)(byte)((byte)((int)*psVar31 + (int)*psVar30) & auVar134[4]) +
                     ((uint)((int)*psVar31 + (int)*psVar30) >> 1);
            iVar105 = uVar73 + (uVar67 >> 1);
            iVar110 = (uint)(ushort)(CONCAT15((byte)(uVar68 >> 8) & auVar134[0xd],
                                              CONCAT14((byte)uVar68 & auVar134[0xc],uVar73)) >> 0x20
                                    ) + (uVar68 >> 1);
            iVar131 = (uint)(byte)((byte)uVar70 & auVar134[4]) + (uVar70 >> 1);
            iVar132 = uVar74 + (uVar71 >> 1);
            iVar133 = (uint)(ushort)(CONCAT15((byte)(uVar72 >> 8) & auVar134[0xd],
                                              CONCAT14((byte)uVar72 & auVar134[0xc],uVar74)) >> 0x20
                                    ) + (uVar72 >> 1);
            *(ulong *)(psVar54 + 4) =
                 CONCAT17((char)((uint)iVar133 >> 8),
                          CONCAT16((char)iVar133,
                                   CONCAT15((char)((uint)iVar132 >> 8),
                                            CONCAT14((char)iVar132,
                                                     CONCAT13((char)((uint)iVar131 >> 8),
                                                              CONCAT12((char)iVar131,
                                                                       (ushort)(byte)((byte)uVar69 &
                                                                                     auVar134[0]) +
                                                                       (short)(uVar69 >> 1)))))));
            *(ulong *)psVar54 =
                 CONCAT17((char)((uint)iVar110 >> 8),
                          CONCAT16((char)iVar110,
                                   CONCAT15((char)((uint)iVar105 >> 8),
                                            CONCAT14((char)iVar105,
                                                     CONCAT13((char)((uint)iVar43 >> 8),
                                                              CONCAT12((char)iVar43,
                                                                       (ushort)(byte)((byte)((int)
                                                  sVar96 + (int)sVar10) & auVar134[0]) +
                                                  (short)((uint)((int)sVar96 + (int)sVar10) >> 1))))
                                           )));
            psVar54 = psVar54 + 8;
          } while (uVar51 != 0);
          if (uVar55 == uVar49) goto LAB_00efe700;
        }
        psVar54 = param_3 + uVar55 * 2 + 1;
        lVar56 = uVar49 - uVar55;
        psVar57 = local_120 + uVar55;
        do {
          psVar29 = psVar54 + -1;
          sVar10 = *psVar54;
          lVar56 = lVar56 + -1;
          psVar54 = psVar54 + 2;
          *psVar57 = ((ushort)((int)sVar10 + (int)*psVar29) & 1) +
                     (short)((uint)((int)sVar10 + (int)*psVar29) >> 1);
          psVar57 = psVar57 + 1;
        } while (lVar56 != 0);
      }
LAB_00efe700:
      iVar42 = FUN_00eef4c0(local_128,(long)local_f8 + (long)(iVar42 + 2) * 2,local_120,uVar49);
      iVar42 = iVar42 + iVar41;
      if ((piVar65[4] == 2) && (*(int *)((long)puVar60 + 0x1684) == 0)) {
        iVar41 = FUN_00eef4c0(local_170,
                              (long)local_178 + (long)*(int *)((long)puVar60 + 0x3de4) * 2 + 4,
                              local_120,local_d8);
        uVar67 = *(uint *)(puVar60 + 0x23d);
        uVar49 = (ulong)(int)uVar67;
        iVar42 = iVar41 + iVar42;
        if (0 < (int)uVar67) {
          iVar41 = *(int *)((long)puVar60 + 0x167c);
          iVar43 = *(int *)((long)puVar60 + 0x3de4);
          if (uVar67 < 0x10) {
            uVar55 = 0;
          }
          else {
            iVar105 = iVar41 + 2;
            iVar110 = (int)(uVar49 - 1);
            uVar55 = 0;
            if (((iVar105 <= iVar105 + iVar110) && (uVar49 - 1 >> 0x20 == 0)) &&
               (iVar131 = iVar43 + 2, iVar131 <= iVar131 + iVar110)) {
              uVar51 = -(ulong)(iVar41 + 2U >> 0x1f) & 0xfffffffe00000000 |
                       (ulong)(iVar41 + 2U) << 1;
              uVar55 = -(ulong)(iVar43 + 2U >> 0x1f) & 0xfffffffe00000000 |
                       (ulong)(iVar43 + 2U) << 1;
              if (((long)local_f8 + uVar51 < (long)local_178 + uVar49 * 2 + uVar55) &&
                 ((long)local_178 + uVar55 < (long)local_f8 + uVar49 * 2 + uVar51)) {
                uVar55 = 0;
              }
              else {
                uVar55 = uVar49 & 0xfffffffffffffff0;
                uVar51 = uVar55;
                do {
                  psVar54 = (short *)((long)local_f8 + (long)iVar105 * 2);
                  puVar50 = (undefined8 *)((long)local_178 + (long)iVar131 * 2);
                  uVar14 = puVar50[1];
                  uVar45 = *puVar50;
                  auVar134 = *(undefined1 (*) [16])(puVar50 + 2);
                  uVar23 = *(undefined8 *)(psVar54 + 0xc);
                  uVar19 = *(undefined8 *)(psVar54 + 8);
                  iVar105 = iVar105 + 0x10;
                  uVar51 = uVar51 - 0x10;
                  iVar131 = iVar131 + 0x10;
                  uVar67 = ((int)(short)((ulong)uVar45 >> 0x10) + (int)psVar54[1] & 0xffffffU) >> 1;
                  uVar71 = ((int)(short)((ulong)uVar45 >> 0x20) + (int)psVar54[2] & 0xffffffU) >> 1;
                  uVar75 = ((int)(short)((ulong)uVar45 >> 0x30) + (int)psVar54[3] & 0xffffffU) >> 1;
                  uVar68 = ((int)auVar134._2_2_ + (int)(short)((ulong)uVar19 >> 0x10) & 0xffffffU)
                           >> 1;
                  uVar72 = ((int)auVar134._4_2_ + (int)(short)((ulong)uVar19 >> 0x20) & 0xffffffU)
                           >> 1;
                  uVar76 = ((int)auVar134._6_2_ + (int)(short)((ulong)uVar19 >> 0x30) & 0xffffffU)
                           >> 1;
                  uVar69 = (uint)((int)(short)((ulong)uVar14 >> 0x10) + (int)psVar54[5]) >> 1;
                  uVar73 = (uint)((int)(short)((ulong)uVar14 >> 0x20) + (int)psVar54[6]) >> 1;
                  uVar77 = (uint)((int)(short)((ulong)uVar14 >> 0x30) + (int)psVar54[7]) >> 1;
                  uVar70 = (uint)((int)auVar134._10_2_ + (int)(short)((ulong)uVar23 >> 0x10)) >> 1;
                  uVar74 = (uint)((int)auVar134._12_2_ + (int)(short)((ulong)uVar23 >> 0x20)) >> 1;
                  uVar78 = (uint)((int)auVar134._14_2_ + (int)(short)((ulong)uVar23 >> 0x30)) >> 1;
                  *(ulong *)(psVar54 + 4) =
                       CONCAT17((char)(uVar77 >> 8),
                                CONCAT16((char)uVar77,
                                         CONCAT15((char)(uVar73 >> 8),
                                                  CONCAT14((char)uVar73,
                                                           CONCAT13((char)(uVar69 >> 8),
                                                                    CONCAT12((char)uVar69,
                                                                             (short)((uint)((int)(
                                                  short)uVar14 + (int)psVar54[4]) >> 1)))))));
                  *(ulong *)psVar54 =
                       CONCAT17((char)(uVar75 >> 8),
                                CONCAT16((char)uVar75,
                                         CONCAT15((char)(uVar71 >> 8),
                                                  CONCAT14((char)uVar71,
                                                           CONCAT13((char)(uVar67 >> 8),
                                                                    CONCAT12((char)uVar67,
                                                                             (short)(((int)(short)
                                                  uVar45 + (int)*psVar54 & 0xffffffU) >> 1)))))));
                  *(ulong *)(psVar54 + 0xc) =
                       CONCAT17((char)(uVar78 >> 8),
                                CONCAT16((char)uVar78,
                                         CONCAT15((char)(uVar74 >> 8),
                                                  CONCAT14((char)uVar74,
                                                           CONCAT13((char)(uVar70 >> 8),
                                                                    CONCAT12((char)uVar70,
                                                                             (short)((uint)((int)
                                                  auVar134._8_2_ + (int)(short)uVar23) >> 1)))))));
                  *(ulong *)(psVar54 + 8) =
                       CONCAT17((char)(uVar76 >> 8),
                                CONCAT16((char)uVar76,
                                         CONCAT15((char)(uVar72 >> 8),
                                                  CONCAT14((char)uVar72,
                                                           CONCAT13((char)(uVar68 >> 8),
                                                                    CONCAT12((char)uVar68,
                                                                             (short)(((int)auVar134.
                                                  _0_2_ + (int)(short)uVar19 & 0xffffffU) >> 1))))))
                               );
                } while (uVar51 != 0);
                if (uVar55 == uVar49) goto LAB_00eff494;
              }
            }
          }
          do {
            iVar105 = (int)uVar55;
            uVar67 = iVar41 + iVar105 + 2;
            uVar51 = -(ulong)(uVar67 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar67 << 1;
            uVar55 = uVar55 + 1;
            *(short *)((long)local_f8 + uVar51) =
                 (short)((uint)((int)*(short *)((long)local_178 + (long)(iVar43 + iVar105 + 2) * 2)
                               + (int)*(short *)((long)local_f8 + uVar51)) >> 1);
          } while ((long)uVar55 < (long)uVar49);
        }
      }
LAB_00eff494:
      local_108 = iVar42;
      iVar47 = *(int *)((long)puVar60 + 0x167c) + iVar47;
      *(int *)((long)puVar60 + 0x167c) = iVar47;
    }
    else {
LAB_00efe624:
      memcpy(local_120,param_3,-(ulong)(uVar67 >> 0x1f) & 0xfffffffe00000000 | uVar49 << 1);
      local_108 = FUN_00eef4c0(local_128,
                               (long)local_f8 + (long)*(int *)((long)puVar60 + 0x167c) * 2 + 4,
                               psVar54,uVar49);
      local_108 = local_108 + iVar41;
      iVar47 = *(int *)((long)puVar60 + 0x167c) + iVar47;
      *(int *)((long)puVar60 + 0x167c) = iVar47;
LAB_00efe8e8:
      iVar59 = local_b8;
    }
    iVar42 = *param_2;
    piVar65[6] = 0;
    if (iVar47 < *(int *)(puVar60 + 0x23d)) {
      iVar48 = 0;
      goto LAB_00eff4b4;
    }
    local_100 = param_3;
    if (*(int *)((long)puVar60 + 0x1684) == 0 && local_d0 == 0) {
      local_64[0] = (ushort)(byte)-(char)(0x100 >> (ulong)((*(int *)(puVar60 + 0x2d0) + 1) *
                                                           param_2[1] & 0x1f));
      local_130 = iVar42;
      FUN_00ee1fa4(param_5,0,local_64,8);
      iVar41 = param_2[1];
      if (iVar41 < 1) {
        iVar47 = *(int *)(puVar60 + 0x2d0);
      }
      else {
        lVar56 = 0;
        puVar50 = local_160;
        pauVar63 = local_180;
        do {
          uVar67 = *(uint *)(puVar60 + lVar56 * 0x4ed + 0x2d0);
          uVar49 = (ulong)(int)uVar67;
          if ((int)uVar67 < 1) {
            uVar68 = 0;
          }
          else {
            if (uVar67 < 8) {
              uVar55 = 0;
              uVar68 = 0;
            }
            else {
              uVar122 = (undefined1)uStack_e8;
              uVar123 = (undefined1)((ulong)uStack_e8 >> 8);
              uVar124 = (undefined1)((ulong)uStack_e8 >> 0x10);
              uVar125 = (undefined1)((ulong)uStack_e8 >> 0x18);
              uVar126 = (undefined1)((ulong)uStack_e8 >> 0x20);
              uVar127 = (undefined1)((ulong)uStack_e8 >> 0x28);
              uVar128 = (undefined1)((ulong)uStack_e8 >> 0x30);
              uVar129 = (undefined1)((ulong)uStack_e8 >> 0x38);
              uVar114 = (undefined1)local_f0;
              uVar115 = (undefined1)((ulong)local_f0 >> 8);
              uVar116 = (undefined1)((ulong)local_f0 >> 0x10);
              uVar117 = (undefined1)((ulong)local_f0 >> 0x18);
              uVar118 = (undefined1)((ulong)local_f0 >> 0x20);
              uVar119 = (undefined1)((ulong)local_f0 >> 0x28);
              uVar120 = (undefined1)((ulong)local_f0 >> 0x30);
              uVar121 = (undefined1)((ulong)local_f0 >> 0x38);
              uVar55 = uVar49 & 0xfffffffffffffff8;
              bVar79 = 0;
              bVar80 = 0;
              bVar81 = 0;
              bVar82 = 0;
              bVar83 = 0;
              bVar84 = 0;
              bVar85 = 0;
              bVar86 = 0;
              bVar87 = 0;
              bVar88 = 0;
              bVar89 = 0;
              bVar90 = 0;
              bVar91 = 0;
              bVar92 = 0;
              bVar93 = 0;
              bVar94 = 0;
              bVar95 = 0;
              bVar97 = 0;
              bVar98 = 0;
              bVar99 = 0;
              bVar100 = 0;
              bVar101 = 0;
              bVar102 = 0;
              bVar103 = 0;
              bVar104 = 0;
              bVar106 = 0;
              bVar107 = 0;
              bVar108 = 0;
              bVar109 = 0;
              bVar111 = 0;
              bVar112 = 0;
              bVar113 = 0;
              pauVar58 = pauVar63;
              uVar51 = uVar55;
              do {
                pauVar2 = pauVar58 + -1;
                auVar134 = *pauVar58;
                uVar51 = uVar51 - 8;
                pauVar58 = pauVar58 + 2;
                auVar130[1] = uVar115;
                auVar130[0] = uVar114;
                auVar130[2] = uVar116;
                auVar130[3] = uVar117;
                auVar130[4] = uVar118;
                auVar130[5] = uVar119;
                auVar130[6] = uVar120;
                auVar130[7] = uVar121;
                auVar130[8] = uVar122;
                auVar130[9] = uVar123;
                auVar130[10] = uVar124;
                auVar130[0xb] = uVar125;
                auVar130[0xc] = uVar126;
                auVar130[0xd] = uVar127;
                auVar130[0xe] = uVar128;
                auVar130[0xf] = uVar129;
                auVar130 = NEON_ushl(*pauVar2,auVar130,4);
                auVar24._4_4_ = CONCAT13(uVar121,CONCAT12(uVar120,CONCAT11(uVar119,uVar118))) + 4;
                auVar24._0_4_ = CONCAT13(uVar117,CONCAT12(uVar116,CONCAT11(uVar115,uVar114))) + 4;
                auVar24._8_4_ = CONCAT13(uVar125,CONCAT12(uVar124,CONCAT11(uVar123,uVar122))) + 4;
                auVar24._12_4_ = CONCAT13(uVar129,CONCAT12(uVar128,CONCAT11(uVar127,uVar126))) + 4;
                auVar134 = NEON_ushl(auVar134,auVar24,4);
                iVar47 = CONCAT13(uVar117,CONCAT12(uVar116,CONCAT11(uVar115,uVar114))) + 8;
                uVar114 = (undefined1)iVar47;
                uVar115 = (undefined1)((uint)iVar47 >> 8);
                uVar116 = (undefined1)((uint)iVar47 >> 0x10);
                uVar117 = (undefined1)((uint)iVar47 >> 0x18);
                iVar47 = CONCAT13(uVar121,CONCAT12(uVar120,CONCAT11(uVar119,uVar118))) + 8;
                uVar118 = (undefined1)iVar47;
                uVar119 = (undefined1)((uint)iVar47 >> 8);
                uVar120 = (undefined1)((uint)iVar47 >> 0x10);
                uVar121 = (undefined1)((uint)iVar47 >> 0x18);
                iVar47 = CONCAT13(uVar125,CONCAT12(uVar124,CONCAT11(uVar123,uVar122))) + 8;
                uVar122 = (undefined1)iVar47;
                uVar123 = (undefined1)((uint)iVar47 >> 8);
                uVar124 = (undefined1)((uint)iVar47 >> 0x10);
                uVar125 = (undefined1)((uint)iVar47 >> 0x18);
                iVar47 = CONCAT13(uVar129,CONCAT12(uVar128,CONCAT11(uVar127,uVar126))) + 8;
                uVar126 = (undefined1)iVar47;
                uVar127 = (undefined1)((uint)iVar47 >> 8);
                uVar128 = (undefined1)((uint)iVar47 >> 0x10);
                uVar129 = (undefined1)((uint)iVar47 >> 0x18);
                bVar79 = auVar130[0] | bVar79;
                bVar80 = auVar130[1] | bVar80;
                bVar81 = auVar130[2] | bVar81;
                bVar82 = auVar130[3] | bVar82;
                bVar83 = auVar130[4] | bVar83;
                bVar84 = auVar130[5] | bVar84;
                bVar85 = auVar130[6] | bVar85;
                bVar86 = auVar130[7] | bVar86;
                bVar87 = auVar130[8] | bVar87;
                bVar88 = auVar130[9] | bVar88;
                bVar89 = auVar130[10] | bVar89;
                bVar90 = auVar130[0xb] | bVar90;
                bVar91 = auVar130[0xc] | bVar91;
                bVar92 = auVar130[0xd] | bVar92;
                bVar93 = auVar130[0xe] | bVar93;
                bVar94 = auVar130[0xf] | bVar94;
                bVar95 = auVar134[0] | bVar95;
                bVar97 = auVar134[1] | bVar97;
                bVar98 = auVar134[2] | bVar98;
                bVar99 = auVar134[3] | bVar99;
                bVar100 = auVar134[4] | bVar100;
                bVar101 = auVar134[5] | bVar101;
                bVar102 = auVar134[6] | bVar102;
                bVar103 = auVar134[7] | bVar103;
                bVar104 = auVar134[8] | bVar104;
                bVar106 = auVar134[9] | bVar106;
                bVar107 = auVar134[10] | bVar107;
                bVar108 = auVar134[0xb] | bVar108;
                bVar109 = auVar134[0xc] | bVar109;
                bVar111 = auVar134[0xd] | bVar111;
                bVar112 = auVar134[0xe] | bVar112;
                bVar113 = auVar134[0xf] | bVar113;
              } while (uVar51 != 0);
              bVar95 = bVar95 | bVar79;
              bVar97 = bVar97 | bVar80;
              bVar98 = bVar98 | bVar81;
              bVar99 = bVar99 | bVar82;
              bVar100 = bVar100 | bVar83;
              bVar101 = bVar101 | bVar84;
              bVar102 = bVar102 | bVar85;
              bVar103 = bVar103 | bVar86;
              auVar7[1] = bVar97;
              auVar7[0] = bVar95;
              auVar7[2] = bVar98;
              auVar7[3] = bVar99;
              auVar7[4] = bVar100;
              auVar7[5] = bVar101;
              auVar7[6] = bVar102;
              auVar7[7] = bVar103;
              auVar7[8] = bVar104 | bVar87;
              auVar7[9] = bVar106 | bVar88;
              auVar7[10] = bVar107 | bVar89;
              auVar7[0xb] = bVar108 | bVar90;
              auVar7[0xc] = bVar109 | bVar91;
              auVar7[0xd] = bVar111 | bVar92;
              auVar7[0xe] = bVar112 | bVar93;
              auVar7[0xf] = bVar113 | bVar94;
              auVar8[1] = bVar97;
              auVar8[0] = bVar95;
              auVar8[2] = bVar98;
              auVar8[3] = bVar99;
              auVar8[4] = bVar100;
              auVar8[5] = bVar101;
              auVar8[6] = bVar102;
              auVar8[7] = bVar103;
              auVar8[8] = bVar104 | bVar87;
              auVar8[9] = bVar106 | bVar88;
              auVar8[10] = bVar107 | bVar89;
              auVar8[0xb] = bVar108 | bVar90;
              auVar8[0xc] = bVar109 | bVar91;
              auVar8[0xd] = bVar111 | bVar92;
              auVar8[0xe] = bVar112 | bVar93;
              auVar8[0xf] = bVar113 | bVar94;
              auVar134 = NEON_ext(auVar7,auVar8,8,1);
              uVar68 = CONCAT13(bVar99 | auVar134[3] | bVar103 | auVar134[7],
                                CONCAT12(bVar98 | auVar134[2] | bVar102 | auVar134[6],
                                         CONCAT11(bVar97 | auVar134[1] | bVar101 | auVar134[5],
                                                  bVar95 | auVar134[0] | bVar100 | auVar134[4])));
              if (uVar55 == uVar49) goto LAB_00efea34;
            }
            do {
              lVar53 = uVar55 * 4;
              uVar69 = (uint)uVar55;
              uVar55 = uVar55 + 1;
              uVar68 = *(int *)((long)puVar50 + lVar53) << (ulong)(uVar69 & 0x1f) | uVar68;
            } while ((long)uVar55 < (long)uVar49);
          }
LAB_00efea34:
          *(bool *)((long)puVar60 + lVar56 * 0x2768 + 0x1283) = 0 < (int)uVar68;
          if ((uVar68 != 0) && (1 < (int)uVar67)) {
            FUN_00ee1fa4(param_5,uVar68 - 1,(&PTR_DAT_013ea5b0)[uVar49],8);
            iVar41 = param_2[1];
          }
          lVar56 = lVar56 + 1;
          pauVar63 = (undefined1 (*) [16])(pauVar63[0x276] + 8);
          puVar50 = puVar50 + 0x4ed;
        } while (lVar56 < iVar41);
        iVar47 = *(int *)(puVar60 + 0x2d0);
      }
      if (0 < iVar47) {
        uVar49 = 0;
        lVar44 = 0x1854;
        lVar53 = 0x1806;
        lVar56 = 0x1280;
        do {
          if (0 < iVar41) {
            lVar66 = local_c8 + uVar49 * 6;
            if (uVar49 == 0) {
              lVar61 = 0;
              lVar64 = local_110;
              do {
                if (*(int *)((long)puVar60 + 0x1284) != 0) {
                  if (((lVar61 == 0) && (iVar41 == 2)) &&
                     (FUN_00f128f8(param_5,lVar66), *local_98 == 0)) {
                    FUN_00f12998(param_5,*local_a8);
                  }
                  FUN_00f09318(puVar60,param_5,0,1,0);
                  FUN_00f096cc(param_5,*(undefined1 *)(lVar64 + -0x4f),
                               *(undefined1 *)(lVar64 + -0x4e),lVar64,
                               *(undefined4 *)(puVar60 + 0x23d));
                  iVar41 = param_2[1];
                }
                lVar61 = lVar61 + 1;
                puVar60 = puVar60 + 0x4ed;
                lVar64 = lVar64 + 0x2768;
              } while (lVar61 < iVar41);
            }
            else {
              lVar61 = 0;
              do {
                if (*(int *)((long)puVar60 + lVar56 + 4) != 0) {
                  if (((lVar61 == 0) && (iVar41 == 2)) &&
                     (FUN_00f128f8(param_5,lVar66), local_98[uVar49] == 0)) {
                    FUN_00f12998(param_5,local_a8[uVar49]);
                  }
                  uVar46 = 0;
                  if (*(int *)((long)puVar60 + lVar56) != 0) {
                    uVar46 = 2;
                  }
                  FUN_00f09318(puVar60,param_5,uVar49 & 0xffffffff,1,uVar46);
                  FUN_00f096cc(param_5,((char *)((long)puVar60 + lVar53))[-1],
                               (long)*(char *)((long)puVar60 + lVar53),(long)puVar60 + lVar44,
                               *(undefined4 *)(puVar60 + 0x23d));
                  iVar41 = param_2[1];
                }
                lVar61 = lVar61 + 1;
                puVar60 = puVar60 + 0x4ed;
              } while (lVar61 < iVar41);
            }
          }
          uVar49 = uVar49 + 1;
          lVar56 = lVar56 + 4;
          lVar53 = lVar53 + 0x24;
          lVar44 = lVar44 + 0x140;
          puVar60 = local_a0;
          iVar59 = local_b8;
        } while ((long)uVar49 < (long)*(int *)(local_a0 + 0x2d0));
      }
      if (0 < iVar41) {
        lVar56 = 0;
        puVar50 = local_160;
        do {
          *(undefined4 *)(puVar50 + 1) = 0;
          *puVar50 = 0;
          lVar56 = lVar56 + 1;
          puVar50 = puVar50 + 0x4ed;
        } while (lVar56 < param_2[1]);
      }
      *local_c0 = *(int *)(param_5 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_5 + 0x20)) + -0x20;
      piVar65 = local_c0;
      iVar42 = local_130;
    }
    FUN_00eff7e0(puVar60);
    puVar25 = local_a8;
    uVar49 = local_d8;
    puVar50 = local_138;
    lVar53 = local_140;
    lVar56 = local_148;
    iVar41 = param_2[7];
    iVar47 = (param_2[6] * iVar41) / 1000;
    if (local_d0 == 0) {
      iVar47 = iVar47 - *piVar65;
    }
    iVar43 = 0;
    if (*(int *)(puVar60 + 0x2d0) != 0) {
      iVar43 = iVar47 / *(int *)(puVar60 + 0x2d0);
    }
    iVar47 = 100;
    if (param_2[6] != 10) {
      iVar47 = 0x32;
    }
    iVar47 = (short)iVar43 * iVar47 + piVar65[1] * -2;
    if ((local_d0 == 0) && (0 < *(int *)((long)puVar60 + 0x1684))) {
      iVar47 = iVar47 + (((-0x20 - *(int *)((long)puVar60 + 0x1684) * iVar43) +
                          *(int *)(param_5 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_5 + 0x20)))
                        - *piVar65) * -2;
    }
    if (iVar41 < 0x1389) {
      iVar43 = 5000;
      if ((iVar47 < 0x1389) && (iVar43 = iVar41, iVar41 <= iVar47)) {
        iVar43 = iVar47;
      }
LAB_00efed90:
      if (param_2[1] != 2) goto LAB_00efed58;
LAB_00efed9c:
      uVar46 = *(undefined4 *)((long)puVar60 + 0x11b4);
      iVar41 = param_2[0xf];
      uVar5 = *(undefined4 *)(puVar60 + 0x23c);
      lVar44 = local_c8 + (long)*(int *)((long)puVar60 + 0x1684) * 6;
      puVar3 = local_a8 + *(int *)((long)puVar60 + 0x1684);
      *(undefined4 *)((long)aiStack_1f0 + lVar62 + 0x10) = *(undefined4 *)(puVar60 + 0x23d);
      *(undefined4 *)((long)aiStack_1f0 + lVar62 + 8) = uVar5;
      *(int *)((long)aiStack_1f0 + lVar62) = iVar41;
      FUN_00f10ed0(puVar50,lVar53,lVar56,lVar44,puVar3,&local_90,iVar43,uVar46);
      if (puVar25[*(int *)((long)puVar60 + 0x1684)] == '\0') {
        if (piVar65[7] == 1) {
          *(undefined4 *)(local_1a0 + 1) = 0;
          *local_1a0 = 0;
          memset(local_1a8,0,0x1100);
          local_1b0[2] = 0;
          local_1b0[3] = 0;
          *local_1b0 = 0;
          local_1b0[1] = 0;
          *local_1b8 = 0;
          *(undefined4 *)(puVar60 + 0x725) = 100;
          *(undefined4 *)((long)puVar60 + 0x38e4) = 100;
          local_198[0xa5b] = 10;
          *local_198 = 0;
          *(undefined4 *)((long)puVar60 + 0x38f4) = 0x10000;
          *(undefined4 *)(puVar60 + 0x734) = 1;
        }
        FUN_00f004c0(local_168,local_114);
      }
      else {
        *(undefined1 *)((long)local_158 + (long)*(int *)((long)puVar60 + 0x1684)) = 0;
      }
      if (local_d0 == 0) {
        FUN_00f128f8(param_5,local_c8 + (long)*(int *)((long)puVar60 + 0x1684) * 6);
        if (*(char *)((long)local_158 + (long)*(int *)((long)puVar60 + 0x1684)) == '\0') {
          FUN_00f12998(param_5,local_a8[*(int *)((long)puVar60 + 0x1684)]);
        }
      }
    }
    else {
      iVar43 = iVar41;
      if (iVar41 < iVar47) goto LAB_00efed90;
      if (iVar47 < 0x1389) {
        iVar47 = 5000;
      }
      iVar43 = iVar47;
      if (param_2[1] == 2) goto LAB_00efed9c;
LAB_00efed58:
      *(undefined4 *)local_f8 = *local_150;
      *local_150 = *(undefined4 *)((long)local_f8 + (long)*(int *)(puVar60 + 0x23d) * 2);
    }
    FUN_00f004c0(puVar60,local_114);
    uVar55 = (ulong)(uint)param_2[1];
    iVar41 = local_108;
    if (param_2[1] < 1) {
      auVar134._8_4_ = 1;
      auVar134._0_8_ = 0x100000001;
      auVar134._12_4_ = 1;
    }
    else if ((local_b4 == 2) && (iVar59 == 0)) {
      lVar56 = 0;
      do {
        iVar59 = (param_2[0xe] * 3) / 5;
        bVar26 = iVar4 == 1 && param_2[0xd] != 0;
        iVar47 = iVar43;
        if ((int)uVar55 != 1) {
          iVar47 = *(int *)(local_64 + lVar56 * 2 + -0x16);
          if (lVar56 == 0) {
            if (0 < local_90._4_4_) {
              bVar26 = false;
              iVar105 = 0;
              if (local_cc != 0) {
                iVar105 = param_2[0xe] / local_cc;
              }
              iVar59 = iVar59 - iVar105;
            }
          }
        }
        if (0 < iVar47) {
          FUN_00eff940(puVar60);
          if (lVar56 < *(int *)((long)local_a0 + 0x1684)) {
            if ((lVar56 == 0) || (local_c0[7] == 0)) {
              uVar45 = 2;
            }
            else {
              uVar45 = 1;
            }
          }
          else {
            uVar45 = 0;
          }
          iVar41 = FUN_00f00570(puVar60,local_b0,param_5,uVar45,iVar59,bVar26);
          uVar55 = (ulong)(uint)param_2[1];
        }
        lVar56 = lVar56 + 1;
        *(undefined4 *)((long)puVar60 + 0x123c) = 0;
        *(undefined4 *)((long)puVar60 + 0x167c) = 0;
        *(int *)((long)puVar60 + 0x1684) = *(int *)((long)puVar60 + 0x1684) + 1;
        puVar60 = puVar60 + 0x4ed;
        auVar134._8_4_ = 1;
        auVar134._0_8_ = 0x100000001;
        auVar134._12_4_ = 1;
      } while (lVar56 < (int)uVar55);
    }
    else {
      lVar56 = 0;
      do {
        iVar47 = param_2[0xe];
        iVar105 = iVar47;
        if (local_b4 == 3) {
          if (iVar59 == 0) {
            iVar105 = (iVar47 << 1) / 5;
          }
          else if (iVar59 == 1) {
            iVar110 = iVar47 * 3;
            iVar105 = iVar110 + 3;
            if (-1 < iVar110) {
              iVar105 = iVar110;
            }
            iVar105 = iVar105 >> 2;
          }
        }
        bVar26 = iVar59 == iVar48 && param_2[0xd] != 0;
        iVar110 = iVar43;
        if ((int)uVar55 != 1) {
          iVar110 = *(int *)(local_64 + lVar56 * 2 + -0x16);
          if (lVar56 == 0) {
            if (0 < local_90._4_4_) {
              bVar26 = false;
              iVar131 = 0;
              if (local_cc != 0) {
                iVar131 = iVar47 / local_cc;
              }
              iVar105 = iVar105 - iVar131;
            }
          }
        }
        if (0 < iVar110) {
          FUN_00eff940(puVar60);
          if (lVar56 < *(int *)((long)local_a0 + 0x1684)) {
            if ((lVar56 == 0) || (local_c0[7] == 0)) {
              uVar45 = 2;
            }
            else {
              uVar45 = 1;
            }
          }
          else {
            uVar45 = 0;
          }
          iVar41 = FUN_00f00570(puVar60,local_b0,param_5,uVar45,iVar105,bVar26);
          uVar55 = (ulong)(uint)param_2[1];
        }
        lVar56 = lVar56 + 1;
        *(undefined4 *)((long)puVar60 + 0x123c) = 0;
        *(undefined4 *)((long)puVar60 + 0x167c) = 0;
        *(int *)((long)puVar60 + 0x1684) = *(int *)((long)puVar60 + 0x1684) + 1;
        puVar60 = puVar60 + 0x4ed;
        auVar134._8_4_ = 1;
        auVar134._0_8_ = 0x100000001;
        auVar134._12_4_ = 1;
      } while (lVar56 < (int)uVar55);
    }
    puVar60 = local_a0;
    piVar65 = local_c0;
    iVar47 = *(int *)((long)local_a0 + 0x1684);
    param_3 = local_100 + iVar42 * (int)uVar49;
    local_c0[7] = (uint)(byte)local_a8[(long)iVar47 + -1];
    iVar42 = local_104 - (int)local_d8;
    if ((0 < *local_b0) && (iVar47 == *(int *)(local_a0 + 0x2d0))) {
      if ((int)uVar55 < 1) {
        uVar67 = 0;
        if (local_d0 != 0) goto LAB_00eff25c;
LAB_00eff290:
        FUN_00ee22bc(param_5,uVar67,(iVar47 + 1) * (int)uVar55);
        auVar134._8_4_ = 1;
        auVar134._0_8_ = 0x100000001;
        auVar134._12_4_ = 1;
        iVar47 = *(int *)((long)puVar60 + 0x17d4);
      }
      else {
        uVar49 = 0;
        uVar67 = 0;
        puVar50 = local_188;
        do {
          uVar67 = uVar67 << 1;
          if (0 < *(int *)(local_a0 + uVar49 * 0x4ed + 0x2d0)) {
            lVar56 = 0;
            do {
              pcVar1 = (char *)((long)puVar50 + lVar56);
              lVar56 = lVar56 + 1;
              uVar67 = (uVar67 | (int)*pcVar1) << 1;
            } while (lVar56 < *(int *)(local_a0 + uVar49 * 0x4ed + 0x2d0));
          }
          lVar56 = uVar49 * 0x2768;
          uVar49 = uVar49 + 1;
          puVar50 = puVar50 + 0x4ed;
          uVar67 = uVar67 | (int)*(char *)((long)local_a0 + lVar56 + 0x1283);
        } while (uVar49 != uVar55);
        if (local_d0 == 0) goto LAB_00eff290;
LAB_00eff25c:
        iVar47 = *(int *)((long)local_a0 + 0x17d4);
      }
      if ((iVar47 != 0) && ((param_2[1] == 1 || (*(int *)((long)puVar60 + 0x3f3c) != 0)))) {
        *local_b0 = 0;
      }
      iVar47 = param_2[6];
      uVar67 = (piVar65[1] + *local_b0 * 8) - (iVar47 * param_2[7]) / 1000;
      uVar67 = uVar67 & ((int)uVar67 >> 0x1f ^ 0xffffffffU);
      if (9999 < (int)uVar67) {
        uVar67 = 10000;
      }
      piVar65[1] = uVar67;
      if (*(int *)((long)puVar60 + 0x11b4) <
          (int)((ulong)((long)(short)piVar65[5] * 0xc74) >> 0x10) + 0xd) {
        piVar65[5] = 0;
        piVar65[6] = 1;
      }
      else {
        piVar65[5] = piVar65[5] + iVar47;
        piVar65[6] = 0;
      }
    }
    local_b8 = local_b8 + 1;
    local_104 = iVar42;
  } while (iVar42 != 0);
  iVar48 = piVar65[6];
  local_108 = iVar41;
LAB_00eff4b4:
  uVar67 = param_2[1];
  uVar49 = (ulong)uVar67;
  piVar65[4] = uVar67;
  param_2[0x13] = iVar48;
  iVar41 = *(int *)(puVar60 + 0x23c);
  if (iVar41 == 0x10) {
    uVar68 = (uint)(*(int *)((long)puVar60 + 0x1c) == 0);
  }
  else {
    uVar68 = 0;
  }
  param_2[0x14] = uVar68;
  param_2[0x12] = (short)iVar41 * 1000;
  if (param_2[0xf] == 0) {
    param_2[0x15] = (int)*(short *)((long)puVar60 + 0x4eec);
  }
  else {
    param_2[0x15] = 0;
  }
  if (local_d0 != 0) {
    param_2[6] = local_1bc;
    param_2[9] = local_1c0;
    if (0 < (int)uVar67) {
      if (uVar67 == 1) {
        uVar51 = 0;
      }
      else {
        uVar51 = uVar49 & 0xfffffffe;
        uVar55 = uVar51;
        puVar50 = puVar60;
        do {
          *(undefined4 *)((long)puVar50 + 0x123c) = 0;
          *(undefined4 *)((long)puVar50 + 0x39a4) = 0;
          *(undefined4 *)(puVar50 + 0x249) = 0;
          *(undefined4 *)(puVar50 + 0x736) = 0;
          uVar55 = uVar55 - 2;
          puVar50 = puVar50 + 0x9da;
        } while (uVar55 != 0);
        if (uVar51 == uVar49) goto LAB_00eff5b8;
      }
      puVar52 = (undefined4 *)((long)puVar60 + uVar51 * 0x2768 + 0x123c);
      lVar62 = uVar49 - uVar51;
      do {
        *puVar52 = 0;
        puVar52[3] = 0;
        lVar62 = lVar62 + -1;
        puVar52 = puVar52 + 0x9da;
      } while (lVar62 != 0);
    }
  }
LAB_00eff5b8:
  cVar6 = *(char *)((long)puVar60 + 0x12ad);
  param_2[0x17] = (int)cVar6;
  param_2[0x18] =
       (int)*(short *)(&DAT_002df952 +
                      (long)*(char *)((long)puVar60 + 0x12ae) * 2 +
                      (long)(char)((uint)(int)cVar6 >> 1) * 4);
  return local_108;
}

