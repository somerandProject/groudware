// rea decompile_all
// name: FUN_00f096cc
// address: 0xf096cc
// body: available
// range: 0xf096cc-0xf0a8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f096cc(undefined8 param_1,ulong param_2,undefined4 param_3,long param_4,uint param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  uint *puVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  int *piVar37;
  uint uVar38;
  ulong uVar39;
  int iVar40;
  int iVar41;
  uint auStack_7ffffffc [536870867];
  int aiStack_b0 [2];
  undefined1 *local_a8;
  ulong local_a0;
  uint local_98;
  undefined4 uStack_94;
  long local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar3 = (int)param_5 >> 4;
  local_90 = param_4;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  local_70 = 0;
  if ((int)(param_5 & 0xfffffff0) < (int)param_5) {
    uVar3 = uVar3 + 1;
    *(undefined8 *)(param_4 + (int)param_5) = 0;
    ((undefined8 *)(param_4 + (int)param_5))[1] = 0;
  }
  uVar39 = (ulong)uVar3;
  uVar23 = uVar3 << 4;
  piVar37 = aiStack_b0 + -(ulong)uVar23;
  local_98 = param_5;
  uStack_94 = param_3;
  local_a8 = (undefined1 *)aiStack_b0;
  local_a0 = param_2 & 0xffffffff;
  if ((int)uVar3 < 1) {
    uVar22 = uVar39 * 4 + 0xf & 0x7fffffff0;
    lVar36 = (long)piVar37 - uVar22;
    lVar21 = lVar36 - uVar22;
  }
  else {
    lVar21 = 0;
    piVar24 = aiStack_b0 + (2 - (ulong)uVar23);
    do {
      pcVar2 = (char *)(param_4 + 1 + lVar21);
      lVar21 = lVar21 + 4;
      piVar24[-2] = (uint)(byte)pcVar2[-1];
      cVar13 = *pcVar2;
      iVar28 = -(int)cVar13;
      if (-1 < cVar13) {
        iVar28 = (int)cVar13;
      }
      piVar24[-1] = iVar28;
      cVar13 = pcVar2[1];
      iVar28 = -(int)cVar13;
      if (-1 < cVar13) {
        iVar28 = (int)cVar13;
      }
      *piVar24 = iVar28;
      cVar13 = pcVar2[2];
      iVar28 = -(int)cVar13;
      if (-1 < cVar13) {
        iVar28 = (int)cVar13;
      }
      piVar24[1] = iVar28;
      piVar24 = piVar24 + 4;
    } while (lVar21 < (int)uVar23);
    uVar22 = uVar39 * 4 + 0xf & 0x7fffffff0;
    lVar36 = (long)piVar37 - uVar22;
    lVar21 = lVar36 - uVar22;
    if (0 < (int)uVar3) {
      local_80._0_4_ = 0;
      local_80._4_4_ = 0;
      iVar34 = 0;
      pbVar17 = (byte *)0x0;
      uVar22 = 0;
      piVar24 = piVar37;
      uVar23 = (uint)local_80;
      iVar28 = local_80._4_4_;
LAB_00f09804:
      iVar20 = *piVar24;
      iVar40 = piVar24[1];
      iVar41 = (int)uStack_78;
      *(undefined4 *)(lVar21 + uVar22 * 4) = 0;
      uVar29 = iVar40 + iVar20;
      uVar31 = uVar23;
      iVar20 = iVar28;
      do {
        if ((int)uVar29 < 9) {
          iVar28 = piVar24[3] + piVar24[2];
          if (iVar28 < 9) {
            iVar1 = piVar24[5] + piVar24[4];
            iVar34 = iVar28;
            if (iVar1 < 9) {
              if (piVar24[7] + piVar24[6] < 9) {
                uStack_78 = CONCAT44(piVar24[7] + piVar24[6],(int)uStack_78);
                iVar20 = piVar24[9] + piVar24[8];
                if (iVar20 < 9) {
                  local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
                  local_70 = CONCAT44(local_70._4_4_,iVar20);
                  if (piVar24[0xb] + piVar24[10] < 9) {
                    local_70 = CONCAT44(piVar24[0xb] + piVar24[10],iVar20);
                    iVar20 = piVar24[0xd] + piVar24[0xc];
                    if (iVar20 < 9) {
                      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
                      local_68 = CONCAT44(local_68._4_4_,iVar20);
                      if (piVar24[0xf] + piVar24[0xe] < 9) {
                        iVar40 = 0;
                        local_68 = CONCAT44(piVar24[0xf] + piVar24[0xe],iVar20);
                        goto joined_r0x00f099cc;
                      }
                    }
                  }
                }
              }
              iVar40 = 1;
            }
            else {
              iVar40 = 1;
              iVar1 = iVar41;
            }
          }
          else {
            iVar40 = 1;
            iVar28 = iVar20;
            iVar1 = iVar41;
          }
joined_r0x00f099cc:
          uVar38 = iVar34 + uVar29;
          pbVar17 = (byte *)(ulong)uVar29;
          uVar31 = uVar29;
          iVar20 = iVar28;
          iVar41 = iVar1;
          uVar14 = uStack_78;
          uVar15 = local_70;
          uVar16 = local_68;
        }
        else {
          iVar40 = 1;
          uVar38 = iVar34 + (int)pbVar17;
          uVar14 = uStack_78;
          uVar15 = local_70;
          uVar16 = local_68;
        }
        iVar1 = iVar41;
        if ((int)uVar38 < 0xb) {
          uStack_78._4_4_ = (int)((ulong)uVar14 >> 0x20);
          iVar28 = uStack_78._4_4_ + iVar41;
          uStack_78 = uVar14;
          if (iVar28 < 0xb) {
            local_70._0_4_ = (int)uVar15;
            local_70._4_4_ = (int)((ulong)uVar15 >> 0x20);
            iVar1 = local_70._4_4_ + (int)local_70;
            iVar34 = iVar28;
            if (iVar1 < 0xb) {
              local_68._0_4_ = (int)uVar16;
              local_68._4_4_ = (int)((ulong)uVar16 >> 0x20);
              local_68._4_4_ = local_68._4_4_ + (int)local_68;
              if (local_68._4_4_ < 0xb) {
                uStack_78._0_4_ = (int)uVar14;
                uStack_78 = CONCAT44(local_68._4_4_,(int)uStack_78);
              }
              pbVar18 = (byte *)(ulong)(10 < local_68._4_4_);
            }
            else {
              pbVar18 = (byte *)0x1;
              iVar1 = iVar41;
            }
          }
          else {
            pbVar18 = (byte *)0x1;
            iVar28 = iVar20;
          }
          uVar23 = iVar34 + uVar38;
          pbVar17 = (byte *)(ulong)uVar38;
          uVar14 = uStack_78;
        }
        else {
          pbVar18 = (byte *)0x1;
          uVar23 = iVar34 + (int)pbVar17;
          uVar38 = uVar31;
          iVar28 = iVar20;
        }
        if ((int)uVar23 < 0xd) {
          uStack_78._4_4_ = (int)((ulong)uVar14 >> 0x20);
          pbVar17 = (byte *)(ulong)uVar23;
          uStack_78._4_4_ = uStack_78._4_4_ + iVar1;
          pbVar19 = (byte *)(ulong)(0xc < uStack_78._4_4_);
          if (uStack_78._4_4_ < 0xd) {
            iVar34 = uStack_78._4_4_;
            iVar28 = uStack_78._4_4_;
          }
          iVar20 = iVar34 + uVar23;
        }
        else {
          pbVar19 = (byte *)0x1;
          iVar20 = iVar34 + (int)pbVar17;
          uVar23 = uVar38;
        }
        uStack_78 = uVar14;
        local_70 = uVar15;
        local_68 = uVar16;
        if ((iVar20 < 0x11) &&
           (*(int *)(lVar36 + uVar22 * 4) = iVar20, (int)pbVar18 + iVar40 + (int)pbVar19 == 0))
        goto code_r0x00f09a34;
        iVar20 = *(int *)(lVar21 + uVar22 * 4);
        *(ulong *)(piVar24 + 6) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 6) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 6) >> 1);
        *(ulong *)(piVar24 + 4) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 4) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 4) >> 1);
        iVar40 = (int)*(undefined8 *)piVar24 >> 1;
        iVar41 = (int)((long)*(undefined8 *)piVar24 >> 0x21);
        *(ulong *)(piVar24 + 2) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 2) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 2) >> 1);
        *(ulong *)piVar24 = CONCAT44(iVar41,iVar40);
        *(ulong *)(piVar24 + 10) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 10) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 10) >> 1);
        *(ulong *)(piVar24 + 8) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 8) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 8) >> 1);
        *(ulong *)(piVar24 + 0xe) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 0xe) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 0xe) >> 1);
        *(ulong *)(piVar24 + 0xc) =
             CONCAT44((int)((long)*(undefined8 *)(piVar24 + 0xc) >> 0x21),
                      (int)*(undefined8 *)(piVar24 + 0xc) >> 1);
        *(int *)(lVar21 + uVar22 * 4) = iVar20 + 1;
        uVar29 = iVar41 + iVar40;
        uVar31 = uVar23;
        iVar20 = iVar28;
        iVar41 = iVar1;
      } while( true );
    }
  }
  lVar35 = (long)(param_2 << 0x20) >> 0x21;
LAB_00f09aa0:
  lVar26 = lVar35 * 9;
  bVar8 = (&DAT_002dffc9)[lVar26];
  bVar9 = (&DAT_002dffca)[lVar26];
  bVar10 = (&DAT_002dffcb)[lVar26];
  bVar11 = (&DAT_002dffcc)[lVar26];
  bVar12 = bVar9;
  if (bVar8 <= bVar9) {
    bVar12 = bVar8;
  }
  bVar4 = bVar10;
  if (bVar12 <= bVar10) {
    bVar4 = bVar12;
  }
  uVar23 = 2;
  if (bVar12 <= bVar10) {
    uVar23 = (uint)(bVar9 < bVar8);
  }
  bVar9 = (&DAT_002dffcd)[lVar26];
  bVar8 = bVar11;
  if (bVar4 <= bVar11) {
    bVar8 = bVar4;
  }
  uVar29 = 3;
  if (bVar4 <= bVar11) {
    uVar29 = uVar23;
  }
  bVar11 = (&DAT_002dffce)[lVar26];
  bVar10 = bVar9;
  if (bVar8 <= bVar9) {
    bVar10 = bVar8;
  }
  uVar23 = 4;
  if (bVar8 <= bVar9) {
    uVar23 = uVar29;
  }
  bVar9 = (&DAT_002dffcf)[lVar26];
  bVar8 = bVar11;
  if (bVar10 <= bVar11) {
    bVar8 = bVar10;
  }
  uVar29 = 5;
  if (bVar10 <= bVar11) {
    uVar29 = uVar23;
  }
  bVar11 = (&DAT_002dffd0)[lVar26];
  bVar10 = bVar9;
  if (bVar8 <= bVar9) {
    bVar10 = bVar8;
  }
  uVar23 = 6;
  if (bVar8 <= bVar9) {
    uVar23 = uVar29;
  }
  bVar8 = bVar11;
  if (bVar10 <= bVar11) {
    bVar8 = bVar10;
  }
  uVar29 = 7;
  if (bVar10 <= bVar11) {
    uVar29 = uVar23;
  }
  uVar38 = 8;
  if (bVar8 <= (byte)(&DAT_002dffd1)[lVar26]) {
    uVar38 = uVar29;
  }
LAB_00f0a4ac:
  FUN_00ee1fa4(param_1,uVar38,&DAT_002dffb7 + lVar35 * 9,8);
  if (0 < (int)uVar3) {
    uVar22 = 0;
    do {
      while (iVar28 = *(int *)(lVar21 + uVar22 * 4), iVar28 == 0) {
        FUN_00ee1fa4(param_1,*(undefined4 *)(lVar36 + uVar22 * 4),
                     &DAT_002dfe61 + (long)(int)uVar38 * 0x12,8);
        uVar22 = uVar22 + 1;
        if (uVar22 == uVar39) goto LAB_00f0a574;
      }
      FUN_00ee1fa4(param_1,0x11,&DAT_002dfe61 + (long)(int)uVar38 * 0x12,8);
      if (1 < iVar28) {
        iVar28 = iVar28 + -1;
        do {
          FUN_00ee1fa4(param_1,0x11,&DAT_002dff03,8);
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
      FUN_00ee1fa4(param_1,*(undefined4 *)(lVar36 + uVar22 * 4),&DAT_002dff03,8);
      uVar22 = uVar22 + 1;
    } while (uVar22 != uVar39);
LAB_00f0a574:
    if (0 < (int)uVar3) {
      uVar22 = 0;
      do {
        if (0 < *(int *)(lVar36 + uVar22 * 4)) {
          FUN_00eee748(param_1,piVar37);
        }
        uVar22 = uVar22 + 1;
        piVar37 = piVar37 + 0x10;
      } while (uVar39 != uVar22);
      if (0 < (int)uVar3) {
        uVar22 = 0;
        local_88 = uVar39;
        do {
          while( true ) {
            iVar28 = *(int *)(lVar21 + uVar22 * 4);
            if (0 < iVar28) break;
LAB_00f0a894:
            uVar22 = uVar22 + 1;
            if (uVar22 == local_88) goto LAB_00f0a8a4;
          }
          pcVar2 = (char *)(local_90 + uVar22 * 0x10);
          if (iVar28 != 1) {
            lVar35 = 0;
            do {
              bVar8 = pcVar2[lVar35] >> 7;
              uVar3 = (uint)(char)(pcVar2[lVar35] + bVar8 ^ bVar8);
              iVar34 = iVar28 + 1;
              do {
                FUN_00ee1fa4(param_1,uVar3 >> (ulong)(iVar34 - 2U & 0x1f) & 1,&DAT_002df941,8);
                iVar34 = iVar34 + -1;
              } while (2 < iVar34);
              FUN_00ee1fa4(param_1,uVar3 & 1,&DAT_002df941,8);
              lVar35 = lVar35 + 1;
            } while (lVar35 != 0x10);
            goto LAB_00f0a894;
          }
          uVar3 = (int)*pcVar2 >> 7;
          FUN_00ee1fa4(param_1,((int)*pcVar2 + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[1] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[1] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[2] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[2] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[3] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[3] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[4] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[4] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[5] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[5] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[6] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[6] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[7] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[7] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[8] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[8] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[9] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[9] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[10] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[10] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[0xb] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[0xb] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[0xc] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[0xc] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[0xd] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[0xd] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[0xe] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[0xe] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar3 = (int)pcVar2[0xf] >> 7;
          FUN_00ee1fa4(param_1,((int)pcVar2[0xf] + uVar3 ^ uVar3) & 1,&DAT_002df941,8);
          uVar22 = uVar22 + 1;
        } while (uVar22 != local_88);
      }
    }
  }
LAB_00f0a8a4:
  FUN_00eee100(param_1,local_90,local_98,local_a0,uStack_94,lVar36);
  return;
code_r0x00f09a34:
  uVar22 = uVar22 + 1;
  piVar24 = piVar24 + 0x10;
  uStack_78 = CONCAT44(uStack_78._4_4_,iVar1);
  if (uVar22 == uVar39) goto code_r0x00f09a48;
  goto LAB_00f09804;
code_r0x00f09a48:
  lVar35 = (long)(param_2 << 0x20) >> 0x21;
  local_80 = CONCAT44(iVar28,uVar23);
  if (0 < (int)uVar3) {
    uVar23 = (uint)(byte)(&DAT_002dffc9)[lVar35 * 9];
    if (uVar3 == 1) {
      uVar22 = 0;
LAB_00f09be8:
      lVar26 = uVar39 - uVar22;
      piVar24 = (int *)(lVar21 + uVar22 * 4);
      piVar32 = (int *)(lVar36 + uVar22 * 4);
      do {
        if (*piVar24 < 1) {
          pbVar17 = &DAT_002dff15 + *piVar32;
        }
        else {
          pbVar17 = &DAT_002dff26;
        }
        piVar24 = piVar24 + 1;
        lVar26 = lVar26 + -1;
        piVar32 = piVar32 + 1;
        uVar23 = uVar23 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar22 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar27 = uVar22;
      do {
        iVar34 = (int)pbVar18;
        iVar40 = (int)pbVar17;
        if (piVar24[-1] < 1) {
          iVar40 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar34 = *piVar32;
        }
        pbVar17 = &DAT_002dff15 + iVar40;
        pbVar19 = &DAT_002dff26;
        pbVar18 = &DAT_002dff15 + iVar34;
        pbVar7 = &DAT_002dff26;
        if (piVar24[-1] < 1) {
          pbVar7 = pbVar17;
        }
        pbVar6 = &DAT_002dff26;
        if (*piVar24 < 1) {
          pbVar6 = pbVar18;
        }
        piVar24 = piVar24 + 2;
        uVar27 = uVar27 - 2;
        uVar23 = uVar23 + *pbVar7;
        iVar28 = iVar28 + (uint)*pbVar6;
        piVar32 = piVar32 + 2;
      } while (uVar27 != 0);
      uVar23 = iVar28 + uVar23;
      if (uVar22 != uVar39) goto LAB_00f09be8;
    }
    uVar29 = (uint)(byte)(&DAT_002dffca)[lVar35 * 9];
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f09ce4:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff27 + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff38;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar29 = uVar29 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      puVar33 = (uint *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        uVar31 = (uint)pbVar18;
        if (piVar24[-1] < 1) {
          uVar31 = puVar33[-1];
        }
        if (*piVar24 < 1) {
          pbVar19 = (byte *)(ulong)*puVar33;
        }
        iVar20 = 0x2dff27;
        pbVar18 = &DAT_002dff27 + (int)pbVar19;
        pbVar17 = &DAT_002dff38;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff27 + (int)uVar31;
        }
        pbVar7 = &DAT_002dff38;
        if (*piVar24 < 1) {
          pbVar7 = pbVar18;
        }
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar29 = uVar29 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        puVar33 = puVar33 + 2;
      } while (uVar22 != 0);
      uVar29 = iVar28 + uVar29;
      if (uVar27 != uVar39) goto LAB_00f09ce4;
    }
    uVar31 = (uint)(byte)(&DAT_002dffcb)[lVar35 * 9];
    uVar38 = uVar29;
    if (uVar29 >= uVar23) {
      uVar38 = uVar23;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f09df0:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff39 + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff4a;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar31 = uVar31 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff39 + iVar20;
        pbVar17 = &DAT_002dff4a;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff39 + iVar34;
        }
        pbVar7 = &DAT_002dff4a;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar31 = uVar31 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar31 = iVar28 + uVar31;
      if (uVar27 != uVar39) goto LAB_00f09df0;
    }
    uVar30 = (uint)(byte)(&DAT_002dffcc)[lVar35 * 9];
    uVar5 = uVar31;
    if ((int)uVar38 <= (int)uVar31) {
      uVar5 = uVar38;
    }
    uVar25 = 2;
    if ((int)uVar38 <= (int)uVar31) {
      uVar25 = (uint)(uVar29 < uVar23);
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f09f00:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff4b + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff5c;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar30 = uVar30 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff4b + iVar20;
        pbVar17 = &DAT_002dff5c;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff4b + iVar34;
        }
        pbVar7 = &DAT_002dff5c;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar30 = uVar30 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar30 = iVar28 + uVar30;
      if (uVar27 != uVar39) goto LAB_00f09f00;
    }
    uVar23 = uVar30;
    if ((int)uVar5 <= (int)uVar30) {
      uVar23 = uVar5;
    }
    uVar29 = (uint)(byte)(&DAT_002dffcd)[lVar35 * 9];
    uVar31 = 3;
    if ((int)uVar5 <= (int)uVar30) {
      uVar31 = uVar25;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f0a010:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff5d + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff6e;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar29 = uVar29 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff5d + iVar20;
        pbVar17 = &DAT_002dff6e;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff5d + iVar34;
        }
        pbVar7 = &DAT_002dff6e;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar29 = uVar29 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar29 = iVar28 + uVar29;
      if (uVar27 != uVar39) goto LAB_00f0a010;
    }
    uVar38 = uVar29;
    if ((int)uVar23 <= (int)uVar29) {
      uVar38 = uVar23;
    }
    uVar30 = (uint)(byte)(&DAT_002dffce)[lVar35 * 9];
    uVar5 = 4;
    if ((int)uVar23 <= (int)uVar29) {
      uVar5 = uVar31;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f0a120:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff6f + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff80;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar30 = uVar30 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff6f + iVar20;
        pbVar17 = &DAT_002dff80;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff6f + iVar34;
        }
        pbVar7 = &DAT_002dff80;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar30 = uVar30 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar30 = iVar28 + uVar30;
      if (uVar27 != uVar39) goto LAB_00f0a120;
    }
    uVar23 = uVar30;
    if ((int)uVar38 <= (int)uVar30) {
      uVar23 = uVar38;
    }
    uVar29 = (uint)(byte)(&DAT_002dffcf)[lVar35 * 9];
    uVar31 = 5;
    if ((int)uVar38 <= (int)uVar30) {
      uVar31 = uVar5;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f0a230:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff81 + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dff92;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar29 = uVar29 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff81 + iVar20;
        pbVar17 = &DAT_002dff92;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff81 + iVar34;
        }
        pbVar7 = &DAT_002dff92;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar29 = uVar29 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar29 = iVar28 + uVar29;
      if (uVar27 != uVar39) goto LAB_00f0a230;
    }
    uVar38 = uVar29;
    if ((int)uVar23 <= (int)uVar29) {
      uVar38 = uVar23;
    }
    uVar30 = (uint)(byte)(&DAT_002dffd0)[lVar35 * 9];
    uVar5 = 6;
    if ((int)uVar23 <= (int)uVar29) {
      uVar5 = uVar31;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f0a340:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dff93 + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dffa4;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar30 = uVar30 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      piVar32 = (int *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        iVar34 = (int)pbVar19;
        if (piVar24[-1] < 1) {
          iVar34 = piVar32[-1];
        }
        if (*piVar24 < 1) {
          iVar20 = *piVar32;
        }
        pbVar19 = &DAT_002dff93 + iVar20;
        pbVar17 = &DAT_002dffa4;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dff93 + iVar34;
        }
        pbVar7 = &DAT_002dffa4;
        if (*piVar24 < 1) {
          pbVar7 = pbVar19;
        }
        pbVar18 = (byte *)(ulong)*pbVar17;
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar30 = uVar30 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        piVar32 = piVar32 + 2;
      } while (uVar22 != 0);
      uVar30 = iVar28 + uVar30;
      if (uVar27 != uVar39) goto LAB_00f0a340;
    }
    uVar23 = uVar30;
    if ((int)uVar38 <= (int)uVar30) {
      uVar23 = uVar38;
    }
    uVar29 = (uint)(byte)(&DAT_002dffd1)[lVar35 * 9];
    uVar31 = 7;
    if ((int)uVar38 <= (int)uVar30) {
      uVar31 = uVar5;
    }
    if (uVar3 < 2) {
      uVar27 = 0;
LAB_00f0a450:
      lVar26 = uVar39 - uVar27;
      piVar24 = (int *)(lVar36 + uVar27 * 4);
      piVar32 = (int *)(lVar21 + uVar27 * 4);
      do {
        if (*piVar32 < 1) {
          pbVar17 = &DAT_002dffa5 + *piVar24;
        }
        else {
          pbVar17 = &DAT_002dffb6;
        }
        lVar26 = lVar26 + -1;
        piVar24 = piVar24 + 1;
        piVar32 = piVar32 + 1;
        uVar29 = uVar29 + *pbVar17;
      } while (lVar26 != 0);
    }
    else {
      uVar27 = uVar39 & 0xfffffffe;
      iVar28 = 0;
      piVar24 = (int *)(lVar21 + 4);
      puVar33 = (uint *)(lVar36 + 4);
      uVar22 = uVar27;
      do {
        uVar38 = (uint)pbVar18;
        if (piVar24[-1] < 1) {
          uVar38 = puVar33[-1];
        }
        if (*piVar24 < 1) {
          pbVar19 = (byte *)(ulong)*puVar33;
        }
        pbVar18 = &DAT_002dffa5 + (int)pbVar19;
        pbVar17 = &DAT_002dffb6;
        if (piVar24[-1] < 1) {
          pbVar17 = &DAT_002dffa5 + (int)uVar38;
        }
        pbVar7 = &DAT_002dffb6;
        if (*piVar24 < 1) {
          pbVar7 = pbVar18;
        }
        piVar24 = piVar24 + 2;
        uVar22 = uVar22 - 2;
        uVar29 = uVar29 + *pbVar17;
        iVar28 = iVar28 + (uint)*pbVar7;
        puVar33 = puVar33 + 2;
      } while (uVar22 != 0);
      uVar29 = iVar28 + uVar29;
      if (uVar27 != uVar39) goto LAB_00f0a450;
    }
    uVar38 = 8;
    if ((int)uVar23 <= (int)uVar29) {
      uVar38 = uVar31;
    }
    goto LAB_00f0a4ac;
  }
  goto LAB_00f09aa0;
}

