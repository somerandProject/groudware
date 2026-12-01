// rea decompile_all
// name: FUN_01023f0c
// address: 0x1023f0c
// body: available
// range: 0x1023f0c-0x1024a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01023f0c(undefined8 *param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  short sVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  long *plVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  char *pcVar30;
  long *plVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  ulong local_d8;
  long local_a0;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong local_68;
  
  lVar15 = param_1[2];
  uVar10 = FUN_01011e94();
  plVar21 = *(long **)(param_2 + 0x20);
  puVar17 = *(undefined8 **)(param_3 + 0x20);
  plVar26 = *(long **)(param_5 + 0x48);
  plVar31 = plVar21 + (long)*(int *)(param_2 + 0x14) * 7;
  if (*(int *)(param_2 + 0x14) < 1) {
    local_a0 = 0;
    uVar29 = 0;
    iVar32 = 0;
  }
  else {
    iVar32 = 0;
    uVar29 = 0;
    bVar8 = false;
    local_a0 = 0;
    do {
      if (((*plVar26 == 0) && ((*(ushort *)((long)plVar21 + 0x1c) >> 1 & 1) == 0)) &&
         (lVar22 = *plVar21, (*(byte *)(lVar22 + 4) & 1) == 0)) {
        uStack_78 = 0;
        local_80 = 0;
        uStack_70 = 0x300000000;
        local_68 = (ulong)*(uint *)(param_3 + 0x40);
        local_90 = &LAB_01010a64;
        puStack_88 = &LAB_01010b14;
        FUN_01010b24(&local_90,lVar22);
        if (uStack_70._4_1_ != '\0') {
          uVar25 = *param_1;
          uVar12 = FUN_01010eac(uVar25,lVar22,0,0);
          local_a0 = FUN_010186e4(uVar25,local_a0,uVar12);
        }
      }
      if (((*(int *)((long)plVar21 + 0xc) == *(int *)(param_3 + 0x40)) &&
          ((*(ushort *)((long)plVar21 + 0x1a) >> 1 & 1) != 0)) && ((plVar21[5] & param_4) == 0)) {
        uVar11 = *(uint *)(plVar21 + 2);
        uVar23 = (ulong)uVar11;
        if (-1 < (int)uVar11) {
          bVar3 = *(byte *)(*(long *)(*(long *)(param_3 + 0x20) + 8) + uVar23 * 0x30 + 0x29);
          cVar9 = FUN_01012658(*plVar21);
          if (cVar9 == 'A') {
LAB_010240a8:
            uVar18 = 0x8000000000000000;
            if (uVar11 < 0x40) {
              uVar18 = 1L << (uVar23 & 0x3f);
            }
            if (!bVar8) {
              FUN_00fb2bac(0x11c,"automatic index on %s(%s)",*puVar17,
                           *(undefined8 *)(puVar17[1] + uVar23 * 0x30));
            }
            if ((uVar18 & uVar29) == 0) {
              iVar33 = FUN_0102b3c8(*param_1,plVar26,iVar32 + 1);
              if (iVar33 != 0) goto LAB_010249d0;
              uVar29 = uVar18 | uVar29;
              *(long **)(plVar26[7] + (long)iVar32 * 8) = plVar21;
              iVar32 = iVar32 + 1;
            }
            bVar8 = true;
          }
          else if (cVar9 == 'B') {
            if (bVar3 == 0x42) goto LAB_010240a8;
          }
          else if (0x42 < bVar3) goto LAB_010240a8;
        }
      }
      plVar21 = plVar21 + 7;
    } while (plVar21 < plVar31);
  }
  *(short *)((long)plVar26 + 0x2c) = (short)iVar32;
  *(short *)(plVar26 + 3) = (short)iVar32;
  *(undefined4 *)(plVar26 + 5) = 0x4241;
  sVar5 = *(short *)((long)puVar17 + 0x3e);
  uVar29 = *(ulong *)(param_3 + 0x58) & (~uVar29 | 0x8000000000000000);
  uVar20 = (uint)sVar5;
  uVar11 = uVar20;
  if (0x3e < sVar5) {
    uVar11 = 0x3f;
  }
  if (0 < (int)uVar20) {
    uVar27 = uVar11;
    if ((int)uVar11 < 2) {
      uVar27 = 1;
    }
    uVar23 = (ulong)uVar27;
    if (uVar27 < 4) {
      uVar18 = 0;
    }
    else {
      iVar34 = 0;
      iVar35 = 0;
      uVar18 = uVar23 & 0x7ffffffc;
      lVar16 = 3;
      lVar22 = 2;
      iVar33 = 0;
      lVar36 = 1;
      lVar19 = 0;
      uVar24 = uVar18;
      do {
        auVar37._8_8_ = lVar16;
        auVar37._0_8_ = lVar22;
        auVar6._8_8_ = 1;
        auVar6._0_8_ = 1;
        auVar37 = NEON_ushl(auVar6,auVar37,8);
        uVar24 = uVar24 - 4;
        auVar38._8_8_ = lVar36;
        auVar38._0_8_ = lVar19;
        auVar7._8_8_ = 1;
        auVar7._0_8_ = 1;
        auVar38 = NEON_ushl(auVar7,auVar38,8);
        lVar22 = lVar22 + 4;
        lVar16 = lVar16 + 4;
        lVar19 = lVar19 + 4;
        lVar36 = lVar36 + 4;
        iVar32 = iVar32 + (uint)((auVar38._0_8_ & uVar29) != 0);
        iVar33 = iVar33 + (uint)((auVar38._8_8_ & uVar29) != 0);
        iVar34 = iVar34 + (uint)((auVar37._0_8_ & uVar29) != 0);
        iVar35 = iVar35 + (uint)((auVar37._8_8_ & uVar29) != 0);
      } while (uVar24 != 0);
      iVar32 = iVar32 + iVar33 + iVar34 + iVar35;
      if (uVar18 == uVar23) goto LAB_01024218;
    }
    do {
      uVar24 = uVar18 & 0x3f;
      uVar18 = uVar18 + 1;
      iVar32 = iVar32 + ((uint)(uVar29 >> uVar24) & 1);
    } while (uVar23 != uVar18);
  }
LAB_01024218:
  iVar33 = uVar20 - 0x3e;
  if (-1 < (long)*(ulong *)(param_3 + 0x58)) {
    iVar33 = 1;
  }
  uVar20 = iVar32 + iVar33;
  uVar24 = (ulong)uVar20;
  uVar23 = -((ulong)(uVar20 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar24 & 0xffff) << 1;
  uVar18 = -((ulong)(uVar20 >> 0xf) & 1) & 0xfffffffffff80000 | (uVar24 & 0xffff) << 3;
  sVar1 = (short)uVar20;
  puVar13 = (undefined8 *)
            FUN_00fb9b4c(*param_1,(long)(int)((int)uVar18 +
                                              ((int)uVar23 + (int)sVar1 + (int)(uVar23 + 2) + 7U &
                                              0xfffffff8) + 0x60));
  if (puVar13 == (undefined8 *)0x0) goto LAB_010249d0;
  lVar22 = (long)(puVar13 + 0xc) + uVar18;
  *(short *)(puVar13 + 0xb) = sVar1;
  lVar16 = lVar22 + uVar23 + 2;
  *(short *)((long)puVar13 + 0x56) = sVar1 + -1;
  puVar13[1] = lVar16;
  puVar13[2] = lVar22;
  iVar32 = 0;
  puVar13[7] = lVar16 + uVar23;
  puVar13[8] = puVar13 + 0xc;
  plVar26[4] = (long)puVar13;
  *puVar13 = "auto-index";
  puVar13[3] = puVar17;
  plVar21 = *(long **)(param_2 + 0x20);
  if (plVar21 < plVar31) {
    local_d8 = 0;
    do {
      if (((*(int *)((long)plVar21 + 0xc) == *(int *)(param_3 + 0x40)) &&
          ((*(ushort *)((long)plVar21 + 0x1a) >> 1 & 1) != 0)) && ((plVar21[5] & param_4) == 0)) {
        uVar20 = *(uint *)(plVar21 + 2);
        if (-1 < (int)uVar20) {
          lVar22 = *plVar21;
          bVar3 = *(byte *)(*(long *)(*(long *)(param_3 + 0x20) + 8) + (ulong)uVar20 * 0x30 + 0x29);
          cVar9 = FUN_01012658(lVar22);
          if (cVar9 == 'A') {
LAB_010242cc:
            uVar23 = 0x8000000000000000;
            if (uVar20 < 0x40) {
              uVar23 = 1L << ((ulong)uVar20 & 0x3f);
            }
            if ((uVar23 & local_d8) == 0) {
              *(short *)(puVar13[1] + (long)iVar32 * 2) = (short)uVar20;
              if ((*(byte *)(*(long *)(lVar22 + 0x10) + 5) & 1) == 0) {
                lVar22 = *(long *)(lVar22 + 0x18);
                if ((((lVar22 == 0) || ((*(byte *)(lVar22 + 5) & 1) == 0)) &&
                    (puVar14 = (undefined8 *)FUN_0100d808(param_1), puVar14 != (undefined8 *)0x0))
                   || (puVar14 = (undefined8 *)FUN_0100d808(param_1,lVar22),
                      puVar14 != (undefined8 *)0x0)) goto LAB_010243dc;
LAB_010243c4:
                pcVar30 = "BINARY";
              }
              else {
                puVar14 = (undefined8 *)FUN_0100d808(param_1);
                if (puVar14 == (undefined8 *)0x0) goto LAB_010243c4;
LAB_010243dc:
                pcVar30 = (char *)*puVar14;
              }
              local_d8 = uVar23 | local_d8;
              lVar22 = (long)iVar32;
              iVar32 = iVar32 + 1;
              *(char **)(puVar13[8] + lVar22 * 8) = pcVar30;
            }
          }
          else if (cVar9 == 'B') {
            if (bVar3 == 0x42) goto LAB_010242cc;
          }
          else if (0x42 < bVar3) goto LAB_010242cc;
        }
      }
      plVar21 = plVar21 + 7;
    } while (plVar21 < plVar31);
  }
  if (0 < sVar5) {
    uVar23 = 0;
    if ((int)uVar11 < 2) {
      uVar11 = 1;
    }
    do {
      if ((uVar29 >> (uVar23 & 0x3f) & 1) != 0) {
        *(short *)(puVar13[1] + (long)iVar32 * 2) = (short)uVar23;
        *(char **)(puVar13[8] + (long)iVar32 * 8) = "BINARY";
        iVar32 = iVar32 + 1;
      }
      uVar23 = uVar23 + 1;
    } while (uVar11 != uVar23);
  }
  if ((*(long *)(param_3 + 0x58) < 0) && (0x3f < *(short *)((long)puVar17 + 0x3e))) {
    iVar33 = 0;
    lVar22 = (long)iVar32;
    do {
      iVar34 = iVar33 + 0x40;
      *(short *)(puVar13[1] + lVar22 * 2) = (short)iVar33 + 0x3f;
      *(char **)(puVar13[8] + lVar22 * 8) = "BINARY";
      iVar33 = iVar33 + 1;
      lVar22 = lVar22 + 1;
    } while (iVar34 < *(short *)((long)puVar17 + 0x3e));
    iVar32 = iVar32 + iVar33;
  }
  *(undefined2 *)(puVar13[1] + (long)iVar32 * 2) = 0xffff;
  *(char **)(puVar13[8] + (long)iVar32 * 8) = "BINARY";
  iVar32 = *(int *)(param_1 + 10);
  *(int *)(param_1 + 10) = iVar32 + 1;
  *(int *)(param_5 + 8) = iVar32;
  FUN_00ff4408(lVar15,0x38,iVar32,uVar24,0);
  FUN_0100ab78(param_1,puVar13);
  *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + 1;
  uVar11 = FUN_00ff4408(lVar15,0x6c,*(undefined4 *)(param_5 + 4),0,0);
  if (local_a0 == 0) {
    uVar20 = 0;
  }
  else {
    puVar17 = *(undefined8 **)(lVar15 + 0x30);
    uVar20 = *(uint *)(puVar17 + 0xf);
    *(uint *)(puVar17 + 0xf) = uVar20 + 1;
    if ((uVar20 & uVar20 - 1) == 0) {
      uVar12 = *puVar17;
      uVar25 = puVar17[0x10];
      lVar22 = FUN_00fc76fc(uVar12,uVar25,
                            -(ulong)((uVar20 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                            (ulong)(uVar20 << 1 | 1) << 2);
      if (lVar22 == 0) {
        FUN_00faf0e0(uVar12,uVar25);
      }
      puVar17[0x10] = lVar22;
    }
    else {
      lVar22 = puVar17[0x10];
    }
    if (lVar22 != 0) {
      *(undefined4 *)(lVar22 + (long)(int)uVar20 * 4) = 0xffffffff;
    }
    uVar20 = ~uVar20;
    FUN_0100f594(param_1,local_a0,uVar20,0x10);
    *(uint *)(plVar26 + 5) = *(uint *)(plVar26 + 5) | 0x20000;
  }
  if (*(char *)((long)param_1 + 0x1f) == '\0') {
    iVar32 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar32;
  }
  else {
    bVar3 = *(char *)((long)param_1 + 0x1f) - 1;
    *(byte *)((long)param_1 + 0x1f) = bVar3;
    iVar32 = *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24);
  }
  uVar4 = *(ushort *)(puVar13 + 0xb);
  uVar2 = *(undefined4 *)(param_5 + 4);
  puVar17 = (undefined8 *)param_1[2];
  uVar27 = (uint)uVar4;
  uVar12 = puVar13[3];
  uVar28 = (uint)uVar4;
  if (*(int *)((long)param_1 + 0x44) < (int)uVar27) {
    iVar33 = *(int *)((long)param_1 + 0x54) + 1;
    *(uint *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + uVar28;
  }
  else {
    iVar33 = *(int *)(param_1 + 9);
    *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - uVar27;
    *(uint *)(param_1 + 9) = iVar33 + uVar27;
  }
  if (uVar28 != 0) {
    uVar29 = 0;
    do {
      FUN_0100fe9c(puVar17,uVar12,uVar2,(long)*(short *)(puVar13[1] + uVar29 * 2),
                   iVar33 + (int)uVar29);
      iVar34 = *(int *)((long)puVar17 + 0x3c);
      iVar35 = iVar34 + -1;
      if (*(int *)(puVar17[6] + 100) < iVar35) {
        pcVar30 = (char *)(puVar17[1] + (long)iVar35 * 0x18);
        if (*pcVar30 == '\'') {
          lVar22 = puVar17[1] + (long)iVar35 * 0x18;
          FUN_00fd85b8(*puVar17,(long)*(char *)(lVar22 + 1),*(undefined8 *)(lVar22 + 0x10));
          pcVar30[0] = '\0';
          pcVar30[1] = '\0';
          pcVar30[2] = '\0';
          pcVar30[3] = '\0';
          pcVar30[4] = '\0';
          pcVar30[5] = '\0';
          pcVar30[6] = '\0';
          pcVar30[7] = '\0';
          pcVar30[8] = '\0';
          pcVar30[9] = '\0';
          pcVar30[10] = '\0';
          pcVar30[0xb] = '\0';
          pcVar30[0xc] = '\0';
          pcVar30[0xd] = '\0';
          pcVar30[0xe] = '\0';
          pcVar30[0xf] = '\0';
          pcVar30[0x10] = '\0';
          pcVar30[0x11] = '\0';
          pcVar30[0x12] = '\0';
          pcVar30[0x13] = '\0';
          pcVar30[0x14] = '\0';
          pcVar30[0x15] = '\0';
          pcVar30[0x16] = '\0';
          pcVar30[0x17] = '\0';
          *pcVar30 = -100;
          if (*(int *)((long)puVar17 + 0x3c) == iVar34) {
            *(int *)((long)puVar17 + 0x3c) = iVar35;
          }
        }
      }
      uVar29 = uVar29 + 1;
    } while (uVar4 != uVar29);
  }
  if (iVar32 != 0) {
    FUN_00ff4408(puVar17,0x31,iVar33,uVar28,iVar32);
  }
  lVar22 = 0;
  uVar27 = (uint)uVar4;
  puVar17 = param_1 + 0x11;
  do {
    iVar34 = *(int *)((long)param_1 + lVar22 + 0x94);
    if (iVar33 <= iVar34 && iVar34 < (int)(iVar33 + uVar27)) {
      if (*(char *)((long)param_1 + lVar22 + 0x8e) != '\0') {
        bVar3 = *(byte *)((long)param_1 + 0x1f);
        if (bVar3 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar34;
        }
        *(undefined1 *)((long)param_1 + lVar22 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar22 + 0x94) = 0;
    }
    lVar22 = lVar22 + 0x14;
  } while ((int)lVar22 != 200);
  if (*(int *)((long)param_1 + 0x44) < (int)uVar27) {
    *(uint *)((long)param_1 + 0x44) = uVar27;
    *(int *)(param_1 + 9) = iVar33;
  }
  FUN_00ff4408(lVar15,0x6e,*(undefined4 *)(param_5 + 8),iVar32,0);
  if (*(long *)(lVar15 + 8) != 0) {
    *(undefined1 *)(*(long *)(lVar15 + 8) + (long)*(int *)(lVar15 + 0x3c) * 0x18 + -0x15) = 0x10;
  }
  if (local_a0 != 0) {
    lVar22 = *(long *)(lVar15 + 0x30);
    if (((int)uVar20 < 0) && (lVar16 = *(long *)(lVar22 + 0x80), lVar16 != 0)) {
      *(undefined4 *)(lVar16 + (long)(int)~uVar20 * 4) = *(undefined4 *)(lVar15 + 0x3c);
    }
    *(int *)(lVar22 + 100) = *(int *)(lVar15 + 0x3c) + -1;
  }
  FUN_00ff4408(lVar15,9,*(undefined4 *)(param_5 + 4),uVar11 + 1,0);
  lVar22 = *(long *)(lVar15 + 8);
  uVar20 = *(uint *)(lVar15 + 0x3c);
  if (lVar22 != 0) {
    *(undefined1 *)(lVar22 + (long)(int)(uVar20 - 1) * 0x18 + 3) = 3;
  }
  if (uVar11 < uVar20) {
    *(uint *)(lVar22 + (ulong)uVar11 * 0x18 + 8) = uVar20;
  }
  lVar16 = *(long *)(lVar15 + 0x30);
  *(uint *)(lVar16 + 100) = uVar20 - 1;
  if (iVar32 != 0) {
    bVar3 = *(byte *)((long)param_1 + 0x1f);
    if (bVar3 < 8) {
      if (*(int *)((long)param_1 + 0x94) != iVar32) {
        if (*(int *)(param_1 + 0x15) == iVar32) {
          puVar17 = (undefined8 *)((long)param_1 + 0x9c);
        }
        else if (*(int *)((long)param_1 + 0xbc) == iVar32) {
          puVar17 = param_1 + 0x16;
        }
        else if (*(int *)(param_1 + 0x1a) == iVar32) {
          puVar17 = (undefined8 *)((long)param_1 + 0xc4);
        }
        else if (*(int *)((long)param_1 + 0xe4) == iVar32) {
          puVar17 = param_1 + 0x1b;
        }
        else if (*(int *)(param_1 + 0x1f) == iVar32) {
          puVar17 = (undefined8 *)((long)param_1 + 0xec);
        }
        else if (*(int *)((long)param_1 + 0x10c) == iVar32) {
          puVar17 = param_1 + 0x20;
        }
        else if (*(int *)(param_1 + 0x24) == iVar32) {
          puVar17 = (undefined8 *)((long)param_1 + 0x114);
        }
        else if (*(int *)((long)param_1 + 0x134) == iVar32) {
          puVar17 = param_1 + 0x25;
        }
        else {
          if (*(int *)(param_1 + 0x29) != iVar32) {
            *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
            *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar32;
            goto LAB_01024940;
          }
          puVar17 = (undefined8 *)((long)param_1 + 0x13c);
        }
      }
      *(undefined1 *)((long)puVar17 + 6) = 1;
    }
  }
LAB_01024940:
  lVar19 = 0;
  *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + -1;
  do {
    iVar32 = *(int *)((long)param_1 + lVar19 + 0x94);
    if ((iVar32 != 0) && (*(int *)(param_1 + 0xe) < *(int *)((long)param_1 + lVar19 + 0x90))) {
      if (*(char *)((long)param_1 + lVar19 + 0x8e) != '\0') {
        bVar3 = *(byte *)((long)param_1 + 0x1f);
        if (bVar3 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar32;
        }
        *(undefined1 *)((long)param_1 + lVar19 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar19 + 0x94) = 0;
    }
    lVar19 = lVar19 + 0x14;
  } while ((int)lVar19 != 200);
  uVar11 = *(uint *)(lVar15 + 0x3c);
  if (uVar10 < uVar11) {
    *(uint *)(lVar22 + (ulong)uVar10 * 0x18 + 8) = uVar11;
  }
  *(uint *)(lVar16 + 100) = uVar11 - 1;
LAB_010249d0:
  FUN_00ff1590(*param_1,local_a0);
  return;
}

