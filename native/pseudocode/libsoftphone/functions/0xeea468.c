// rea decompile_all
// name: FUN_00eea468
// address: 0xeea468
// body: available
// range: 0xeea468-0xeeb0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eea468(long param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined1 (*pauVar1) [16];
  undefined *puVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined2 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  short *psVar18;
  long lVar19;
  long lVar20;
  ushort uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  int *piVar34;
  undefined8 *puVar35;
  undefined1 (*pauVar36) [16];
  short sVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  int iVar41;
  int iVar42;
  undefined8 uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  short sVar51;
  undefined8 uVar48;
  short sVar50;
  short sVar53;
  undefined8 uVar49;
  int iVar52;
  int iVar54;
  undefined8 uVar55;
  int iVar56;
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined8 *local_110 [3];
  long local_f8;
  long local_f0;
  undefined8 *local_e8;
  ulong local_e0;
  ulong local_d8;
  long local_d0;
  ulong local_c8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  int local_a0;
  uint local_9c;
  short local_98 [4];
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  short local_86;
  undefined8 local_84;
  int local_78;
  int local_74;
  uint uStack_70;
  uint local_6c [3];
  
  local_b0 = (long)local_110 -
             ((ulong)(uint)(*(int *)(param_1 + 0x918) + *(int *)(param_1 + 0x920)) * 4 + 0xf &
             0x7fffffff0);
  lVar32 = local_b0 - ((ulong)*(uint *)(param_1 + 0x920) * 2 + 0xf & 0x3fffffff0);
  local_a0 = *(int *)(param_1 + 0x10ac) >> 6;
  local_9c = *(int *)(param_1 + 0x10b0) >> 6;
  uVar40 = (ulong)local_9c;
  if (*(int *)(param_1 + 0x948) != 0) {
    *(undefined8 *)(param_1 + 0x108a) = 0;
    *(undefined8 *)(param_1 + 0x1082) = 0;
    *(undefined8 *)(param_1 + 0x107a) = 0;
    *(undefined8 *)(param_1 + 0x1072) = 0;
  }
  lVar31 = param_1 + 4;
  FUN_00eeb29c(&local_74,local_6c,&local_78,&uStack_70,lVar31,&local_a0,
               *(undefined4 *)(param_1 + 0x91c),*(undefined4 *)(param_1 + 0x914));
  local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_1 + 0x10b8));
  local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(param_1 + 0x10bc));
  uVar38 = *(uint *)(param_1 + 0x1058);
  local_e8 = (undefined8 *)
             CONCAT44(local_e8._4_4_,
                      (uint)(local_74 >> (uStack_70 & 0x1f) < local_78 >> (local_6c[0] & 0x1f)));
  if (0 < (int)uVar38) {
    uVar38 = 1;
  }
  local_e0 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar38 << 1;
  puVar2 = &UNK_002da744;
  if (*(int *)(param_1 + 0x105c) != 2) {
    puVar2 = &DAT_002da684;
  }
  uVar38 = (uint)*(ushort *)(param_1 + 0x109c);
  local_b8._0_4_ = (int)*(short *)(puVar2 + local_e0);
  lVar25 = param_1 + 0x1072;
  FUN_00eeb97c(lVar25,*(undefined4 *)(param_1 + 0x924),0xfd71);
  __memcpy_chk(local_98,lVar25,(long)*(int *)(param_1 + 0x924) << 1,0x20);
  local_110[1] = local_110;
  local_110[2] = param_2;
  local_c8 = lVar31;
  local_c0 = uVar40;
  local_a8 = param_3;
  if (*(int *)(param_1 + 0x1058) == 0) {
    if (*(int *)(param_1 + 0x105c) == 2) {
      uVar21 = ((((0x4000 - *(short *)(param_1 + 0x1068)) - *(short *)(param_1 + 0x106a)) -
                *(short *)(param_1 + 0x106c)) - *(short *)(param_1 + 0x106e)) -
               *(short *)(param_1 + 0x1070);
      if ((short)uVar21 < 0xcce) {
        uVar21 = 0xccd;
      }
      uVar38 = (int)*(short *)(param_1 + 0x10a8) * (uint)uVar21 >> 0xe;
      local_110[1] = local_110;
    }
    else {
      local_110[1] = local_110;
      iVar10 = FUN_00ee97d8(lVar25,*(undefined4 *)(param_1 + 0x924));
      if (0x7ffffff < iVar10) {
        iVar10 = 0x8000000;
      }
      if (iVar10 < 0x400001) {
        iVar10 = 0x400000;
      }
      uVar38 = 0x4000;
      local_b8._0_4_ = (int)((ulong)((long)(iVar10 << 3) * (long)(int)local_b8) >> 0x10) >> 0xe;
    }
  }
  lVar31 = local_b0;
  sVar37 = (short)uVar38;
  iVar10 = *(int *)(param_1 + 0x920);
  iVar15 = *(int *)(param_1 + 0x924);
  iVar41 = (*(int *)(param_1 + 0x1064) >> 7) + 1 >> 1;
  uVar12 = ((iVar10 + -2) - iVar15) - iVar41;
  uVar39 = *(uint *)(param_1 + 0x1098);
  uVar40 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar12 << 1;
  FUN_00eeb544(lVar32 + uVar40,param_1 + uVar40 + 0x544,local_98,iVar10 - uVar12,iVar15,param_4);
  iVar44 = *(int *)(param_1 + 0x10b0);
  iVar42 = -iVar44;
  if (-1 < iVar44) {
    iVar42 = iVar44;
  }
  iVar46 = -(int)LZCOUNT(iVar42);
  iVar45 = iVar46 + 0x3e;
  iVar44 = iVar44 << (ulong)((int)LZCOUNT(iVar42) - 1U & 0x1f);
  iVar42 = iVar44 >> 0x10;
  uVar5 = 0;
  if (iVar42 != 0) {
    uVar5 = 0x1fffffff / iVar42;
  }
  uVar7 = iVar46 + 0x10;
  uVar5 = (int)((ulong)(((long)-((-((ulong)(uVar5 >> 0xf) & 1) & 0xfffffff800000000 |
                                 ((ulong)uVar5 & 0xffff) << 0x13) * (long)iVar44 &
                                0xfffffff800000000) >> 0x20) * (long)(int)uVar5) >> 0x10) +
          uVar5 * 0x10000;
  if (uVar7 == 0 || iVar45 < 0x2e) {
    uVar6 = 0x2e - iVar45;
    uVar7 = -0x80000000 >> (uVar6 & 0x1f);
    uVar4 = 0x7fffffff >> (ulong)(uVar6 & 0x1f);
    if ((int)uVar4 < (int)uVar7) {
      uVar22 = uVar7;
      if ((int)uVar5 <= (int)uVar7) {
        if ((int)uVar4 <= (int)uVar5) {
          uVar4 = uVar5;
        }
        uVar22 = uVar4;
      }
    }
    else {
      uVar22 = uVar4;
      if (((int)uVar5 <= (int)uVar4) && (uVar22 = uVar7, (int)uVar7 <= (int)uVar5)) {
        uVar22 = uVar5;
      }
    }
    iVar42 = uVar22 << (ulong)(uVar6 & 0x1f);
  }
  else {
    iVar42 = (int)uVar5 >> (uVar7 & 0x1f);
    if (0x4d < iVar45) {
      iVar42 = 0;
    }
  }
  iVar44 = *(int *)(param_1 + 0x920);
  if ((int)(*(int *)(param_1 + 0x924) + uVar12) < iVar44) {
    lVar25 = (long)(((iVar10 + *(int *)(param_1 + 0x924) + -2) - iVar41) - iVar15);
    if (0x3ffffffe < iVar42) {
      iVar42 = 0x3fffffff;
    }
    uVar40 = iVar44 - lVar25;
    lVar20 = (long)iVar42;
    if (7 < uVar40) {
      uVar24 = uVar40 & 0xfffffffffffffff8;
      lVar29 = lVar25 + 4;
      lVar25 = uVar24 + lVar25;
      puVar26 = (undefined8 *)(lVar32 + lVar29 * 2);
      puVar28 = (undefined8 *)(lVar31 + lVar29 * 4);
      uVar14 = uVar24;
      do {
        uVar48 = puVar26[-1];
        uVar57 = *puVar26;
        puVar26 = puVar26 + 2;
        uVar14 = uVar14 - 8;
        puVar28[-1] = CONCAT44((int)((ulong)(lVar20 * (int)(short)((ulong)uVar48 >> 0x30)) >> 0x10),
                               (int)((ulong)(lVar20 * (int)(short)((ulong)uVar48 >> 0x20)) >> 0x10))
        ;
        puVar28[-2] = CONCAT44((int)((ulong)(lVar20 * (int)(short)((ulong)uVar48 >> 0x10)) >> 0x10),
                               (int)((ulong)(lVar20 * (int)(short)uVar48) >> 0x10));
        puVar28[1] = CONCAT44((int)((ulong)(lVar20 * (int)(short)((ulong)uVar57 >> 0x30)) >> 0x10),
                              (int)((ulong)(lVar20 * (int)(short)((ulong)uVar57 >> 0x20)) >> 0x10));
        *puVar28 = CONCAT44((int)((ulong)(lVar20 * (int)(short)((ulong)uVar57 >> 0x10)) >> 0x10),
                            (int)((ulong)(lVar20 * (int)(short)uVar57) >> 0x10));
        puVar28 = puVar28 + 4;
      } while (uVar14 != 0);
      if (uVar40 == uVar24) goto LAB_00eea8c8;
    }
    do {
      *(int *)(lVar31 + lVar25 * 4) =
           (int)((ulong)(*(short *)(lVar32 + lVar25 * 2) * lVar20) >> 0x10);
      lVar25 = lVar25 + 1;
    } while (lVar25 < iVar44);
  }
LAB_00eea8c8:
  iVar42 = *(int *)(param_1 + 0x914);
  if (0 < iVar42) {
    uVar12 = (int)local_d0 * ((int)local_d8 - (int)local_e8) - 0x80;
    sVar3 = *(short *)(&UNK_002da7e0 + local_e0);
    iVar15 = *(int *)(param_1 + 0x91c);
    lVar32 = local_c8 + (ulong)(uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU)) * 4;
    iVar45 = (int)sVar3;
    if (*(char *)(param_1 + 0xae5) == '\0') {
      uVar48 = *(undefined8 *)(param_1 + 0x1068);
      uVar38 = (uint)*(ushort *)(param_1 + 0x1070);
      iVar46 = 0;
      do {
        sVar50 = (short)((ulong)uVar48 >> 0x10);
        sVar51 = (short)((ulong)uVar48 >> 0x20);
        sVar53 = (short)((ulong)uVar48 >> 0x30);
        if (0 < iVar15) {
          lVar25 = 0;
          piVar34 = (int *)(lVar31 + -8 + (long)((iVar10 + 2) - iVar41) * 4);
          do {
            uVar39 = uVar39 * 0xbb38435 + 0x3619636b;
            *(int *)(lVar31 + (long)iVar10 * 4 + lVar25 * 4) =
                 ((int)(((ulong)(uint)((int)((ulong)((long)sVar50 * (long)piVar34[1]) >> 0x10) +
                                       (int)((ulong)((long)(short)uVar48 * (long)piVar34[2]) >> 0x10
                                            ) + (int)((ulong)((long)sVar51 * (long)*piVar34) >> 0x10
                                                     ) +
                                       (int)((ulong)((long)sVar53 * (long)piVar34[-1]) >> 0x10) +
                                      (int)((ulong)((long)(short)uVar38 * (long)piVar34[-2]) >> 0x10
                                           )) << 0x20) + 0x200000000 >> 0x20) +
                 (int)((ulong)((long)*(int *)(lVar32 + (ulong)(uVar39 >> 0x19) * 4) * (long)sVar37)
                      >> 0x10)) * 4;
            lVar25 = lVar25 + 1;
            piVar34 = piVar34 + 1;
          } while ((int)lVar25 < iVar15);
          iVar10 = iVar10 + (int)lVar25;
        }
        iVar41 = *(int *)(param_1 + 0x1064) +
                 (int)((ulong)((long)*(int *)(param_1 + 0x1064) * 0x28f) >> 0x10);
        uVar38 = (uint)((short)uVar38 * iVar45) >> 0xf;
        uVar11 = (undefined2)uVar38;
        iVar47 = *(short *)(param_1 + 0x90c) * 0x1200;
        if (iVar47 <= iVar41) {
          iVar41 = iVar47;
        }
        *(int *)(param_1 + 0x1064) = iVar41;
        iVar46 = iVar46 + 1;
        uVar48 = CONCAT26((short)((uint)(iVar45 * sVar53) >> 0xf),
                          CONCAT24((short)((uint)((int)sVar3 * (int)sVar51) >> 0xf),
                                   CONCAT22((short)((uint)(iVar45 * sVar50) >> 0xf),
                                            (short)((uint)((int)sVar3 * (int)(short)uVar48) >> 0xf))
                                  ));
        iVar41 = (iVar41 >> 7) + 1 >> 1;
      } while (iVar46 < iVar42);
    }
    else {
      uVar48 = *(undefined8 *)(param_1 + 0x1068);
      uVar12 = (uint)*(ushort *)(param_1 + 0x1070);
      iVar45 = 0;
      iVar46 = (int)sVar3;
      lVar25 = lVar31 + -8;
      do {
        sVar50 = (short)((ulong)uVar48 >> 0x10);
        sVar51 = (short)((ulong)uVar48 >> 0x20);
        sVar53 = (short)((ulong)uVar48 >> 0x30);
        if (0 < iVar15) {
          lVar20 = 0;
          piVar34 = (int *)(lVar25 + (long)((iVar10 + 2) - iVar41) * 4);
          do {
            uVar39 = uVar39 * 0xbb38435 + 0x3619636b;
            *(int *)(lVar31 + (long)iVar10 * 4 + lVar20 * 4) =
                 ((int)(((ulong)(uint)((int)((ulong)((long)sVar50 * (long)piVar34[1]) >> 0x10) +
                                       (int)((ulong)((long)(short)uVar48 * (long)piVar34[2]) >> 0x10
                                            ) + (int)((ulong)((long)sVar51 * (long)*piVar34) >> 0x10
                                                     ) +
                                       (int)((ulong)((long)sVar53 * (long)piVar34[-1]) >> 0x10) +
                                      (int)((ulong)((long)(short)uVar12 * (long)piVar34[-2]) >> 0x10
                                           )) << 0x20) + 0x200000000 >> 0x20) +
                 (int)((ulong)((long)*(int *)(lVar32 + (ulong)(uVar39 >> 0x19) * 4) *
                              (long)(short)uVar38) >> 0x10)) * 4;
            lVar20 = lVar20 + 1;
            piVar34 = piVar34 + 1;
          } while ((int)lVar20 < iVar15);
          iVar10 = iVar10 + (int)lVar20;
          lVar31 = local_b0;
        }
        iVar41 = *(int *)(param_1 + 0x1064) +
                 (int)((ulong)((long)*(int *)(param_1 + 0x1064) * 0x28f) >> 0x10);
        uVar38 = (uint)((int)(short)(int)local_b8 * (int)(short)uVar38) >> 0xf;
        sVar37 = (short)uVar38;
        iVar47 = *(short *)(param_1 + 0x90c) * 0x1200;
        if (iVar47 <= iVar41) {
          iVar41 = iVar47;
        }
        *(int *)(param_1 + 0x1064) = iVar41;
        iVar45 = iVar45 + 1;
        uVar48 = CONCAT26((short)((uint)(iVar46 * sVar53) >> 0xf),
                          CONCAT24((short)((uint)(iVar46 * sVar51) >> 0xf),
                                   CONCAT22((short)((uint)(iVar46 * sVar50) >> 0xf),
                                            (short)((uint)((int)sVar3 * (int)(short)uVar48) >> 0xf))
                                  ));
        uVar12 = (uint)((short)uVar12 * iVar46) >> 0xf;
        uVar11 = (undefined2)uVar12;
        iVar41 = (iVar41 >> 7) + 1 >> 1;
      } while (iVar45 < iVar42);
    }
    *(undefined8 *)(param_1 + 0x1068) = uVar48;
    *(undefined2 *)(param_1 + 0x1070) = uVar11;
  }
  puVar28 = (undefined8 *)(param_1 + 0x504);
  uVar43 = *(undefined8 *)(param_1 + 0x524);
  uVar55 = *(undefined8 *)(param_1 + 0x53c);
  uVar49 = *(undefined8 *)(param_1 + 0x534);
  uVar48 = *puVar28;
  uVar57 = *(undefined8 *)(param_1 + 0x50c);
  uVar8 = *(undefined8 *)(param_1 + 0x514);
  uVar9 = *(undefined8 *)(param_1 + 0x51c);
  iVar44 = iVar44 + -0x10;
  puVar26 = (undefined8 *)(lVar31 + (long)iVar44 * 4);
  puVar26[5] = *(undefined8 *)(param_1 + 0x52c);
  puVar26[4] = uVar43;
  puVar26[7] = uVar55;
  puVar26[6] = uVar49;
  puVar26[1] = uVar57;
  *puVar26 = uVar48;
  puVar26[3] = uVar9;
  puVar26[2] = uVar8;
  lVar32 = (long)*(int *)(param_1 + 0x918);
  if (0 < *(int *)(param_1 + 0x918)) {
    uVar38 = *(uint *)(param_1 + 0x924);
    uVar33 = (ulong)uVar38;
    lVar25 = (long)local_98[0];
    lVar20 = (long)local_98[1];
    lVar29 = (long)local_98[2];
    iVar42 = *(int *)((long)puVar26 + 0x3c);
    uVar14 = (ulong)*(uint *)((long)puVar26 + 0x34);
    uVar30 = (ulong)*(uint *)((long)puVar26 + 0x2c);
    uVar40 = (ulong)*(uint *)((long)puVar26 + 0x24);
    uVar24 = (ulong)*(uint *)((long)puVar26 + 0x1c);
    iVar10 = (int)uVar38 >> 1;
    iVar15 = (int)local_c0;
    local_110[0] = puVar28;
    if ((int)uVar38 < 0xb) {
      lVar13 = 0;
      piVar34 = (int *)(lVar31 + (long)iVar44 * 4 + 0x40);
      do {
        iVar44 = (int)uVar14;
        uVar14 = (ulong)piVar34[-2];
        iVar45 = (int)uVar30;
        uVar30 = (ulong)piVar34[-4];
        uVar38 = piVar34[-6];
        uVar12 = piVar34[-8];
        iVar42 = iVar10 + (int)((ulong)(lVar25 * iVar42) >> 0x10) + (int)(lVar20 * uVar14 >> 0x10) +
                 (int)((ulong)(lVar29 * iVar44) >> 0x10) + (int)((long)local_98[3] * uVar30 >> 0x10)
                 + (int)((ulong)((long)local_90 * (long)iVar45) >> 0x10) +
                 (int)((ulong)((long)local_8e * (long)(int)uVar38) >> 0x10) +
                 (int)((ulong)((long)local_8c * (long)(int)uVar40) >> 0x10) +
                 (int)((ulong)((long)local_8a * (long)(int)uVar12) >> 0x10) +
                 (int)((ulong)((long)local_88 * (long)(int)uVar24) >> 0x10) +
                 (int)((ulong)((long)local_86 * (long)piVar34[-10]) >> 0x10);
        if (iVar42 < -0x7ffffff) {
          iVar42 = -0x8000000;
        }
        if (0x7fffffe < iVar42) {
          iVar42 = 0x7ffffff;
        }
        iVar42 = NEON_sqadd(*piVar34,iVar42 << 4);
        *piVar34 = iVar42;
        iVar45 = (int)((ulong)((long)iVar42 * (long)iVar15) >> 0x10);
        iVar44 = -0x8000;
        if (-0x800081 < iVar45) {
          iVar44 = (iVar45 >> 7) + 1 >> 1;
        }
        iVar46 = 0x7fff;
        if (iVar45 < 0x7fff80) {
          iVar46 = iVar44;
        }
        if (iVar46 < -0x7fff) {
          iVar46 = -0x8000;
        }
        if (0x7ffe < iVar46) {
          iVar46 = 0x7fff;
        }
        *(short *)(local_a8 + lVar13 * 2) = (short)iVar46;
        lVar13 = lVar13 + 1;
        uVar24 = (ulong)uVar12;
        uVar40 = (ulong)uVar38;
        piVar34 = piVar34 + 1;
      } while (lVar13 < lVar32);
    }
    else {
      local_c0 = CONCAT44(local_c0._4_4_,iVar10);
      local_b8 = lVar20;
      local_b0 = lVar25;
      uVar27 = uVar33 - 10;
      uVar38 = uVar38 + 6 & 7;
      lVar31 = lVar31 + (long)iVar44 * 4;
      local_e0 = (ulong)uVar38;
      local_d8 = uVar33;
      lVar16 = uVar27 - uVar38;
      lVar13 = 0;
      pauVar36 = (undefined1 (*) [16])(lVar31 + 8);
      lVar31 = lVar31 + 0x3c;
      local_d0 = lVar29;
      local_c8 = uVar27;
      local_f0 = lVar16;
      local_e8 = (undefined8 *)&stack0xffffffffffffff84;
      local_f8 = lVar16 + 10;
      do {
        iVar45 = (int)uVar14;
        iVar44 = (int)uVar40;
        uVar14 = (ulong)*(int *)((long)puVar26 + lVar13 * 4 + 0x38);
        iVar47 = (int)uVar30;
        uVar30 = (ulong)*(int *)((long)puVar26 + lVar13 * 4 + 0x30);
        iVar46 = (int)uVar24;
        uVar40 = (ulong)*(int *)((long)puVar26 + lVar13 * 4 + 0x28);
        uVar24 = (ulong)*(int *)((long)puVar26 + lVar13 * 4 + 0x20);
        iVar42 = iVar10 + (int)((ulong)(lVar25 * iVar42) >> 0x10) + (int)(lVar20 * uVar14 >> 0x10) +
                 (int)((ulong)(lVar29 * iVar45) >> 0x10) + (int)((long)local_98[3] * uVar30 >> 0x10)
                 + (int)((ulong)((long)local_90 * (long)iVar47) >> 0x10) +
                 (int)((long)local_8e * uVar40 >> 0x10) +
                 (int)((ulong)((long)local_8c * (long)iVar44) >> 0x10) +
                 (int)((long)local_8a * uVar24 >> 0x10) +
                 (int)((ulong)((long)local_88 * (long)iVar46) >> 0x10) +
                 (int)((ulong)((long)local_86 * (long)*(int *)((long)puVar26 + lVar13 * 4 + 0x18))
                      >> 0x10);
        if (uVar27 < 8) {
          lVar19 = 10;
LAB_00eeae1c:
          lVar23 = uVar33 - lVar19;
          psVar18 = local_98 + lVar19;
          piVar34 = (int *)(lVar31 + lVar19 * -4);
          do {
            lVar23 = lVar23 + -1;
            iVar42 = iVar42 + (int)((ulong)((long)*psVar18 * (long)*piVar34) >> 0x10);
            psVar18 = psVar18 + 1;
            piVar34 = piVar34 + -1;
          } while (lVar23 != 0);
        }
        else {
          iVar45 = 0;
          iVar46 = 0;
          iVar44 = 0;
          iVar47 = 0;
          iVar52 = 0;
          iVar54 = 0;
          iVar56 = 0;
          pauVar17 = pauVar36;
          lVar19 = lVar16;
          puVar35 = (undefined8 *)&stack0xffffffffffffff84;
          do {
            pauVar1 = pauVar17 + -1;
            auVar58 = *pauVar17;
            uVar48 = puVar35[-1];
            uVar57 = *puVar35;
            pauVar17 = pauVar17 + -2;
            lVar19 = lVar19 + -8;
            auVar58 = NEON_rev64(auVar58,4);
            auVar59 = NEON_rev64(*pauVar1,4);
            auVar58 = NEON_ext(auVar58,auVar58,8,1);
            auVar59 = NEON_ext(auVar59,auVar59,8,1);
            iVar42 = iVar42 + (int)((ulong)((long)(int)(short)uVar48 * (long)auVar58._0_4_) >> 0x10)
            ;
            iVar44 = iVar44 + (int)((ulong)((long)(int)(short)((ulong)uVar48 >> 0x10) *
                                           (long)auVar58._4_4_) >> 0x10);
            iVar45 = iVar45 + (int)((ulong)((long)(int)(short)((ulong)uVar48 >> 0x20) *
                                           (long)auVar58._8_4_) >> 0x10);
            iVar46 = iVar46 + (int)((ulong)((long)(int)(short)((ulong)uVar48 >> 0x30) *
                                           (long)auVar58._12_4_) >> 0x10);
            iVar47 = iVar47 + (int)((ulong)((long)(int)(short)uVar57 * (long)auVar59._0_4_) >> 0x10)
            ;
            iVar52 = iVar52 + (int)((ulong)((long)(int)(short)((ulong)uVar57 >> 0x10) *
                                           (long)auVar59._4_4_) >> 0x10);
            iVar54 = iVar54 + (int)((ulong)((long)(int)(short)((ulong)uVar57 >> 0x20) *
                                           (long)auVar59._8_4_) >> 0x10);
            iVar56 = iVar56 + (int)((ulong)((long)(int)(short)((ulong)uVar57 >> 0x30) *
                                           (long)auVar59._12_4_) >> 0x10);
            puVar35 = puVar35 + 2;
          } while (lVar19 != 0);
          iVar42 = iVar47 + iVar42 + iVar52 + iVar44 + iVar54 + iVar45 + iVar56 + iVar46;
          lVar19 = lVar16 + 10;
          if (uVar38 != 0) goto LAB_00eeae1c;
        }
        lVar19 = (lVar13 + 0x10) * 4;
        if (iVar42 < -0x7ffffff) {
          iVar42 = -0x8000000;
        }
        if (0x7fffffe < iVar42) {
          iVar42 = 0x7ffffff;
        }
        iVar42 = NEON_sqadd(*(undefined4 *)((long)puVar26 + lVar19),iVar42 << 4);
        *(int *)((long)puVar26 + lVar19) = iVar42;
        iVar45 = (int)((ulong)((long)iVar42 * (long)iVar15) >> 0x10);
        iVar44 = -0x8000;
        if (-0x800081 < iVar45) {
          iVar44 = (iVar45 >> 7) + 1 >> 1;
        }
        iVar46 = 0x7fff;
        if (iVar45 < 0x7fff80) {
          iVar46 = iVar44;
        }
        if (iVar46 < -0x7fff) {
          iVar46 = -0x8000;
        }
        if (0x7ffe < iVar46) {
          iVar46 = 0x7fff;
        }
        *(short *)(local_a8 + lVar13 * 2) = (short)iVar46;
        lVar13 = lVar13 + 1;
        pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
        lVar31 = lVar31 + 4;
      } while (lVar13 < lVar32);
    }
  }
  puVar26 = (undefined8 *)((long)puVar26 + lVar32 * 4);
  uVar43 = puVar26[4];
  uVar48 = puVar26[6];
  uVar57 = puVar26[7];
  uVar8 = *puVar26;
  uVar9 = puVar26[1];
  uVar55 = puVar26[3];
  uVar49 = puVar26[2];
  *(undefined8 *)(param_1 + 0x52c) = puVar26[5];
  *(undefined8 *)(param_1 + 0x524) = uVar43;
  *(undefined8 *)(param_1 + 0x53c) = uVar57;
  *(undefined8 *)(param_1 + 0x534) = uVar48;
  *(undefined8 *)(param_1 + 0x50c) = uVar9;
  *puVar28 = uVar8;
  *(undefined8 *)(param_1 + 0x51c) = uVar55;
  *(undefined8 *)(param_1 + 0x514) = uVar49;
  *(uint *)(param_1 + 0x1098) = uVar39;
  *(short *)(param_1 + 0x109c) = sVar37;
  local_110[2][1] = CONCAT44(iVar41,iVar41);
  *local_110[2] = CONCAT44(iVar41,iVar41);
  return;
}

