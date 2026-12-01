// rea decompile_all
// name: FUN_00eebc0c
// address: 0xeebc0c
// body: available
// range: 0xeebc0c-0xeec7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eebc0c(int *param_1,long param_2,void *param_3,long param_4,undefined4 param_5)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  undefined8 uVar15;
  int iVar16;
  short *psVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  int *piVar32;
  int *piVar33;
  ulong uVar34;
  ulong uVar35;
  void *pvVar36;
  int *piVar37;
  undefined8 *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  int iVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 auStack_11c [2];
  undefined8 uStack_10c;
  undefined1 auStack_104 [4];
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  int aiStack_d0 [2];
  undefined8 local_c8;
  short *local_c0;
  int local_b4;
  ulong local_b0;
  long local_a8;
  int local_9c;
  undefined1 *local_98;
  long local_90;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  short local_6a;
  
  local_e8 = (undefined1 *)&local_100;
  local_e0 = param_3;
  lVar20 = -((ulong)(uint)param_1[0x248] * 2 + 0xf & 0x3fffffff0);
  puVar39 = auStack_104 + lVar20 + 4;
  local_c8._0_4_ = param_5;
  local_90 = param_2;
  uVar18 = (ulong)(uint)(param_1[0x246] + param_1[0x248]) * 4 + 0xf & 0x7fffffff0;
  piVar37 = (int *)(puVar39 + (-((ulong)(uint)param_1[0x247] * 4 + 0xf & 0x7fffffff0) - uVar18));
  puVar38 = (undefined8 *)((long)piVar37 - ((ulong)(param_1[0x247] + 0x10) * 4 + 0xf & 0x7fffffff0))
  ;
  aiStack_d0[1] = (int)*(char *)((long)param_1 + 0xae7);
  if (0 < param_1[0x246]) {
    iVar27 = (int)*(char *)((long)param_1 + 0xaea);
    lVar19 = 0;
    sVar12 = *(short *)(&DAT_002df952 +
                       (long)*(char *)((long)param_1 + 0xae6) * 2 +
                       (long)(char)((ulong)(long)*(char *)((long)param_1 + 0xae5) >> 1) * 4);
    do {
      sVar13 = *(short *)(param_4 + lVar19 * 2);
      iVar27 = iVar27 * 0xbb38435 + 0x3619636b;
      uVar29 = sVar13 * 0x4000;
      param_1[lVar19 + 1] = uVar29;
      if (sVar13 < 1) {
        if (sVar13 < 0) {
          uVar29 = uVar29 | 0x500;
          goto LAB_00eebd30;
        }
      }
      else {
        uVar29 = uVar29 - 0x500;
LAB_00eebd30:
        param_1[lVar19 + 1] = uVar29;
      }
      iVar16 = uVar29 + sVar12 * 0x10;
      iVar41 = -iVar16;
      if (-1 < iVar27) {
        iVar41 = iVar16;
      }
      param_1[lVar19 + 1] = iVar41;
      lVar19 = lVar19 + 1;
      iVar27 = iVar27 + sVar13;
    } while (lVar19 < param_1[0x246]);
  }
  uVar43 = *(undefined8 *)(param_1 + 0x149);
  auVar44 = *(undefined1 (*) [16])(param_1 + 0x14d);
  auVar45 = *(undefined1 (*) [16])(param_1 + 0x141);
  uVar49 = *(undefined8 *)(param_1 + 0x147);
  uVar47 = *(undefined8 *)(param_1 + 0x145);
  local_f0 = (undefined1 (*) [16])(param_1 + 0x141);
  puVar38[5] = *(undefined8 *)(param_1 + 0x14b);
  puVar38[4] = uVar43;
  puVar38[7] = auVar44._8_8_;
  puVar38[6] = auVar44._0_8_;
  puVar38[1] = auVar45._8_8_;
  *puVar38 = auVar45._0_8_;
  puVar38[3] = uVar49;
  puVar38[2] = uVar47;
  if (0 < param_1[0x245]) {
    local_9c = param_1[0x248];
    uVar34 = 0;
    piVar33 = param_1 + 1;
    uStack_f8 = auStack_104 + lVar20 + -2;
    local_100 = puVar39 + (-0xc - uVar18);
    local_d8 = puVar39 + (-8 - uVar18);
    pvVar36 = local_e0;
    local_98 = puVar39;
    do {
      lVar20 = local_90;
      local_a8 = local_90 + (uVar34 >> 1 & 0x7fffffff) * 0x20 + 0x20;
      __memcpy_chk(&local_88,local_a8,(long)param_1[0x249] << 1,0x20);
      puVar40 = local_98;
      iVar16 = *(int *)(lVar20 + uVar34 * 4 + 0x10);
      cVar8 = *(char *)((long)param_1 + 0xae5);
      iVar27 = -iVar16;
      if (-1 < iVar16) {
        iVar27 = iVar16;
      }
      iVar21 = (int)LZCOUNT(iVar27);
      iVar27 = iVar16 << (ulong)(iVar21 - 1U & 0x1f);
      iVar41 = -iVar21 + 0x3e;
      uVar29 = 0;
      if (iVar27 >> 0x10 != 0) {
        uVar29 = 0x1fffffff / (iVar27 >> 0x10);
      }
      uVar28 = -iVar21 + 0xf;
      uVar3 = (int)((ulong)(((long)-((-((ulong)(uVar29 >> 0xf) & 1) & 0xfffffff800000000 |
                                     ((ulong)uVar29 & 0xffff) << 0x13) * (long)iVar27 &
                                    0xfffffff800000000) >> 0x20) * (long)(int)uVar29) >> 0x10) +
              uVar29 * 0x10000;
      if (uVar28 == 0 || iVar41 < 0x2f) {
        uVar14 = 0x2f - iVar41;
        uVar5 = -0x80000000 >> (uVar14 & 0x1f);
        uVar23 = 0x7fffffff >> (ulong)(uVar14 & 0x1f);
        if ((int)uVar23 < (int)uVar5) {
          uVar28 = uVar5;
          if ((int)uVar3 <= (int)uVar5) {
            if ((int)uVar23 <= (int)uVar3) {
              uVar23 = uVar3;
            }
            uVar28 = uVar23;
          }
        }
        else {
          uVar28 = uVar23;
          if (((int)uVar3 <= (int)uVar23) && (uVar28 = uVar5, (int)uVar5 <= (int)uVar3)) {
            uVar28 = uVar3;
          }
        }
        uVar28 = uVar28 << (ulong)(uVar14 & 0x1f);
      }
      else {
        uVar28 = (int)uVar3 >> (uVar28 & 0x1f);
        if (0x4e < iVar41) {
          uVar28 = 0;
        }
      }
      uVar35 = (ulong)uVar28;
      iVar41 = *param_1;
      lVar20 = local_90 + (ulong)(uint)((int)uVar34 * 5) * 2;
      if (iVar16 == iVar41) {
        iVar27 = 0x10000;
        *param_1 = iVar16;
        if (param_1[0x416] != 0) goto LAB_00eebefc;
LAB_00eec140:
        if (cVar8 == '\x02') {
          local_b0 = uVar35;
          iVar41 = *(int *)(local_90 + uVar34 * 4);
          if (uVar34 != 0) goto LAB_00eec158;
LAB_00eebf3c:
          local_c0 = (short *)(lVar20 + 0x60);
          iVar21 = param_1[0x248];
          iVar27 = param_1[0x249];
          iVar25 = (iVar21 - iVar41) - iVar27;
          local_c8._4_4_ = iVar41;
          local_b4 = iVar16;
          local_b0 = uVar35;
          goto LAB_00eec1ac;
        }
        iVar27 = param_1[0x247];
        piVar32 = piVar33;
joined_r0x00eec27c:
        if (0 < iVar27) {
          iVar41 = *(int *)((long)puVar38 + 0x3c);
          uVar35 = (ulong)*(uint *)((long)puVar38 + 0x34);
          uVar26 = (ulong)*(uint *)((long)puVar38 + 0x2c);
          uVar31 = (ulong)*(uint *)((long)puVar38 + 0x24);
          uVar24 = (ulong)*(uint *)((long)puVar38 + 0x1c);
          lVar20 = 0;
          do {
            iVar27 = (int)uVar35;
            piVar4 = (int *)((long)puVar38 + lVar20 * 4);
            iVar25 = (int)uVar26;
            iVar30 = (int)uVar31;
            iVar21 = (int)uVar24;
            uVar35 = (ulong)piVar4[0xe];
            uVar26 = (ulong)piVar4[0xc];
            uVar31 = (ulong)piVar4[10];
            uVar24 = (ulong)piVar4[8];
            iVar27 = (int)((ulong)((long)local_88 * (long)iVar41) >> 0x10) + (param_1[0x249] >> 1) +
                     (int)((long)local_86 * uVar35 >> 0x10) +
                     (int)((ulong)((long)local_84 * (long)iVar27) >> 0x10) +
                     (int)((long)local_82 * uVar26 >> 0x10) +
                     (int)((ulong)((long)local_80 * (long)iVar25) >> 0x10) +
                     (int)((long)local_7e * uVar31 >> 0x10) +
                     (int)((ulong)((long)local_7c * (long)iVar30) >> 0x10) +
                     (int)((long)local_7a * uVar24 >> 0x10) +
                     (int)((ulong)((long)local_78 * (long)iVar21) >> 0x10) +
                     (int)((ulong)((long)local_76 * (long)piVar4[6]) >> 0x10);
            if (param_1[0x249] == 0x10) {
              iVar27 = iVar27 + (int)((ulong)((long)local_74 * (long)piVar4[5]) >> 0x10) +
                       (int)((ulong)((long)local_72 * (long)piVar4[4]) >> 0x10) +
                       (int)((ulong)((long)local_70 * (long)piVar4[3]) >> 0x10) +
                       (int)((ulong)((long)local_6e * (long)piVar4[2]) >> 0x10) +
                       (int)((ulong)((long)local_6c *
                                    (long)*(int *)((long)puVar38 + (lVar20 + 1) * 4)) >> 0x10) +
                       (int)((ulong)((long)local_6a * (long)*piVar4) >> 0x10);
            }
            lVar19 = lVar20 + 1;
            if (iVar27 < -0x7ffffff) {
              iVar27 = -0x8000000;
            }
            if (0x7fffffe < iVar27) {
              iVar27 = 0x7ffffff;
            }
            iVar41 = NEON_sqadd(piVar32[lVar20],iVar27 << 4);
            *(int *)((long)puVar38 + (lVar20 + 0x10) * 4) = iVar41;
            uVar22 = (long)iVar41 * (long)(iVar16 >> 6);
            iVar27 = (int)(uVar22 >> 0x10);
            uVar6 = 0x8000;
            if (-0x800081 < iVar27) {
              uVar6 = (short)((int)(uVar22 >> 0x17) + 1U >> 1);
            }
            uVar7 = 0x7fff;
            if (iVar27 < 0x7fff80) {
              uVar7 = uVar6;
            }
            *(undefined2 *)((long)pvVar36 + lVar20 * 2) = uVar7;
            iVar27 = param_1[0x247];
            lVar20 = lVar19;
          } while (lVar19 < iVar27);
        }
      }
      else {
        iVar25 = -iVar41;
        if (-1 < iVar41) {
          iVar25 = iVar41;
        }
        iVar41 = iVar41 << (ulong)((int)LZCOUNT(iVar25) - 1U & 0x1f);
        iVar25 = (1 - iVar21) + (int)LZCOUNT(iVar25);
        lVar19 = (long)(short)uVar29 * (long)iVar41;
        iVar21 = iVar25 + 0x1c;
        uVar29 = (int)((ulong)((long)(short)uVar29 *
                              (long)(int)(iVar41 - ((uint)((ulong)((lVar19 >> 0x10) * (long)iVar27)
                                                          >> 0x1d) & 0xfffffff8))) >> 0x10) +
                 (int)((ulong)lVar19 >> 0x10);
        if (iVar21 < 0x10) {
          uVar5 = 0x10 - iVar21;
          uVar3 = -0x80000000 >> (uVar5 & 0x1f);
          uVar28 = 0x7fffffff >> (ulong)(uVar5 & 0x1f);
          if ((int)uVar28 < (int)uVar3) {
            uVar23 = uVar3;
            if ((int)uVar29 <= (int)uVar3) {
              if ((int)uVar28 <= (int)uVar29) {
                uVar28 = uVar29;
              }
              uVar23 = uVar28;
            }
          }
          else {
            uVar23 = uVar28;
            if (((int)uVar29 <= (int)uVar28) && (uVar23 = uVar3, (int)uVar3 <= (int)uVar29)) {
              uVar23 = uVar29;
            }
          }
          iVar27 = uVar23 << (ulong)(uVar5 & 0x1f);
        }
        else {
          iVar27 = (int)uVar29 >> (iVar25 + 0xcU & 0x1f);
          if (0x2f < iVar21) {
            iVar27 = 0;
          }
        }
        lVar19 = (long)iVar27;
        puVar38[1] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar38[1] >> 0x20)) >> 0x10),
                              (int)((ulong)(lVar19 * (int)puVar38[1]) >> 0x10));
        *puVar38 = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)*puVar38 >> 0x20)) >> 0x10),
                            (int)((ulong)(lVar19 * (int)*puVar38) >> 0x10));
        puVar38[3] = CONCAT44((int)((ulong)(lVar19 * *(int *)((long)puVar38 + 0x1c)) >> 0x10),
                              (int)((ulong)(lVar19 * *(int *)(puVar38 + 3)) >> 0x10));
        puVar38[2] = CONCAT44((int)((ulong)(lVar19 * *(int *)((long)puVar38 + 0x14)) >> 0x10),
                              (int)((ulong)(lVar19 * *(int *)(puVar38 + 2)) >> 0x10));
        puVar38[5] = CONCAT44((int)((ulong)(lVar19 * *(int *)((long)puVar38 + 0x2c)) >> 0x10),
                              (int)((ulong)(lVar19 * *(int *)(puVar38 + 5)) >> 0x10));
        puVar38[4] = CONCAT44((int)((ulong)(lVar19 * *(int *)((long)puVar38 + 0x24)) >> 0x10),
                              (int)((ulong)(lVar19 * *(int *)(puVar38 + 4)) >> 0x10));
        puVar38[7] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar38[7] >> 0x20)) >> 0x10),
                              (int)((ulong)(lVar19 * (int)puVar38[7]) >> 0x10));
        puVar38[6] = CONCAT44((int)((ulong)(lVar19 * (int)((ulong)puVar38[6] >> 0x20)) >> 0x10),
                              (int)((ulong)(lVar19 * (int)puVar38[6]) >> 0x10));
        *param_1 = iVar16;
        if (param_1[0x416] == 0) goto LAB_00eec140;
LAB_00eebefc:
        if (((param_1[0x417] != 2) || (1 < uVar34)) || (cVar8 == '\x02')) goto LAB_00eec140;
        *(undefined8 *)(lVar20 + 0x60) = 0;
        *(undefined2 *)(lVar20 + 0x68) = 0;
        *(undefined2 *)(lVar20 + 100) = 0x1000;
        local_b0 = uVar35;
        iVar41 = param_1[0x241];
        *(int *)(local_90 + uVar34 * 4) = iVar41;
        if (uVar34 == 0) goto LAB_00eebf3c;
LAB_00eec158:
        psVar17 = (short *)(lVar20 + 0x60);
        if ((aiStack_d0[1] < 4) && (uVar34 == 2)) {
          iVar25 = (param_1[0x248] - iVar41) - param_1[0x249];
          local_c8._4_4_ = iVar41;
          local_c0 = psVar17;
          local_b4 = iVar16;
          local_b0 = uVar35;
          memcpy((void *)((long)param_1 + (long)param_1[0x248] * 2 + 0x544),local_e0,
                 (long)param_1[0x247] << 2);
          iVar21 = param_1[0x248];
          iVar27 = param_1[0x249];
          puVar40 = local_98;
LAB_00eec1ac:
          iVar25 = iVar25 + -2;
          FUN_00eeb544(puVar40 + (long)iVar25 * 2,
                       (long)param_1 + (long)(iVar25 + param_1[0x247] * (int)uVar34) * 2 + 0x544,
                       local_a8,iVar21 - iVar25,iVar27,(undefined4)local_c8);
          puVar40 = local_98;
          iVar16 = local_b4;
          psVar17 = local_c0;
          iVar41 = local_c8._4_4_;
          if (uVar34 == 0) {
            local_b0 = (ulong)((uint)((ulong)((long)*(short *)(local_90 + 0x88) *
                                             (long)(int)local_b0) >> 0xe) & 0xfffffffc);
          }
          if (-2 < local_c8._4_4_) {
            iVar27 = param_1[0x248];
            uVar35 = (ulong)(local_c8._4_4_ + 2U);
            lVar20 = (long)(int)local_b0;
            if (local_c8._4_4_ + 2U < 4) {
              uVar24 = 0;
              iVar21 = 0;
            }
            else {
              uVar29 = iVar27 - 1;
              iVar25 = (int)(uVar35 - 1);
              iVar21 = 0;
              uVar24 = 0;
              if ((((int)(uVar29 - iVar25) <= (int)uVar29) && (uVar35 - 1 >> 0x20 == 0)) &&
                 (uVar3 = local_9c - 1, (int)(uVar3 - iVar25) <= (int)uVar3)) {
                uVar24 = uVar35 & 0xfffffffc;
                iVar21 = (int)uVar24;
                uVar26 = uVar24;
                do {
                  uVar31 = (ulong)uVar3;
                  uVar26 = uVar26 - 4;
                  uVar43 = NEON_rev64(*(undefined8 *)
                                       (uStack_f8 +
                                       (-(ulong)(uVar29 >> 0x1f) & 0xfffffffe00000000 |
                                       (ulong)uVar29 << 1)),2);
                  auVar46._4_4_ =
                       (int)((ulong)(lVar20 * (int)(short)((ulong)uVar43 >> 0x10)) >> 0x10);
                  auVar46._0_4_ = (int)((ulong)(lVar20 * (int)(short)uVar43) >> 0x10);
                  auVar46._12_4_ =
                       (int)((ulong)(lVar20 * (int)(short)((ulong)uVar43 >> 0x30)) >> 0x10);
                  auVar46._8_4_ =
                       (int)((ulong)(lVar20 * (int)(short)((ulong)uVar43 >> 0x20)) >> 0x10);
                  auVar44 = NEON_rev64(auVar46,4);
                  uVar28 = uVar3 >> 0x1f;
                  uVar3 = uVar3 - 4;
                  auVar44 = NEON_ext(auVar44,auVar44,8,1);
                  uVar29 = uVar29 - 4;
                  *(long *)((long)(local_100 + (-(ulong)uVar28 & 0xfffffffc00000000 | uVar31 << 2))
                           + 8) = auVar44._8_8_;
                  *(long *)(local_100 + (-(ulong)uVar28 & 0xfffffffc00000000 | uVar31 << 2)) =
                       auVar44._0_8_;
                } while (uVar26 != 0);
                if (uVar24 == uVar35) goto LAB_00eec4c4;
              }
            }
            lVar19 = uVar35 - uVar24;
            iVar25 = (local_9c + -1) - iVar21;
            iVar21 = (iVar27 + -1) - iVar21;
            do {
              lVar1 = (long)iVar21;
              lVar19 = lVar19 + -1;
              iVar21 = iVar21 + -1;
              *(int *)(puVar39 + ((long)iVar25 * 4 - uVar18)) =
                   (int)((ulong)(*(short *)(puVar40 + lVar1 * 2) * lVar20) >> 0x10);
              iVar25 = iVar25 + -1;
            } while (lVar19 != 0);
          }
        }
        else {
          local_b0 = uVar35;
          if ((iVar27 != 0x10000) && (-2 < iVar41)) {
            uVar24 = (ulong)(iVar41 + 2U);
            lVar20 = (long)iVar27;
            if (iVar41 + 2U < 8) {
              uVar26 = 0;
            }
            else {
              iVar27 = local_9c + -1;
              uVar26 = 0;
              if ((iVar27 - (int)(uVar24 - 1) <= iVar27) && (uVar24 - 1 >> 0x20 == 0)) {
                uVar26 = uVar24 & 0xfffffff8;
                uVar31 = uVar26;
                do {
                  lVar19 = (long)iVar27 * 4 - uVar18;
                  auVar45 = NEON_rev64(*(undefined1 (*) [16])(puVar39 + lVar19 + -0x1c),4);
                  auVar44 = NEON_rev64(*(undefined1 (*) [16])(puVar39 + lVar19 + -0xc),4);
                  auVar46 = NEON_ext(auVar45,auVar45,8,1);
                  auVar44 = NEON_ext(auVar44,auVar44,8,1);
                  auVar45._4_4_ = (int)((ulong)(lVar20 * auVar44._4_4_) >> 0x10);
                  auVar45._0_4_ = (int)((ulong)(lVar20 * auVar44._0_4_) >> 0x10);
                  auVar45._12_4_ = (int)((ulong)(lVar20 * auVar44._12_4_) >> 0x10);
                  auVar45._8_4_ = (int)((ulong)(lVar20 * auVar44._8_4_) >> 0x10);
                  auVar44._12_4_ = (int)((ulong)(lVar20 * auVar46._12_4_) >> 0x10);
                  auVar44._8_4_ = (int)((ulong)(lVar20 * auVar46._8_4_) >> 0x10);
                  auVar45 = NEON_rev64(auVar45,4);
                  auVar44._4_4_ = (int)((ulong)(lVar20 * auVar46._4_4_) >> 0x10);
                  auVar44._0_4_ = (int)((ulong)(lVar20 * auVar46._0_4_) >> 0x10);
                  auVar46 = NEON_rev64(auVar44,4);
                  uVar31 = uVar31 - 8;
                  auVar44 = NEON_ext(auVar45,auVar45,8,1);
                  auVar45 = NEON_ext(auVar46,auVar46,8,1);
                  iVar27 = iVar27 + -8;
                  *(long *)(puVar39 + lVar19 + -4) = auVar44._8_8_;
                  *(long *)(puVar39 + lVar19 + -0xc) = auVar44._0_8_;
                  *(long *)(puVar39 + lVar19 + -0x14) = auVar45._8_8_;
                  *(long *)(puVar39 + lVar19 + -0x1c) = auVar45._0_8_;
                } while (uVar31 != 0);
                if (uVar26 == uVar24) goto LAB_00eec4c4;
              }
            }
            lVar19 = uVar24 - uVar26;
            uVar29 = (local_9c + -1) - (int)uVar26;
            do {
              uVar35 = -(ulong)(uVar29 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar29 << 2;
              lVar19 = lVar19 + -1;
              uVar29 = uVar29 - 1;
              *(int *)(puVar39 + (uVar35 - uVar18)) =
                   (int)((ulong)(*(int *)(puVar39 + (uVar35 - uVar18)) * lVar20) >> 0x10);
            } while (lVar19 != 0);
          }
        }
LAB_00eec4c4:
        iVar27 = param_1[0x247];
        if (0 < iVar27) {
          sVar12 = *psVar17;
          sVar13 = psVar17[1];
          sVar9 = psVar17[2];
          sVar10 = psVar17[3];
          sVar11 = psVar17[4];
          lVar20 = (long)local_9c;
          lVar19 = 0;
          piVar32 = (int *)(local_d8 + (long)((local_9c + 2) - iVar41) * 4);
          do {
            iVar41 = piVar33[lVar19] +
                     ((int)(((ulong)(uint)((int)((ulong)((long)sVar13 * (long)piVar32[1]) >> 0x10) +
                                           (int)((ulong)((long)sVar12 * (long)piVar32[2]) >> 0x10) +
                                           (int)((ulong)((long)sVar9 * (long)*piVar32) >> 0x10) +
                                          (int)((ulong)((long)sVar10 * (long)piVar32[-1]) >> 0x10))
                            << 0x20) + 0x200000000 >> 0x20) +
                     (int)((ulong)((long)sVar11 * (long)piVar32[-2]) >> 0x10)) * 2;
            lVar1 = lVar19 + 1;
            piVar37[lVar19] = iVar41;
            *(int *)(puVar39 + lVar19 * 4 + (lVar20 * 4 - uVar18)) = iVar41 * 2;
            lVar19 = lVar1;
            piVar32 = piVar32 + 1;
          } while (lVar1 < iVar27);
          local_9c = local_9c + (int)lVar1;
          piVar32 = piVar37;
          goto joined_r0x00eec27c;
        }
      }
      pauVar2 = (undefined1 (*) [16])((long)puVar38 + (long)iVar27 * 4);
      uVar43 = *(undefined8 *)pauVar2[2];
      auVar44 = pauVar2[3];
      auVar45 = *pauVar2;
      uVar49 = *(undefined8 *)(pauVar2[1] + 8);
      uVar47 = *(undefined8 *)pauVar2[1];
      uVar34 = uVar34 + 1;
      puVar38[5] = *(undefined8 *)(pauVar2[2] + 8);
      puVar38[4] = uVar43;
      puVar38[7] = auVar44._8_8_;
      puVar38[6] = auVar44._0_8_;
      puVar38[1] = auVar45._8_8_;
      *puVar38 = auVar45._0_8_;
      puVar38[3] = uVar49;
      puVar38[2] = uVar47;
      piVar33 = piVar33 + param_1[0x247];
      pvVar36 = (void *)((long)pvVar36 + (long)param_1[0x247] * 2);
    } while ((long)uVar34 < (long)param_1[0x245]);
  }
  uVar42 = puVar38[4];
  uVar43 = puVar38[6];
  uVar47 = puVar38[7];
  uVar49 = *puVar38;
  uVar15 = puVar38[1];
  uVar50 = puVar38[3];
  uVar48 = puVar38[2];
  *(undefined8 *)((long)local_f0[2] + 8) = puVar38[5];
  *(undefined8 *)local_f0[2] = uVar42;
  *(undefined8 *)((long)local_f0[3] + 8) = uVar47;
  *(undefined8 *)local_f0[3] = uVar43;
  *(undefined8 *)((long)*local_f0 + 8) = uVar15;
  *(undefined8 *)*local_f0 = uVar49;
  *(undefined8 *)((long)local_f0[1] + 8) = uVar50;
  *(undefined8 *)local_f0[1] = uVar48;
  return;
}

