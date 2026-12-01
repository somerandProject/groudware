// rea decompile_all
// name: FUN_00f04438
// address: 0xf04438
// body: available
// range: 0xf04438-0xf06203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f04438(long param_1,void *param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 long param_13,undefined4 param_14,short param_15)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte bVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  bool bVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined4 *puVar28;
  int iVar29;
  uint uVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  ulong uVar34;
  short *psVar35;
  uint uVar36;
  undefined1 *puVar37;
  undefined2 *puVar38;
  ulong uVar39;
  char cVar40;
  uint uVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  int iVar45;
  uint uVar46;
  ulong uVar47;
  int *piVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  uint uVar52;
  long lVar53;
  void *pvVar54;
  int iVar55;
  ulong uVar56;
  uint uVar57;
  undefined1 auVar58 [16];
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined1 auVar66 [16];
  int aiStack_7ffffffc [536870583];
  long alStack_520 [3];
  int aiStack_508 [26];
  undefined8 uStack_4a0;
  uint auStack_498 [2];
  long local_490;
  int *local_488;
  undefined8 uStack_480;
  long local_478;
  ulong local_470;
  undefined1 *local_468;
  long local_460;
  long local_458;
  long local_450;
  undefined8 *local_448;
  undefined8 *local_440;
  long local_438;
  uint local_42c;
  long local_428;
  void *local_420;
  long local_418;
  uint local_40c;
  long local_408;
  long local_400;
  uint local_3f4;
  long local_3f0;
  int local_3e4;
  long local_3e0;
  long local_3d8;
  int local_3cc;
  uint local_3c8;
  undefined4 local_3c4;
  long local_3c0;
  long local_3b8;
  long local_3b0;
  long local_3a8;
  long local_3a0;
  long local_398;
  undefined8 *local_390;
  long local_388;
  int local_37c;
  long local_378;
  long local_370;
  long local_368;
  long local_360;
  int local_354;
  void *local_350;
  long local_348;
  long local_340;
  long lStack_338;
  long local_330;
  long lStack_328;
  long local_320;
  long lStack_318;
  long local_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long local_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long local_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long local_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long local_290;
  long lStack_288;
  long local_278;
  long local_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  undefined8 uStack_218;
  long local_210;
  undefined8 uStack_208;
  long local_200;
  undefined8 uStack_1f8;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  undefined8 uStack_1c8;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  ulong local_168;
  long local_160;
  undefined8 uStack_158;
  undefined1 auStack_14c [28];
  undefined8 auStack_130 [16];
  int local_ac;
  undefined8 *local_a8;
  
  local_468 = (undefined1 *)&local_490;
  local_354 = *(int *)((long)param_2 + 0x10e8);
  lVar49 = -((ulong)*(uint *)(param_1 + 0x1214) * 0x514 + 0xf & 0xffffffffff0);
  puVar25 = (undefined8 *)((long)auStack_498 + lVar49 + 8);
  local_3a8 = param_6;
  local_3a0 = param_7;
  local_398 = param_8;
  memset(puVar25,0,(long)*(int *)(param_1 + 0x1214) * 0x514);
  iVar55 = *(int *)(param_1 + 0x1214);
  if (0 < iVar55) {
    lVar33 = 0;
    puVar27 = puVar25;
    do {
      bVar11 = *(byte *)(param_3 + 0x22);
      *(undefined4 *)(puVar27 + 0xa2) = 0;
      uVar57 = (int)lVar33 + (uint)bVar11 & 3;
      *(uint *)(puVar27 + 0xa1) = uVar57;
      *(uint *)((long)puVar27 + 0x50c) = uVar57;
      lVar33 = lVar33 + 1;
      puVar27[0xa0] = *(undefined8 *)((long)param_2 + 0x10e0);
      *(undefined4 *)(puVar27 + 0x80) =
           *(undefined4 *)((long)param_2 + (long)*(int *)(param_1 + 0x11f0) * 4 + 0x4fc);
      uVar21 = *(undefined8 *)((long)param_2 + 0xf20);
      uVar63 = *(undefined8 *)((long)param_2 + 0xf38);
      uVar59 = *(undefined8 *)((long)param_2 + 0xf30);
      uVar22 = *(undefined8 *)((long)param_2 + 0xf00);
      uVar60 = *(undefined8 *)((long)param_2 + 0xf08);
      uVar65 = *(undefined8 *)((long)param_2 + 0xf18);
      uVar61 = *(undefined8 *)((long)param_2 + 0xf10);
      puVar27[5] = *(undefined8 *)((long)param_2 + 0xf28);
      puVar27[4] = uVar21;
      puVar27[7] = uVar63;
      puVar27[6] = uVar59;
      puVar27[1] = uVar60;
      *puVar27 = uVar22;
      puVar27[3] = uVar65;
      puVar27[2] = uVar61;
      uVar59 = *(undefined8 *)((long)param_2 + 0x1088);
      uVar60 = *(undefined8 *)((long)param_2 + 0x1080);
      uVar61 = *(undefined8 *)((long)param_2 + 0x1090);
      puVar27[0x97] = *(undefined8 *)((long)param_2 + 0x1098);
      puVar27[0x96] = uVar61;
      auVar66 = *(undefined1 (*) [16])((long)param_2 + 0x10c0);
      auVar58 = *(undefined1 (*) [16])((long)param_2 + 0x10d0);
      uVar22 = *(undefined8 *)((long)param_2 + 0x10a8);
      uVar21 = *(undefined8 *)((long)param_2 + 0x10a0);
      uVar65 = *(undefined8 *)((long)param_2 + 0x10b8);
      uVar61 = *(undefined8 *)((long)param_2 + 0x10b0);
      puVar27[0x95] = uVar59;
      puVar27[0x94] = uVar60;
      puVar27[0x9f] = auVar58._8_8_;
      puVar27[0x9e] = auVar58._0_8_;
      puVar27[0x9d] = auVar66._8_8_;
      puVar27[0x9c] = auVar66._0_8_;
      puVar27[0x9b] = uVar65;
      puVar27[0x9a] = uVar61;
      puVar27[0x99] = uVar22;
      puVar27[0x98] = uVar21;
      iVar55 = *(int *)(param_1 + 0x1214);
      puVar27 = (undefined8 *)((long)puVar27 + 0x514);
    } while (lVar33 < iVar55);
  }
  cVar40 = *(char *)(param_3 + 0x1d);
  cVar12 = *(char *)(param_3 + 0x1e);
  local_ac = 0;
  uVar46 = *(uint *)(param_1 + 0x11ec);
  uVar34 = (ulong)uVar46;
  uVar57 = uVar46;
  if (0x27 < (int)uVar46) {
    uVar57 = 0x28;
  }
  if (cVar40 == '\x02') {
    uVar30 = *(uint *)(param_1 + 0x11e4);
    uVar39 = (ulong)(int)uVar30;
    if (0 < (int)uVar30) {
      if (uVar30 < 8) {
        uVar47 = 0;
      }
      else {
        uVar47 = uVar39 & 0xfffffffffffffff8;
        auVar58._0_8_ = CONCAT44(uVar57,uVar57);
        auVar58._8_4_ = uVar57;
        auVar58._12_4_ = uVar57;
        puVar27 = (undefined8 *)(param_13 + 0x10);
        auVar66._8_8_ = auVar58._8_8_;
        auVar66._0_8_ = auVar58._0_8_;
        uVar56 = uVar47;
        do {
          puVar1 = puVar27 + -2;
          puVar17 = puVar27 + -1;
          puVar18 = puVar27 + 1;
          uVar61 = *puVar27;
          uVar56 = uVar56 - 8;
          puVar27 = puVar27 + 4;
          auVar19._4_4_ = (int)((ulong)*puVar1 >> 0x20) + -3;
          auVar19._0_4_ = (int)*puVar1 + -3;
          auVar19._8_4_ = (int)*puVar17 + -3;
          auVar19._12_4_ = (int)((ulong)*puVar17 >> 0x20) + -3;
          auVar58 = NEON_smin(auVar58,auVar19,4);
          auVar20._4_4_ = (int)((ulong)uVar61 >> 0x20) + -3;
          auVar20._0_4_ = (int)uVar61 + -3;
          auVar20._8_4_ = (int)*puVar18 + -3;
          auVar20._12_4_ = (int)((ulong)*puVar18 >> 0x20) + -3;
          auVar66 = NEON_smin(auVar66,auVar20,4);
        } while (uVar56 != 0);
        auVar58 = NEON_smin(auVar58,auVar66,4);
        uVar57 = NEON_sminv(auVar58,4);
        if (uVar47 == uVar39) goto LAB_00f04650;
      }
      do {
        lVar33 = uVar47 * 4;
        uVar47 = uVar47 + 1;
        uVar30 = *(int *)(param_13 + lVar33) - 3;
        if ((int)uVar30 <= (int)uVar57) {
          uVar57 = uVar30;
        }
      } while ((long)uVar47 < (long)uVar39);
    }
  }
  else if (0 < local_354) {
    if ((int)(local_354 - 3U) <= (int)uVar57) {
      uVar57 = local_354 - 3U;
    }
  }
LAB_00f04650:
  iVar29 = *(int *)(param_1 + 0x11f0);
  bVar24 = *(char *)(param_3 + 0x1f) != '\x04';
  uVar39 = (ulong)(uint)(*(int *)(param_1 + 0x11e8) + iVar29);
  lVar51 = (long)puVar25 - (uVar39 * 4 + 0xf & 0x7fffffff0);
  lVar53 = lVar51 - (uVar39 * 2 + 0xf & 0x3fffffff0);
  lVar33 = lVar53 - (uVar34 * 4 + 0xf & 0x7fffffff0);
  *(int *)((long)param_2 + 0x10f0) = iVar29;
  *(int *)((long)param_2 + 0x10ec) = iVar29;
  iVar45 = *(int *)(param_1 + 0x11e4);
  pvVar54 = (void *)((long)param_2 + (long)iVar29 * 2);
  if (0 < iVar45) {
    local_3b0 = param_11;
    local_3b8 = param_10;
    local_3c0 = param_9;
    lVar31 = 0;
    local_3c4 = param_14;
    local_3c8 = bVar24 ^ 1;
    local_470 = (ulong)uVar57;
    local_488 = (int *)((long)aiStack_7ffffffc + lVar49 + 0x80000590);
    local_490 = (long)aiStack_7ffffffc + lVar49 + 0x8000007c;
    local_478 = -(long)(int)uVar57;
    uStack_480._4_4_ = -uVar57;
    local_3cc = (int)*(short *)(&DAT_002df952 +
                               (long)cVar12 * 2 + (long)(char)((uint)(int)cVar40 >> 1) * 4);
    local_42c = (uint)bVar24 << 1 ^ 3;
    local_440 = (undefined8 *)(lVar33 + 0x10);
    local_450 = (long)param_15;
    local_460 = lVar53 + 8;
    local_408 = param_12;
    local_458 = lVar51 + 0x10;
    iVar55 = 0;
    local_448 = (undefined8 *)((long)auStack_130 + lVar49);
    local_418 = param_13;
    local_438 = lVar53;
    local_428 = param_1;
    local_420 = param_2;
    local_40c = uVar57;
    local_400 = param_3;
    local_390 = puVar25;
    local_378 = lVar33;
    local_360 = lVar51;
    local_350 = pvVar54;
    do {
      iVar32 = (int)uVar34;
      iVar29 = 0x66666667;
      iVar45 = 0x514;
      uVar30 = (uint)lVar31;
      uVar46 = *(uint *)(local_3c0 + lVar31 * 4);
      lVar49 = local_3a8 + (ulong)((local_3c8 | uVar30 >> 1) << 4) * 2;
      *(undefined4 *)((long)param_2 + 0x10fc) = 0;
      local_160 = CONCAT44(local_160._4_4_,uVar46);
      local_348 = lVar31;
      if (cVar40 == '\x02') {
        local_354 = *(int *)(param_13 + lVar31 * 4);
        if ((local_42c & uVar30) == 0) {
          if (lVar31 == 2) {
            uVar46 = *(uint *)(param_1 + 0x1214);
            uVar36 = 0;
            uVar34 = (ulong)uVar46;
            if (1 < (int)uVar46) {
              lVar51 = 1;
              piVar48 = local_488;
              iVar55 = *(int *)(local_390 + 0xa2);
              do {
                iVar13 = *piVar48;
                piVar48 = piVar48 + 0x145;
                uVar52 = (uint)lVar51;
                if (iVar55 <= iVar13) {
                  iVar13 = iVar55;
                  uVar52 = uVar36;
                }
                uVar36 = uVar52;
                lVar51 = lVar51 + 1;
                iVar55 = iVar13;
              } while (lVar51 < (int)uVar46);
            }
            if (0 < (int)uVar46) {
              uVar39 = (ulong)uVar36;
              if (uVar46 == 1) {
                uVar42 = 0;
              }
              else {
                uVar47 = 0;
                uVar42 = uVar34 & 0xfffffffe;
                uVar56 = uVar39;
                puVar25 = local_390;
                do {
                  if (uVar56 != 0) {
                    iVar45 = *(int *)(puVar25 + 0xa2);
                  }
                  if ((uVar47 | 1) != uVar39) {
                    iVar29 = *(int *)((long)puVar25 + 0xa24);
                  }
                  if (uVar56 != 0) {
                    iVar45 = iVar45 + 0x7ffffff;
                    *(int *)(puVar25 + 0xa2) = iVar45;
                  }
                  if ((uVar47 | 1) != uVar39) {
                    *(int *)((long)puVar25 + 0xa24) = iVar29 + 0x7ffffff;
                  }
                  uVar47 = uVar47 + 2;
                  puVar25 = puVar25 + 0x145;
                  uVar56 = uVar56 - 2;
                } while (uVar47 != uVar42);
                if (uVar42 == uVar34) goto LAB_00f04a2c;
              }
              lVar53 = uVar39 - uVar42;
              lVar51 = uVar34 - uVar42;
              piVar48 = (int *)(local_490 + uVar42 * 0x514);
              do {
                if (lVar53 != 0) {
                  *piVar48 = *piVar48 + 0x7ffffff;
                }
                lVar53 = lVar53 + -1;
                lVar51 = lVar51 + -1;
                piVar48 = piVar48 + 0x145;
              } while (lVar51 != 0);
            }
LAB_00f04a2c:
            if (0 < (int)uVar57) {
              iVar45 = local_ac + uVar57;
              puVar37 = (undefined1 *)(param_5 + local_478);
              puVar38 = (undefined2 *)((long)local_350 + local_478 * 2);
              uVar34 = local_470;
              iVar55 = uStack_480._4_4_;
              do {
                iVar29 = (iVar45 + -1) % 0x28;
                iVar45 = iVar29 + 0x28;
                if (-1 < iVar29) {
                  iVar45 = iVar29;
                }
                lVar51 = (long)iVar45 * 4 + (long)(int)uVar36 * 0x514;
                *puVar37 = (char)((*(uint *)((long)local_390 + lVar51 + 0x220) >> 9) + 1 >> 1);
                uVar39 = (long)*(int *)(param_12 + 4) *
                         (long)*(int *)((long)local_390 + lVar51 + 0x2c0);
                iVar29 = (int)(uVar39 >> 0x10);
                uVar5 = 0x8000;
                if (-0x20002001 < iVar29) {
                  uVar5 = (short)((int)(uVar39 >> 0x1d) + 1U >> 1);
                }
                uVar6 = 0x7fff;
                if (iVar29 < 0x1fffe000) {
                  uVar6 = uVar5;
                }
                *puVar38 = uVar6;
                uVar34 = uVar34 - 1;
                iVar29 = iVar55 + *(int *)((long)param_2 + 0x10f0);
                iVar55 = iVar55 + 1;
                *(undefined4 *)((long)param_2 + (long)iVar29 * 4 + 0x500) =
                     *(undefined4 *)((long)local_390 + lVar51 + 0x400);
                puVar37 = puVar37 + 1;
                puVar38 = puVar38 + 1;
              } while (uVar34 != 0);
              iVar32 = *(int *)(param_1 + 0x11ec);
            }
            iVar55 = 0;
          }
          iVar45 = ((-2 - local_354) + *(int *)(param_1 + 0x11f0)) - *(int *)(param_1 + 0x1220);
          FUN_00eeb544(local_438 + (long)iVar45 * 2,
                       (void *)((long)param_2 + (long)(int)(iVar45 + iVar32 * uVar30) * 2),lVar49,
                       *(int *)(param_1 + 0x11f0) - iVar45,*(int *)(param_1 + 0x1220),
                       *(undefined4 *)(param_1 + 0x13f4));
          uVar7 = *(undefined4 *)(param_1 + 0x11f0);
          bVar24 = true;
          *(undefined4 *)((long)param_2 + 0x10fc) = 1;
          *(undefined4 *)((long)param_2 + 0x10ec) = uVar7;
          cVar40 = *(char *)(param_3 + 0x1d);
          uVar46 = (uint)local_160;
        }
        else {
          bVar24 = false;
          cVar40 = '\x02';
        }
      }
      else {
        bVar24 = false;
      }
      lVar51 = local_348 * 4;
      iVar29 = *(int *)(param_12 + lVar51);
      uVar30 = *(uint *)(param_1 + 0x1214);
      uVar34 = (ulong)uVar30;
      iVar32 = *(int *)(param_13 + lVar51);
      iVar45 = iVar29;
      if (iVar29 < 2) {
        iVar45 = 1;
      }
      iVar13 = iVar45 << (ulong)((int)LZCOUNT(iVar45) - 1U & 0x1f);
      iVar2 = -(int)LZCOUNT(iVar45);
      iVar16 = iVar2 + 0x3e;
      iVar45 = iVar13 >> 0x10;
      uVar36 = 0;
      if (iVar45 != 0) {
        uVar36 = 0x1fffffff / iVar45;
      }
      uVar52 = iVar2 + 0xf;
      uVar36 = (int)((ulong)(((long)-((-((ulong)(uVar36 >> 0xf) & 1) & 0xfffffff800000000 |
                                      ((ulong)uVar36 & 0xffff) << 0x13) * (long)iVar13 &
                                     0xfffffff800000000) >> 0x20) * (long)(int)uVar36) >> 0x10) +
               uVar36 * 0x10000;
      if (uVar52 == 0 || iVar16 < 0x2f) {
        uVar41 = 0x2f - iVar16;
        uVar3 = -0x80000000 >> (uVar41 & 0x1f);
        uVar14 = 0x7fffffff >> (ulong)(uVar41 & 0x1f);
        if ((int)uVar14 < (int)uVar3) {
          uVar52 = uVar3;
          if ((int)uVar36 <= (int)uVar3) {
            if ((int)uVar14 <= (int)uVar36) {
              uVar14 = uVar36;
            }
            uVar52 = uVar14;
          }
        }
        else {
          uVar52 = uVar14;
          if (((int)uVar36 <= (int)uVar14) && (uVar52 = uVar3, (int)uVar3 <= (int)uVar36)) {
            uVar52 = uVar36;
          }
        }
        uVar52 = uVar52 << (ulong)(uVar41 & 0x1f);
      }
      else {
        uVar52 = (int)uVar36 >> (uVar52 & 0x1f);
        if (0x4e < iVar16) {
          uVar52 = 0;
        }
      }
      uVar36 = *(uint *)(param_1 + 0x11ec);
      if (0 < (int)uVar36) {
        uVar39 = (ulong)(int)uVar36;
        lVar53 = (long)((ulong)(((int)uVar52 >> 4) + 1) << 0x20) >> 0x21;
        if (uVar36 < 8) {
          uVar56 = 0;
        }
        else {
          local_170 = CONCAT44(local_170._4_4_,iVar32);
          uVar56 = uVar39 & 0xfffffffffffffff8;
          puVar25 = (undefined8 *)(param_4 + 8);
          uVar47 = uVar56;
          puVar27 = local_440;
          do {
            uVar61 = puVar25[-1];
            uVar65 = *puVar25;
            puVar25 = puVar25 + 2;
            uVar47 = uVar47 - 8;
            puVar27[-1] = CONCAT44((int)((ulong)(lVar53 * (int)(short)((ulong)uVar61 >> 0x30)) >>
                                        0x10),
                                   (int)((ulong)(lVar53 * (int)(short)((ulong)uVar61 >> 0x20)) >>
                                        0x10));
            puVar27[-2] = CONCAT44((int)((ulong)(lVar53 * (int)(short)((ulong)uVar61 >> 0x10)) >>
                                        0x10),(int)((ulong)(lVar53 * (int)(short)uVar61) >> 0x10));
            puVar27[1] = CONCAT44((int)((ulong)(lVar53 * (int)(short)((ulong)uVar65 >> 0x30)) >>
                                       0x10),
                                  (int)((ulong)(lVar53 * (int)(short)((ulong)uVar65 >> 0x20)) >>
                                       0x10));
            *puVar27 = CONCAT44((int)((ulong)(lVar53 * (int)(short)((ulong)uVar65 >> 0x10)) >> 0x10)
                                ,(int)((ulong)(lVar53 * (int)(short)uVar65) >> 0x10));
            puVar27 = puVar27 + 4;
          } while (uVar47 != 0);
          param_3 = local_400;
          param_12 = local_408;
          uVar57 = local_40c;
          local_370 = lVar51;
          local_368 = lVar49;
          local_168 = uVar34;
          if (uVar56 == uVar39) goto LAB_00f04dec;
        }
        lVar31 = uVar39 - uVar56;
        puVar28 = (undefined4 *)(local_378 + uVar56 * 4);
        psVar35 = (short *)(param_4 + uVar56 * 2);
        do {
          lVar31 = lVar31 + -1;
          *puVar28 = (int)((ulong)(*psVar35 * lVar53) >> 0x10);
          puVar28 = puVar28 + 1;
          psVar35 = psVar35 + 1;
        } while (lVar31 != 0);
      }
LAB_00f04dec:
      iVar45 = (int)cVar40;
      lVar53 = local_3a0 + (ulong)(uint)((int)local_348 * 5) * 2;
      lVar31 = local_398 + (ulong)(uint)((int)local_348 * 0x18) * 2;
      if (bVar24) {
        if (local_348 == 0) {
          uVar52 = (uint)((ulong)(local_450 * (int)uVar52) >> 0xe) & 0xfffffffc;
        }
        iVar16 = *(int *)((long)param_2 + 0x10ec);
        iVar13 = iVar16 + (-2 - iVar32);
        if (iVar13 < iVar16) {
          lVar26 = (long)iVar13;
          uVar39 = iVar16 - lVar26;
          lVar43 = (long)(int)uVar52;
          lVar44 = lVar26;
          if (7 < uVar39) {
            local_170 = CONCAT44(local_170._4_4_,iVar32);
            puVar25 = (undefined8 *)(local_460 + lVar26 * 2);
            uVar56 = uVar39 & 0xfffffffffffffff8;
            lVar44 = uVar56 + lVar26;
            puVar27 = (undefined8 *)(local_458 + lVar26 * 4);
            uVar47 = uVar56;
            do {
              uVar61 = puVar25[-1];
              uVar65 = *puVar25;
              puVar25 = puVar25 + 2;
              uVar47 = uVar47 - 8;
              puVar27[-1] = CONCAT44((int)((ulong)(lVar43 * (int)(short)((ulong)uVar61 >> 0x30)) >>
                                          0x10),
                                     (int)((ulong)(lVar43 * (int)(short)((ulong)uVar61 >> 0x20)) >>
                                          0x10));
              puVar27[-2] = CONCAT44((int)((ulong)(lVar43 * (int)(short)((ulong)uVar61 >> 0x10)) >>
                                          0x10),(int)((ulong)(lVar43 * (int)(short)uVar61) >> 0x10))
              ;
              puVar27[1] = CONCAT44((int)((ulong)(lVar43 * (int)(short)((ulong)uVar65 >> 0x30)) >>
                                         0x10),
                                    (int)((ulong)(lVar43 * (int)(short)((ulong)uVar65 >> 0x20)) >>
                                         0x10));
              *puVar27 = CONCAT44((int)((ulong)(lVar43 * (int)(short)((ulong)uVar65 >> 0x10)) >>
                                       0x10),(int)((ulong)(lVar43 * (int)(short)uVar65) >> 0x10));
              puVar27 = puVar27 + 4;
            } while (uVar47 != 0);
            param_3 = local_400;
            param_12 = local_408;
            param_13 = local_418;
            uVar57 = local_40c;
            local_388 = lVar31;
            local_37c = iVar45;
            if (uVar39 == uVar56) goto LAB_00f04fd8;
          }
          lVar26 = iVar16 - lVar44;
          psVar35 = (short *)(local_438 + lVar44 * 2);
          puVar28 = (undefined4 *)(local_360 + lVar44 * 4);
          do {
            lVar26 = lVar26 + -1;
            *puVar28 = (int)((ulong)(*psVar35 * lVar43) >> 0x10);
            psVar35 = psVar35 + 1;
            puVar28 = puVar28 + 1;
          } while (lVar26 != 0);
        }
      }
LAB_00f04fd8:
      iVar13 = *(int *)((long)param_2 + 0x10f8);
      uVar46 = (uVar46 & 0x1fffe) << 0xf | (int)(uint)local_160 >> 2;
      if (iVar29 == iVar13) {
      }
      else {
        iVar16 = -iVar13;
        if (-1 < iVar13) {
          iVar16 = iVar13;
        }
        iVar2 = -iVar29;
        if (-1 < iVar29) {
          iVar2 = iVar29;
        }
        iVar13 = iVar13 << (ulong)((int)LZCOUNT(iVar16) - 1U & 0x1f);
        iVar29 = iVar29 << (ulong)((int)LZCOUNT(iVar2) - 1U & 0x1f);
        iVar2 = (1 - (int)LZCOUNT(iVar2)) + (int)LZCOUNT(iVar16);
        iVar4 = iVar29 >> 0x10;
        iVar16 = iVar2 + 0x1c;
        sVar15 = 0;
        if (iVar4 != 0) {
          sVar15 = (short)(0x1fffffff / iVar4);
        }
        lVar44 = (long)sVar15 * (long)iVar13;
        uVar36 = (int)((ulong)((long)sVar15 *
                              (long)(int)(iVar13 - ((uint)((ulong)((lVar44 >> 0x10) * (long)iVar29)
                                                          >> 0x1d) & 0xfffffff8))) >> 0x10) +
                 (int)((ulong)lVar44 >> 0x10);
        if (iVar16 < 0x10) {
          uVar14 = 0x10 - iVar16;
          uVar52 = -0x80000000 >> (uVar14 & 0x1f);
          uVar3 = 0x7fffffff >> (ulong)(uVar14 & 0x1f);
          if ((int)uVar3 < (int)uVar52) {
            uVar41 = uVar52;
            if ((int)uVar36 <= (int)uVar52) {
              if ((int)uVar3 <= (int)uVar36) {
                uVar3 = uVar36;
              }
              uVar41 = uVar3;
            }
          }
          else {
            uVar41 = uVar3;
            if (((int)uVar36 <= (int)uVar3) && (uVar41 = uVar52, (int)uVar52 <= (int)uVar36)) {
              uVar41 = uVar36;
            }
          }
          iVar29 = uVar41 << (ulong)(uVar14 & 0x1f);
        }
        else {
          iVar29 = (int)uVar36 >> (iVar2 + 0xcU & 0x1f);
          if (0x2f < iVar16) {
            iVar29 = 0;
          }
        }
        if (0 < *(int *)(param_1 + 0x11f0)) {
          lVar44 = (long)(*(int *)((long)param_2 + 0x10f0) - *(int *)(param_1 + 0x11f0));
          do {
            lVar26 = lVar44 + 1;
            *(int *)((long)param_2 + lVar44 * 4 + 0x500) =
                 (int)((ulong)((long)*(int *)((long)param_2 + lVar44 * 4 + 0x500) * (long)iVar29) >>
                      0x10);
            lVar44 = lVar26;
          } while (lVar26 < *(int *)((long)param_2 + 0x10f0));
        }
        if ((iVar45 == 2) && (*(int *)((long)param_2 + 0x10fc) == 0)) {
          iVar32 = *(int *)((long)param_2 + 0x10ec) + (-2 - iVar32);
          iVar13 = *(int *)((long)param_2 + 0x10ec) - uVar57;
          if (iVar32 < iVar13) {
            lVar26 = (long)iVar32;
            lVar43 = (long)iVar13;
            lVar44 = lVar43;
            if (lVar43 <= lVar26 + 1) {
              lVar44 = lVar26 + 1;
            }
            uVar39 = lVar44 - lVar26;
            lVar50 = (long)iVar29;
            lVar44 = lVar26;
            if (7 < uVar39) {
              uVar56 = uVar39 & 0xfffffffffffffff8;
              lVar44 = uVar56 + lVar26;
              piVar48 = (int *)(local_458 + lVar26 * 4);
              uVar47 = uVar56;
              do {
                uVar47 = uVar47 - 8;
                *(ulong *)(piVar48 + -2) =
                     CONCAT44((int)((ulong)(lVar50 * (int)((ulong)*(undefined8 *)(piVar48 + -2) >>
                                                          0x20)) >> 0x10),
                              (int)((ulong)(lVar50 * (int)*(undefined8 *)(piVar48 + -2)) >> 0x10));
                *(ulong *)(piVar48 + -4) =
                     CONCAT44((int)((ulong)(lVar50 * (int)((ulong)*(undefined8 *)(piVar48 + -4) >>
                                                          0x20)) >> 0x10),
                              (int)((ulong)(lVar50 * (int)*(undefined8 *)(piVar48 + -4)) >> 0x10));
                *(ulong *)(piVar48 + 2) =
                     CONCAT44((int)((ulong)(lVar50 * piVar48[3]) >> 0x10),
                              (int)((ulong)(lVar50 * piVar48[2]) >> 0x10));
                *(ulong *)piVar48 =
                     CONCAT44((int)((ulong)(lVar50 * piVar48[1]) >> 0x10),
                              (int)((ulong)(lVar50 * *piVar48) >> 0x10));
                piVar48 = piVar48 + 8;
              } while (uVar47 != 0);
              if (uVar39 == uVar56) goto LAB_00f052c4;
            }
            do {
              lVar26 = lVar44 * 4;
              lVar44 = lVar44 + 1;
              *(int *)(local_360 + lVar26) =
                   (int)((ulong)(*(int *)(local_360 + lVar26) * lVar50) >> 0x10);
            } while (lVar44 < lVar43);
          }
        }
LAB_00f052c4:
        local_3f4 = uVar46;
        local_3f0 = lVar53;
        local_3e4 = iVar55;
        local_3e0 = param_4;
        local_3d8 = param_5;
        local_388 = lVar31;
        local_37c = iVar45;
        local_370 = lVar51;
        local_368 = lVar49;
        if (0 < (int)uVar30) {
          local_340 = (long)iVar29;
          puVar25 = local_448;
          lStack_338 = local_340;
          local_170 = local_340;
          do {
            puVar25[0x34] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x34] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x34]) >> 0x10));
            uVar61 = puVar25[-0x6c];
            puVar25[-0x6b] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[-0x6b] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[-0x6b]) >> 0x10));
            puVar25[-0x6c] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            uVar61 = puVar25[-0x6a];
            puVar25[-0x69] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[-0x69] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[-0x69]) >> 0x10));
            puVar25[-0x6a] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            uVar61 = puVar25[-0x68];
            puVar25[-0x67] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[-0x67] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[-0x67]) >> 0x10));
            puVar25[-0x68] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            *(int *)(puVar25 + -0x66) =
                 (int)((ulong)(*(int *)(puVar25 + -0x66) * local_170) >> 0x10);
            *(int *)((long)puVar25 + -0x32c) =
                 (int)((ulong)(*(int *)((long)puVar25 + -0x32c) * local_170) >> 0x10);
            uVar61 = puVar25[-0x65];
            puVar25[-0x65] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            *(int *)(puVar25 + 0x2e) = (int)((ulong)(*(int *)(puVar25 + 0x2e) * local_170) >> 0x10);
            *(int *)((long)puVar25 + 0x174) =
                 (int)((ulong)(*(int *)((long)puVar25 + 0x174) * local_170) >> 0x10);
            puVar25[0x29] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x29] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x29]) >> 0x10));
            puVar25[0x28] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x28] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x28]) >> 0x10));
            puVar25[0x2b] =
                 CONCAT44((int)((ulong)(lStack_338 * *(int *)((long)puVar25 + 0x15c)) >> 0x10),
                          (int)((ulong)(local_340 * *(int *)(puVar25 + 0x2b)) >> 0x10));
            puVar25[0x2a] =
                 CONCAT44((int)((ulong)(lStack_338 * *(int *)((long)puVar25 + 0x154)) >> 0x10),
                          (int)((ulong)(local_340 * *(int *)(puVar25 + 0x2a)) >> 0x10));
            puVar25[0x2d] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x2d] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x2d]) >> 0x10));
            puVar25[0x2c] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x2c] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x2c]) >> 0x10));
            uVar61 = puVar25[0x2f];
            puVar25[0x30] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x30] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x30]) >> 0x10));
            puVar25[0x2f] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            uVar61 = puVar25[0x31];
            puVar25[0x32] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x32] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x32]) >> 0x10));
            puVar25[0x31] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)uVar61 >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)uVar61) >> 0x10));
            uStack_1f8 = puVar25[0x23];
            uStack_1c8 = puVar25[0x11];
            local_330 = (long)(int)puVar25[0x19];
            lStack_328 = (long)(int)((ulong)puVar25[0x19] >> 0x20);
            uStack_208 = puVar25[0x13];
            local_320 = (long)(int)puVar25[7];
            lStack_318 = (long)(int)((ulong)puVar25[7] >> 0x20);
            uStack_218 = puVar25[0x25];
            local_310 = (long)(int)puVar25[0x1b];
            lStack_308 = (long)(int)((ulong)puVar25[0x1b] >> 0x20);
            local_300 = (long)(int)puVar25[9];
            lStack_2f8 = (long)(int)((ulong)puVar25[9] >> 0x20);
            uVar61 = puVar25[0x27];
            local_2f0 = (long)(int)puVar25[0x1d];
            lStack_2e8 = (long)(int)((ulong)puVar25[0x1d] >> 0x20);
            local_2d0 = (long)(int)puVar25[0xb];
            lStack_2c8 = (long)(int)((ulong)puVar25[0xb] >> 0x20);
            local_1a0 = (long)(int)((ulong)*puVar25 >> 0x20);
            local_198 = (long)(int)((ulong)puVar25[1] >> 0x20);
            local_2c0 = (long)(int)puVar25[0x1f];
            lStack_2b8 = (long)(int)((ulong)puVar25[0x1f] >> 0x20);
            local_2b0 = (long)*(int *)(puVar25 + 0xd);
            lStack_2a8 = (long)*(int *)((long)puVar25 + 0x6c);
            local_1b0 = (long)(int)((ulong)puVar25[0x14] >> 0x20);
            local_1a8 = (long)(int)((ulong)puVar25[0x15] >> 0x20);
            local_1b8 = (long)(int)((ulong)puVar25[3] >> 0x20);
            local_2a0 = (long)(int)uStack_1f8;
            lStack_298 = (long)(int)((ulong)uStack_1f8 >> 0x20);
            local_1d8 = (long)(int)((ulong)puVar25[2] >> 0x20);
            local_290 = (long)(int)uStack_218;
            lStack_288 = (long)(int)((ulong)uStack_218 >> 0x20);
            local_1e0 = (long)(int)((ulong)puVar25[0x17] >> 0x20);
            local_1e8 = (long)(int)((ulong)puVar25[0x16] >> 0x20);
            local_260 = (long)(int)uStack_208;
            lStack_258 = (long)(int)((ulong)uStack_208 >> 0x20);
            uStack_158._0_4_ = (int)uVar61;
            uStack_158._4_4_ = (int)((ulong)uVar61 >> 0x20);
            local_270 = (long)(int)uStack_158;
            lStack_268 = (long)uStack_158._4_4_;
            local_228 = local_340 * local_2a0;
            local_190 = local_340 * (int)uStack_1c8;
            local_188 = local_340 * local_290;
            local_180 = local_340 * local_260;
            local_178 = local_340 * local_270;
            local_240 = (long)(int)((ulong)puVar25[0x24] >> 0x20);
            local_2e0 = (long)(int)puVar25[0x26];
            lStack_2d8 = (long)(int)((ulong)puVar25[0x26] >> 0x20);
            local_250 = (long)(int)((ulong)puVar25[0x10] >> 0x20);
            local_220 = local_340 * (int)puVar25[0x22];
            local_230 = (long)(int)((ulong)puVar25[0x12] >> 0x20);
            local_210 = local_340 * (int)puVar25[0x10];
            local_278 = (long)(int)((ulong)uStack_1c8 >> 0x20);
            local_200 = local_340 * (int)puVar25[0x24];
            local_1d0 = local_340 * (int)puVar25[0x12];
            local_160 = local_340 * local_2e0;
            lVar49 = *(int *)(puVar25 + 0x33) * local_170;
            lVar51 = *(int *)((long)puVar25 + 0x19c) * local_170;
            local_a8 = puVar25;
            puVar25[1] = CONCAT44((int)((ulong)(lStack_338 * local_198) >> 0x10),
                                  (int)((ulong)(local_340 * (int)puVar25[1]) >> 0x10));
            *puVar25 = CONCAT44((int)((ulong)(lStack_338 * local_1a0) >> 0x10),
                                (int)((ulong)(local_340 * (int)*puVar25) >> 0x10));
            puVar25[3] = CONCAT44((int)((ulong)(lStack_338 * local_1b8) >> 0x10),
                                  (int)((ulong)(local_340 * (int)puVar25[3]) >> 0x10));
            puVar25[2] = CONCAT44((int)((ulong)(lStack_338 * local_1d8) >> 0x10),
                                  (int)((ulong)(local_340 * (int)puVar25[2]) >> 0x10));
            puVar25[0x15] =
                 CONCAT44((int)((ulong)(lStack_338 * local_1a8) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x15]) >> 0x10));
            puVar25[0x14] =
                 CONCAT44((int)((ulong)(lStack_338 * local_1b0) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x14]) >> 0x10));
            puVar25[0x17] =
                 CONCAT44((int)((ulong)(lStack_338 * local_1e0) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x17]) >> 0x10));
            puVar25[0x16] =
                 CONCAT44((int)((ulong)(lStack_338 * local_1e8) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x16]) >> 0x10));
            puVar25[5] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[5] >> 0x20)) >>
                                       0x10),(int)((ulong)(local_340 * (int)puVar25[5]) >> 0x10));
            puVar25[4] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[4] >> 0x20)) >>
                                       0x10),(int)((ulong)(local_340 * (int)puVar25[4]) >> 0x10));
            puVar25[7] = CONCAT44((int)((ulong)(lStack_338 * lStack_318) >> 0x10),
                                  (int)((ulong)(local_340 * local_320) >> 0x10));
            puVar25[6] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[6] >> 0x20)) >>
                                       0x10),(int)((ulong)(local_340 * (int)puVar25[6]) >> 0x10));
            puVar25[0x19] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_328) >> 0x10),
                          (int)((ulong)(local_340 * local_330) >> 0x10));
            puVar25[0x18] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x18] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x18]) >> 0x10));
            puVar25[0x1b] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_308) >> 0x10),
                          (int)((ulong)(local_340 * local_310) >> 0x10));
            puVar25[0x1a] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x1a] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x1a]) >> 0x10));
            puVar25[9] = CONCAT44((int)((ulong)(lStack_338 * lStack_2f8) >> 0x10),
                                  (int)((ulong)(local_340 * local_300) >> 0x10));
            puVar25[8] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[8] >> 0x20)) >>
                                       0x10),(int)((ulong)(local_340 * (int)puVar25[8]) >> 0x10));
            puVar25[0xb] = CONCAT44((int)((ulong)(lStack_338 * lStack_2c8) >> 0x10),
                                    (int)((ulong)(local_340 * local_2d0) >> 0x10));
            puVar25[10] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[10] >> 0x20)) >>
                                        0x10),(int)((ulong)(local_340 * (int)puVar25[10]) >> 0x10));
            puVar25[0x1d] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_2e8) >> 0x10),
                          (int)((ulong)(local_340 * local_2f0) >> 0x10));
            puVar25[0x1c] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x1c] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x1c]) >> 0x10));
            puVar25[0x1f] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_2b8) >> 0x10),
                          (int)((ulong)(local_340 * local_2c0) >> 0x10));
            puVar25[0x1e] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x1e] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x1e]) >> 0x10));
            puVar25[0xd] = CONCAT44((int)((ulong)(lStack_338 * lStack_2a8) >> 0x10),
                                    (int)((ulong)(local_340 * local_2b0) >> 0x10));
            puVar25[0xc] = CONCAT44((int)((ulong)(lStack_338 * *(int *)((long)puVar25 + 100)) >>
                                         0x10),
                                    (int)((ulong)(local_340 * *(int *)(puVar25 + 0xc)) >> 0x10));
            puVar25[0xf] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0xf] >> 0x20))
                                         >> 0x10),
                                    (int)((ulong)(local_340 * (int)puVar25[0xf]) >> 0x10));
            puVar25[0xe] = CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0xe] >> 0x20))
                                         >> 0x10),
                                    (int)((ulong)(local_340 * (int)puVar25[0xe]) >> 0x10));
            puVar25[0x21] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x21] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x21]) >> 0x10));
            puVar25[0x20] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x20] >> 0x20)) >> 0x10),
                          (int)((ulong)(local_340 * (int)puVar25[0x20]) >> 0x10));
            puVar25[0x23] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_298) >> 0x10),
                          (int)((ulong)local_228 >> 0x10));
            puVar25[0x22] =
                 CONCAT44((int)((ulong)(lStack_338 * (int)((ulong)puVar25[0x22] >> 0x20)) >> 0x10),
                          (int)((ulong)local_220 >> 0x10));
            puVar25[0x11] =
                 CONCAT44((int)((ulong)(lStack_338 * local_278) >> 0x10),
                          (int)((ulong)local_190 >> 0x10));
            puVar25[0x10] =
                 CONCAT44((int)((ulong)(lStack_338 * local_250) >> 0x10),
                          (int)((ulong)local_210 >> 0x10));
            puVar25[0x13] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_258) >> 0x10),
                          (int)((ulong)local_180 >> 0x10));
            puVar25[0x12] =
                 CONCAT44((int)((ulong)(lStack_338 * local_230) >> 0x10),
                          (int)((ulong)local_1d0 >> 0x10));
            puVar25[0x25] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_288) >> 0x10),
                          (int)((ulong)local_188 >> 0x10));
            puVar25[0x24] =
                 CONCAT44((int)((ulong)(lStack_338 * local_240) >> 0x10),
                          (int)((ulong)local_200 >> 0x10));
            puVar25[0x27] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_268) >> 0x10),
                          (int)((ulong)local_178 >> 0x10));
            local_248 = lStack_288;
            local_238 = lStack_258;
            local_168 = uVar34;
            uStack_158 = uVar61;
            puVar25[0x26] =
                 CONCAT44((int)((ulong)(lStack_338 * lStack_2d8) >> 0x10),
                          (int)((ulong)local_160 >> 0x10));
            uVar34 = uVar34 - 1;
            *(int *)(puVar25 + 0x33) = (int)((ulong)lVar49 >> 0x10);
            *(int *)((long)puVar25 + 0x19c) = (int)((ulong)lVar51 >> 0x10);
            puVar25 = (undefined8 *)((long)puVar25 + 0x514);
          } while (uVar34 != 0);
        }
        *(undefined4 *)((long)local_420 + 0x10f8) = *(undefined4 *)(local_408 + local_370);
        iVar29 = *(int *)(local_408 + local_370);
        uVar36 = *(uint *)(local_428 + 0x11ec);
        uVar30 = *(uint *)(local_428 + 0x1214);
        lVar53 = local_3f0;
        lVar49 = local_368;
        lVar31 = local_388;
        param_2 = local_420;
        param_1 = local_428;
        param_3 = local_400;
        param_4 = local_3e0;
        param_12 = local_408;
        param_5 = local_3d8;
        param_13 = local_418;
        lVar51 = local_370;
        uVar57 = local_40c;
        iVar45 = local_37c;
        iVar55 = local_3e4;
        uVar46 = local_3f4;
      }
      pvVar54 = local_350;
      lVar44 = local_378;
      puVar25 = local_390;
      uVar7 = *(undefined4 *)(param_1 + 0x1220);
      uVar9 = *(undefined4 *)(local_3b8 + lVar51);
      uVar10 = *(undefined4 *)(local_3b0 + lVar51);
      uVar8 = *(undefined4 *)(param_1 + 0x1240);
      *(undefined4 *)(lVar33 + -0x30) = *(undefined4 *)(param_1 + 0x121c);
      *(undefined4 *)(lVar33 + -0x68) = uVar9;
      iVar13 = local_354;
      iVar32 = local_3cc;
      *(uint *)(lVar33 + -0x18) = uVar30;
      *(int *)(lVar33 + -0x48) = iVar32;
      *(int *)(lVar33 + -0x78) = iVar13;
      lVar51 = local_360;
      uVar9 = local_3c4;
      *(long *)(lVar33 + -0x88) = lVar53;
      *(long *)(lVar33 + -0x80) = lVar31;
      *(long *)(lVar33 + -0x90) = lVar49;
      *(uint *)(lVar33 + -8) = uVar57;
      *(int **)(lVar33 + -0x10) = &local_ac;
      *(undefined4 *)(lVar33 + -0x20) = uVar8;
      *(undefined4 *)(lVar33 + -0x28) = uVar7;
      *(int *)(lVar33 + -0x38) = iVar55;
      *(uint *)(lVar33 + -0x40) = uVar36;
      *(undefined4 *)(lVar33 + -0x50) = uVar9;
      *(int *)(lVar33 + -0x58) = iVar29;
      *(undefined4 *)(lVar33 + -0x60) = uVar10;
      *(uint *)(lVar33 + -0x70) = uVar46;
      FUN_00f06204(param_2,puVar25,iVar45,lVar44,param_5,pvVar54,lVar51,auStack_14c);
      uVar46 = *(uint *)(param_1 + 0x11ec);
      uVar34 = (ulong)uVar46;
      iVar45 = *(int *)(param_1 + 0x11e4);
      lVar31 = local_348 + 1;
      param_5 = param_5 + (int)uVar46;
      pvVar54 = (void *)((long)pvVar54 + (long)(int)uVar46 * 2);
      if (iVar45 <= lVar31) goto code_r0x00f05fe4;
      cVar40 = *(char *)(param_3 + 0x1d);
      param_4 = param_4 + (long)(int)uVar46 * 2;
      iVar55 = iVar55 + 1;
      local_350 = pvVar54;
    } while( true );
  }
LAB_00f05ff0:
  if (iVar55 < 2) {
    lVar49 = 0;
  }
  else {
    iVar29 = 0;
    piVar48 = (int *)((long)puVar25 + 0xa24);
    lVar49 = 1;
    iVar32 = *(int *)(puVar25 + 0xa2);
    do {
      iVar13 = *piVar48;
      piVar48 = piVar48 + 0x145;
      iVar16 = (int)lVar49;
      if (iVar32 <= iVar13) {
        iVar13 = iVar32;
        iVar16 = iVar29;
      }
      iVar29 = iVar16;
      lVar49 = lVar49 + 1;
      iVar32 = iVar13;
    } while (lVar49 < iVar55);
    lVar49 = (long)iVar29;
  }
  *(char *)(param_3 + 0x22) = (char)*(undefined4 *)((long)puVar25 + lVar49 * 0x514 + 0x50c);
  if (0 < (int)uVar57) {
    uVar46 = *(uint *)(param_12 + (long)(iVar45 + -1) * 4);
    uVar34 = (ulong)uVar57;
    iVar55 = -uVar57;
    iVar45 = local_ac + uVar57;
    puVar37 = (undefined1 *)(param_5 - (int)uVar57);
    puVar38 = (undefined2 *)((long)pvVar54 + (long)(int)uVar57 * -2);
    do {
      iVar29 = (iVar45 + -1) % 0x28;
      iVar45 = iVar29 + 0x28;
      if (-1 < iVar29) {
        iVar45 = iVar29;
      }
      lVar33 = (long)iVar45 * 4 + lVar49 * 0x514;
      *puVar37 = (char)((*(uint *)((long)puVar25 + lVar33 + 0x220) >> 9) + 1 >> 1);
      uVar39 = (long)*(int *)((long)puVar25 + lVar33 + 0x2c0) *
               ((long)((ulong)uVar46 << 0x20) >> 0x26);
      iVar29 = (int)(uVar39 >> 0x10);
      uVar5 = 0x8000;
      if (-0x800081 < iVar29) {
        uVar5 = (short)((int)(uVar39 >> 0x17) + 1U >> 1);
      }
      uVar6 = 0x7fff;
      if (iVar29 < 0x7fff80) {
        uVar6 = uVar5;
      }
      *puVar38 = uVar6;
      uVar34 = uVar34 - 1;
      iVar29 = iVar55 + *(int *)((long)param_2 + 0x10f0);
      iVar55 = iVar55 + 1;
      *(undefined4 *)((long)param_2 + (long)iVar29 * 4 + 0x500) =
           *(undefined4 *)((long)puVar25 + lVar33 + 0x400);
      puVar37 = puVar37 + 1;
      puVar38 = puVar38 + 1;
    } while (uVar34 != 0);
    uVar46 = *(uint *)(param_1 + 0x11ec);
  }
  puVar27 = (undefined8 *)((long)puVar25 + (long)(int)uVar46 * 4 + lVar49 * 0x514);
  uVar63 = puVar27[5];
  uVar59 = puVar27[4];
  uVar21 = puVar27[6];
  uVar65 = puVar27[1];
  uVar61 = *puVar27;
  uVar22 = puVar27[2];
  uVar60 = puVar27[3];
  *(undefined8 *)((long)param_2 + 0xf38) = puVar27[7];
  *(undefined8 *)((long)param_2 + 0xf30) = uVar21;
  *(undefined8 *)((long)param_2 + 0xf28) = uVar63;
  *(undefined8 *)((long)param_2 + 0xf20) = uVar59;
  *(undefined8 *)((long)param_2 + 0xf18) = uVar60;
  *(undefined8 *)((long)param_2 + 0xf10) = uVar22;
  *(undefined8 *)((long)param_2 + 0xf08) = uVar65;
  *(undefined8 *)((long)param_2 + 0xf00) = uVar61;
  uVar61 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4b0);
  uVar64 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4a8);
  uVar62 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4a0);
  *(undefined8 *)((long)param_2 + 0x1098) = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4b8);
  *(undefined8 *)((long)param_2 + 0x1090) = uVar61;
  uVar60 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4c0);
  uVar59 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4c8);
  uVar63 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4f0);
  uVar23 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4f8);
  uVar65 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4e8);
  uVar61 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4e0);
  uVar22 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4d8);
  uVar21 = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x4d0);
  *(undefined8 *)((long)param_2 + 0x1088) = uVar64;
  *(undefined8 *)((long)param_2 + 0x1080) = uVar62;
  *(undefined8 *)((long)param_2 + 0x10d8) = uVar23;
  *(undefined8 *)((long)param_2 + 0x10d0) = uVar63;
  *(undefined8 *)((long)param_2 + 0x10c8) = uVar65;
  *(undefined8 *)((long)param_2 + 0x10c0) = uVar61;
  *(undefined8 *)((long)param_2 + 0x10b8) = uVar22;
  *(undefined8 *)((long)param_2 + 0x10b0) = uVar21;
  *(undefined8 *)((long)param_2 + 0x10a8) = uVar59;
  *(undefined8 *)((long)param_2 + 0x10a0) = uVar60;
  *(undefined8 *)((long)param_2 + 0x10e0) = *(undefined8 *)((long)puVar25 + lVar49 * 0x514 + 0x500);
  *(undefined4 *)((long)param_2 + 0x10e8) =
       *(undefined4 *)(param_13 + (long)*(int *)(param_1 + 0x11e4) * 4 + -4);
  memmove(param_2,(void *)((long)param_2 + (long)*(int *)(param_1 + 0x11e8) * 2),
          (long)*(int *)(param_1 + 0x11f0) << 1);
  memmove((void *)((long)param_2 + 0x500),
          (void *)((long)param_2 + 0x500 + (long)*(int *)(param_1 + 0x11e8) * 4),
          (long)*(int *)(param_1 + 0x11f0) << 2);
  return;
code_r0x00f05fe4:
  iVar55 = *(int *)(param_1 + 0x1214);
  puVar25 = local_390;
  goto LAB_00f05ff0;
}

