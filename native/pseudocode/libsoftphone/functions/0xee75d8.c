// rea decompile_all
// name: FUN_00ee75d8
// address: 0xee75d8
// body: available
// range: 0xee75d8-0xee8313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ee75d8(long param_1,int *param_2,int param_3,int param_4,undefined8 param_5,
                undefined4 *param_6,uint *param_7,undefined4 param_8)

{
  uint uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  ulong *puVar20;
  long *plVar21;
  undefined4 *puVar22;
  int *piVar23;
  long lVar24;
  undefined4 *puVar25;
  long lVar26;
  undefined4 *puVar27;
  int iVar28;
  int iVar30;
  undefined8 uVar29;
  undefined1 auVar31 [13];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [13];
  undefined1 auVar35 [16];
  long local_350;
  int local_344;
  undefined1 *local_340;
  uint local_334;
  long local_330;
  undefined4 *local_328;
  int *local_320;
  undefined8 uStack_318;
  uint *local_308;
  undefined4 local_300;
  int local_2fc;
  undefined4 *local_2f8;
  long local_2f0 [79];
  undefined8 local_78;
  int local_70;
  int local_6c [3];
  
  plVar21 = &local_350;
  local_6c[0] = 0;
  local_78 = 0;
  uVar19 = param_2[1];
  uVar8 = (ulong)uVar19;
  local_300 = param_8;
  local_308 = param_7;
  local_328 = param_6;
  if ((param_4 != 0) && (0 < (int)uVar19)) {
    uVar10 = (ulong)(int)uVar19;
    if (uVar19 < 2) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar10 & 0xfffffffffffffffe;
      uVar14 = uVar11;
      lVar17 = param_1;
      do {
        *(undefined4 *)(lVar17 + 0x960) = 0;
        *(undefined4 *)(lVar17 + 0x1a20) = 0;
        uVar14 = uVar14 - 2;
        lVar17 = lVar17 + 0x2180;
      } while (uVar14 != 0);
      if (uVar11 == uVar10) goto LAB_00ee7690;
    }
    puVar27 = (undefined4 *)(param_1 + uVar11 * 0x10c0 + 0x960);
    do {
      uVar11 = uVar11 + 1;
      *puVar27 = 0;
      puVar27 = puVar27 + 0x430;
    } while ((long)uVar11 < (long)uVar10);
  }
LAB_00ee7690:
  if (*(int *)(param_1 + 0x2190) < (int)uVar19) {
    iVar4 = FUN_00eefea4(param_1 + 0x10c0);
    uVar8 = (ulong)(uint)param_2[1];
    if (param_2[1] == 1) goto LAB_00ee76b8;
LAB_00ee781c:
    uVar19 = 0;
    local_2fc = param_3;
    if (*(int *)(param_1 + 0x960) != 0) goto LAB_00ee782c;
LAB_00ee76e8:
    local_2fc = param_3;
    if ((int)uVar8 < 1) goto LAB_00ee782c;
    lVar17 = 0;
    lVar18 = param_1;
    local_334 = uVar19;
    do {
      iVar5 = param_2[4];
      if (iVar5 < 0x14) {
        uVar6 = 2;
        uVar9 = 1;
        if ((iVar5 != 0) && (iVar5 != 10)) {
          return -0xcb;
        }
      }
      else if (iVar5 == 0x3c) {
        uVar6 = 4;
        uVar9 = 3;
      }
      else if (iVar5 == 0x28) {
        uVar6 = 4;
        uVar9 = 2;
      }
      else {
        if (iVar5 != 0x14) {
          return -0xcb;
        }
        uVar6 = 4;
        uVar9 = 1;
      }
      *(undefined4 *)(lVar18 + 0x964) = uVar9;
      *(undefined4 *)(lVar18 + 0x914) = uVar6;
      uVar19 = param_2[3] >> 10;
      if (0xf < uVar19) {
        return -200;
      }
      if ((1 << (ulong)(uVar19 & 0x1f) & 0x8880U) == 0) {
        return -200;
      }
      iVar5 = FUN_00eeef68(lVar18,uVar19 + 1,param_2[2]);
      uVar8 = (ulong)param_2[1];
      lVar17 = lVar17 + 1;
      iVar4 = iVar5 + iVar4;
      lVar18 = lVar18 + 0x10c0;
    } while (lVar17 < (long)uVar8);
    iVar5 = *param_2;
    uVar19 = local_334;
    param_3 = local_2fc;
  }
  else {
    iVar4 = 0;
    if (uVar19 != 1) goto LAB_00ee781c;
LAB_00ee76b8:
    if (*(int *)(param_1 + 0x2190) != 2) goto LAB_00ee781c;
    uVar19 = (uint)(param_2[3] == *(int *)(param_1 + 0x90c) * 1000);
    local_2fc = param_3;
    if (*(int *)(param_1 + 0x960) == 0) goto LAB_00ee76e8;
LAB_00ee782c:
    iVar5 = *param_2;
  }
  if (iVar5 == 2) {
    if ((int)uVar8 == 2) {
      if ((*(int *)(param_1 + 0x218c) == 1) || (*(int *)(param_1 + 0x2190) == 1)) {
        *(undefined4 *)(param_1 + 0x2180) = 0;
        *(undefined4 *)(param_1 + 0x2188) = 0;
        memcpy((void *)(param_1 + 0x1a50),(void *)(param_1 + 0x990),0x130);
        iVar5 = *param_2;
        uVar8 = (ulong)(uint)param_2[1];
        goto LAB_00ee7844;
      }
      uVar8 = 2;
    }
    iVar5 = 2;
  }
LAB_00ee7844:
  *(int *)(param_1 + 0x218c) = iVar5;
  iVar5 = (int)uVar8;
  *(int *)(param_1 + 0x2190) = iVar5;
  if (40000 < param_2[2] - 8000U) {
    return -200;
  }
  local_334 = uVar19;
  if ((param_3 != 1) && (*(int *)(param_1 + 0x960) == 0)) {
    if (0 < iVar5) {
      lVar18 = 0;
      lVar17 = param_1 + 0x970;
      local_330 = param_1;
      do {
        lVar26 = local_330 + lVar18 * 0x10c0;
        iVar5 = *(int *)(lVar26 + 0x964);
        uVar6 = FUN_00ee177c(param_5,1);
        if (0 < iVar5) {
          lVar24 = 0;
          do {
            *(undefined4 *)(lVar17 + lVar24 * 4) = uVar6;
            iVar5 = *(int *)(lVar26 + 0x964);
            lVar24 = lVar24 + 1;
            uVar6 = FUN_00ee177c(param_5,1);
          } while (lVar24 < iVar5);
        }
        lVar17 = lVar17 + 0x10c0;
        *(undefined4 *)(local_330 + lVar18 * 0x10c0 + 0x97c) = uVar6;
        uVar8 = (ulong)param_2[1];
        lVar18 = lVar18 + 1;
      } while (lVar18 < (long)uVar8);
      param_1 = local_330;
      if (0 < param_2[1]) {
        lVar18 = 0;
        puVar20 = (ulong *)(local_330 + 0x990);
        lVar17 = local_330 + 0x980;
        uStack_318 = 0x300000002;
        local_320 = (int *)0x100000000;
        do {
          lVar26 = param_1 + lVar18 * 0x10c0;
          *(undefined4 *)(lVar26 + 0x988) = 0;
          *(undefined8 *)(lVar26 + 0x980) = 0;
          if (*(int *)(lVar26 + 0x97c) != 0) {
            lVar24 = param_1 + lVar18 * 0x10c0;
            iVar5 = *(int *)(lVar24 + 0x964);
            if (iVar5 == 1) {
              *(undefined4 *)(lVar26 + 0x980) = 1;
            }
            else {
              iVar5 = FUN_00ee1824(param_5,(&PTR_DAT_013ea5c0)[iVar5 + -2],8);
              uVar19 = *(uint *)(lVar24 + 0x964);
              uVar8 = (ulong)(int)uVar19;
              param_1 = local_330;
              if (0 < (int)uVar19) {
                uVar1 = iVar5 + 1;
                if (uVar19 < 8) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = uVar8 & 0xfffffffffffffff8;
                  uVar11 = uVar10;
                  puVar15 = puVar20;
                  piVar23 = local_320;
                  uVar29 = uStack_318;
                  do {
                    iVar5 = (int)piVar23;
                    iVar7 = (int)((ulong)piVar23 >> 0x20);
                    iVar28 = (int)uVar29;
                    iVar30 = (int)((ulong)uVar29 >> 0x20);
                    auVar35._0_4_ = -iVar5;
                    auVar35._4_4_ = -iVar7;
                    auVar35._8_4_ = -iVar28;
                    auVar35._12_4_ = -iVar30;
                    auVar32._0_4_ = -(iVar5 + 4);
                    auVar32._4_4_ = -(iVar7 + 4);
                    auVar32._8_4_ = -(iVar28 + 4);
                    auVar32._12_4_ = -(iVar30 + 4);
                    auVar33._4_4_ = uVar1;
                    auVar33._0_4_ = uVar1;
                    auVar33._8_4_ = uVar1;
                    auVar33._12_4_ = uVar1;
                    auVar35 = NEON_ushl(auVar33,auVar35,4);
                    auVar2._4_4_ = uVar1;
                    auVar2._0_4_ = uVar1;
                    auVar2._8_4_ = uVar1;
                    auVar2._12_4_ = uVar1;
                    auVar33 = NEON_ushl(auVar2,auVar32,4);
                    auVar34._0_8_ =
                         CONCAT35(0,CONCAT14(auVar35[4],(uint)(auVar35[0] & 1)) & 0x1ffffffff);
                    auVar34[8] = auVar35[8] & 1;
                    auVar34._9_3_ = 0;
                    auVar34[0xc] = auVar35[0xc] & 1;
                    auVar31._0_8_ =
                         CONCAT35(0,CONCAT14(auVar33[4],(uint)(auVar33[0] & 1)) & 0x1ffffffff);
                    auVar31[8] = auVar33[8] & 1;
                    auVar31._9_3_ = 0;
                    auVar31[0xc] = auVar33[0xc] & 1;
                    piVar23 = (int *)CONCAT44(iVar7 + 8,iVar5 + 8);
                    uVar29 = CONCAT44(iVar30 + 8,iVar28 + 8);
                    uVar11 = uVar11 - 8;
                    puVar15[-1] = (ulong)auVar34._8_5_;
                    puVar15[-2] = auVar34._0_8_;
                    puVar15[1] = (ulong)auVar31._8_5_;
                    *puVar15 = auVar31._0_8_;
                    puVar15 = puVar15 + 4;
                  } while (uVar11 != 0);
                  if (uVar10 == uVar8) goto LAB_00ee7a10;
                }
                do {
                  *(uint *)(lVar17 + uVar10 * 4) = uVar1 >> (ulong)((uint)uVar10 & 0x1f) & 1;
                  uVar10 = uVar10 + 1;
                } while ((long)uVar10 < (long)uVar8);
              }
            }
          }
LAB_00ee7a10:
          uVar8 = (ulong)param_2[1];
          lVar18 = lVar18 + 1;
          puVar20 = puVar20 + 0x218;
          lVar17 = lVar17 + 0x10c0;
        } while (lVar18 < (long)uVar8);
      }
    }
    iVar5 = (int)uVar8;
    if ((local_2fc == 0) && (0 < *(int *)(param_1 + 0x964))) {
      lVar17 = 0;
      uVar10 = 0;
      local_320 = (int *)(param_1 + 0x1a40);
      do {
        if (0 < (int)uVar8) {
          lVar18 = 0;
          lVar26 = param_1;
          if (uVar10 == 0) {
            do {
              if (*(int *)(lVar26 + 0x980) != 0) {
                if (((lVar18 == 0) && ((int)uVar8 == 2)) &&
                   (FUN_00ef0798(param_5,&local_78), *local_320 == 0)) {
                  FUN_00ef08cc(param_5,local_6c);
                }
                FUN_00eec800(lVar26,param_5,0,1,0);
                FUN_00eedcc4(param_5,&local_2f8,(long)*(char *)(lVar26 + 0xae5),
                             (long)*(char *)(lVar26 + 0xae6),*(undefined4 *)(lVar26 + 0x918));
                uVar8 = (ulong)(uint)param_2[1];
              }
              lVar18 = lVar18 + 1;
              lVar26 = lVar26 + 0x10c0;
            } while (lVar18 < (int)uVar8);
          }
          else {
            do {
              if (*(int *)(lVar26 + lVar17 + 0x980) != 0) {
                if (((lVar18 == 0) && ((int)uVar8 == 2)) &&
                   (FUN_00ef0798(param_5,&local_78), local_320[uVar10] == 0)) {
                  FUN_00ef08cc(param_5,local_6c);
                }
                uVar6 = 0;
                if (*(int *)(lVar26 + lVar17 + 0x97c) != 0) {
                  uVar6 = 2;
                }
                FUN_00eec800(lVar26,param_5,uVar10 & 0xffffffff,1,uVar6);
                FUN_00eedcc4(param_5,&local_2f8,(long)*(char *)(lVar26 + 0xae5),
                             (long)*(char *)(lVar26 + 0xae6),*(undefined4 *)(lVar26 + 0x918));
                uVar8 = (ulong)(uint)param_2[1];
              }
              lVar18 = lVar18 + 1;
              lVar26 = lVar26 + 0x10c0;
            } while (lVar18 < (int)uVar8);
          }
        }
        iVar5 = (int)uVar8;
        uVar10 = uVar10 + 1;
        lVar17 = lVar17 + 4;
      } while ((long)uVar10 < (long)*(int *)(param_1 + 0x964));
    }
  }
  iVar7 = local_2fc;
  if (iVar5 == 2) {
    if (local_2fc == 0) {
      FUN_00ef0798(param_5,&local_78);
      iVar5 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x1a30);
    }
    else {
      if ((local_2fc != 2) || (*(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x980) != 1)
         ) {
        local_78 = CONCAT44((int)*(short *)(param_1 + 0x2182),(int)*(short *)(param_1 + 0x2180));
        goto LAB_00ee7c94;
      }
      FUN_00ef0798(param_5,&local_78);
      iVar5 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x1a40);
    }
    if (iVar5 == 0) {
      FUN_00ef08cc(param_5,local_6c);
      iVar5 = param_2[1];
    }
    else {
      local_6c[0] = 0;
      iVar5 = param_2[1];
    }
  }
  else {
LAB_00ee7c94:
    iVar5 = param_2[1];
  }
  if ((iVar5 == 2) && (local_6c[0] == 0)) {
    if (*(int *)(param_1 + 0x2194) == 1) {
      memset((void *)(param_1 + 0x1604),0,0x3c0);
      *(undefined8 *)(param_1 + 0x15fc) = 0;
      *(undefined8 *)(param_1 + 0x15f4) = 0;
      *(undefined8 *)(param_1 + 0x15ec) = 0;
      *(undefined8 *)(param_1 + 0x15e4) = 0;
      *(undefined8 *)(param_1 + 0x15dc) = 0;
      *(undefined8 *)(param_1 + 0x15d4) = 0;
      *(undefined8 *)(param_1 + 0x15cc) = 0;
      *(undefined8 *)(param_1 + 0x15c4) = 0;
      *(undefined4 *)(param_1 + 0x19c4) = 100;
      *(undefined1 *)(param_1 + 0x19c8) = 10;
      *(undefined4 *)(param_1 + 0x211c) = 0;
      *(undefined4 *)(param_1 + 0x1a08) = 1;
      iVar5 = param_2[1];
    }
    else {
      iVar5 = 2;
    }
  }
  iVar28 = iVar5 * param_2[3];
  if (iVar28 < *param_2 * param_2[2]) {
    local_340 = (undefined1 *)&local_350;
    puVar27 = local_328;
  }
  else {
    local_340 = (undefined1 *)&local_350;
    plVar21 = (long *)((long)local_2f0 +
                      (-0x60 - ((ulong)(uint)((*(int *)(param_1 + 0x918) + 2) * iVar5) * 2 + 0xf &
                               0x3fffffff0)));
    puVar27 = (undefined4 *)plVar21;
  }
  local_2f8 = puVar27;
  local_2f0[0] = (long)puVar27 + (long)*(int *)(param_1 + 0x918) * 2 + 4;
  if (iVar7 == 0) {
    bVar3 = local_6c[0] == 0;
LAB_00ee7d64:
    iVar5 = param_2[1];
  }
  else {
    if (*(int *)(param_1 + 0x2194) == 0) {
      bVar3 = true;
      goto LAB_00ee7d64;
    }
    iVar5 = param_2[1];
    bVar3 = false;
    if ((iVar7 == 2) && (iVar5 == 2)) {
      bVar3 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x1a20) * 4 + 0x1a40) == 1;
      goto LAB_00ee7d64;
    }
  }
  local_320 = (int *)CONCAT44(local_320._4_4_,*param_2 * param_2[2]);
  if (iVar5 < 1) {
LAB_00ee7f94:
    *puVar27 = *(undefined4 *)(param_1 + 0x2184);
    *(undefined4 *)(param_1 + 0x2184) = *(undefined4 *)((long)puVar27 + (long)local_70 * 2);
  }
  else {
    local_344 = iVar28;
    local_350 = local_2f0[0];
    if (bVar3) {
      lVar18 = 0;
      lVar17 = param_1 + 0x980;
      iVar7 = -1;
      do {
        if (iVar7 + *(int *)(param_1 + 0x960) + 1 < 1) {
          uVar6 = 0;
        }
        else if (local_2fc == 2) {
          uVar6 = 0;
          if (*(int *)(lVar17 + (long)(*(int *)(param_1 + 0x960) + iVar7) * 4) != 0) {
            uVar6 = 2;
          }
        }
        else if ((lVar18 == 0) || (*(int *)(param_1 + 0x2194) == 0)) {
          uVar6 = 2;
        }
        else {
          uVar6 = 1;
        }
        iVar5 = FUN_00ee8314(lVar17 + -0x980,param_5,local_2f0[lVar18 + -1] + 4,&local_70,local_2fc,
                             uVar6,local_300);
        lVar18 = lVar18 + 1;
        iVar4 = iVar5 + iVar4;
        iVar7 = iVar7 + -1;
        *(int *)(lVar17 + -0x20) = *(int *)(lVar17 + -0x20) + 1;
        iVar5 = param_2[1];
        lVar17 = lVar17 + 0x10c0;
      } while (lVar18 < iVar5);
    }
    else {
      lVar17 = 0;
      piVar23 = (int *)(param_1 + 0x960);
      if (iVar7 == 2) {
        do {
          if (lVar17 == 0) {
            if (*(int *)(param_1 + 0x960) < 1) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0;
              if (*(int *)(param_1 + (long)(*(int *)(param_1 + 0x960) + -1) * 4 + 0x980) != 0) {
                uVar6 = 2;
              }
            }
            iVar5 = FUN_00ee8314(param_1,param_5,puVar27 + 1,&local_70,2,uVar6,local_300);
            iVar4 = iVar5 + iVar4;
          }
          else {
            memset((void *)(local_2f0[lVar17 + -1] + 4),0,(long)local_70 << 1);
          }
          lVar17 = lVar17 + 1;
          *piVar23 = *piVar23 + 1;
          iVar5 = param_2[1];
          piVar23 = piVar23 + 0x430;
        } while (lVar17 < iVar5);
      }
      else {
        do {
          if (lVar17 == 0) {
            iVar5 = FUN_00ee8314(param_1,param_5,puVar27 + 1,&local_70,local_2fc,
                                 (ulong)(0 < *(int *)(param_1 + 0x960)) << 1,local_300);
            iVar4 = iVar5 + iVar4;
          }
          else {
            memset((void *)(local_2f0[lVar17 + -1] + 4),0,(long)local_70 << 1);
          }
          lVar17 = lVar17 + 1;
          *piVar23 = *piVar23 + 1;
          iVar5 = param_2[1];
          piVar23 = piVar23 + 0x430;
        } while (lVar17 < iVar5);
      }
    }
    puVar22 = local_2f8;
    iVar7 = local_2fc;
    iVar28 = local_344;
    if ((iVar5 != 2) || (*param_2 != 2)) goto LAB_00ee7f94;
    FUN_00eefee8(param_1 + 0x2180,local_2f8,local_350,&local_78,*(undefined4 *)(param_1 + 0x90c),
                 local_70);
    puVar27 = puVar22;
  }
  iVar5 = *(short *)(param_1 + 0x90c) * 1000;
  uVar19 = 0;
  if (iVar5 != 0) {
    uVar19 = (param_2[2] * local_70) / iVar5;
  }
  *local_308 = uVar19;
  iVar5 = *param_2;
  puVar22 = local_328;
  if (iVar5 == 2) {
    plVar21 = (long *)((long)plVar21 - ((ulong)uVar19 * 2 + 0xf & 0x3fffffff0));
    puVar22 = (undefined4 *)plVar21;
  }
  if (iVar28 < (int)local_320) {
    uVar19 = (*(int *)(param_1 + 0x918) + 2) * param_2[1];
    puVar27 = (undefined4 *)((long)plVar21 - ((ulong)uVar19 * 2 + 0xf & 0x3fffffff0));
    memcpy(puVar27,local_328,-(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar19 << 1);
    local_2f0[0] = (long)puVar27 + (long)*(int *)(param_1 + 0x918) * 2 + 4;
    iVar5 = *param_2;
    local_2f8 = puVar27;
  }
  iVar30 = param_2[1];
  iVar28 = iVar5;
  if (iVar30 <= iVar5) {
    iVar28 = iVar30;
  }
  if (0 < iVar28) {
    lVar17 = 0;
    puVar25 = local_328;
    while( true ) {
      iVar7 = FUN_00eef4c0(param_1 + lVar17 * 0x10c0 + 0x990,puVar22,(long)puVar27 + 2,local_70);
      iVar5 = *param_2;
      iVar4 = iVar7 + iVar4;
      if ((iVar5 == 2) && (uVar19 = *local_308, 0 < (int)uVar19)) {
        lVar18 = 0;
        puVar27 = puVar25;
        do {
          lVar26 = lVar18 * 2;
          lVar18 = lVar18 + 1;
          *(undefined2 *)puVar27 = *(undefined2 *)((long)puVar22 + lVar26);
          puVar27 = puVar27 + 1;
        } while (lVar18 < (int)uVar19);
      }
      iVar30 = param_2[1];
      iVar7 = iVar5;
      if (iVar30 <= iVar5) {
        iVar7 = iVar30;
      }
      if ((long)iVar7 <= lVar17 + 1) break;
      puVar27 = (undefined4 *)local_2f0[lVar17];
      puVar25 = (undefined4 *)((long)puVar25 + 2);
      lVar17 = lVar17 + 1;
    }
    iVar7 = local_2fc;
  }
  if ((iVar5 == 2) && (iVar30 == 1)) {
    if ((local_334 & 1) == 0) {
      uVar19 = *local_308;
      uVar8 = (ulong)(int)uVar19;
      if (0 < (int)uVar19) {
        if (uVar19 < 3) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar8 & 0xfffffffffffffffe;
          puVar27 = local_328 + 1;
          uVar11 = uVar10;
          do {
            uVar11 = uVar11 - 2;
            *(undefined2 *)((long)puVar27 + -2) = *(undefined2 *)(puVar27 + -1);
            *(undefined2 *)((long)puVar27 + 2) = *(undefined2 *)puVar27;
            puVar27 = puVar27 + 2;
          } while (uVar11 != 0);
          if (uVar10 == uVar8) goto LAB_00ee8254;
        }
        puVar12 = (undefined2 *)((long)local_328 + uVar10 * 4 + 2);
        do {
          uVar10 = uVar10 + 1;
          *puVar12 = puVar12[-1];
          puVar12 = puVar12 + 2;
        } while ((long)uVar10 < (long)uVar8);
      }
    }
    else {
      iVar5 = FUN_00eef4c0(param_1 + 0x1a50,puVar22,(long)local_2f8 + 2,local_70);
      iVar4 = iVar5 + iVar4;
      uVar19 = *local_308;
      if (0 < (int)uVar19) {
        lVar17 = 0;
        puVar12 = (undefined2 *)((long)local_328 + 2);
        do {
          lVar18 = lVar17 * 2;
          lVar17 = lVar17 + 1;
          *puVar12 = *(undefined2 *)((long)puVar22 + lVar18);
          puVar12 = puVar12 + 2;
        } while (lVar17 < (int)uVar19);
        iVar5 = *(int *)(param_1 + 0x105c);
        goto joined_r0x00ee8260;
      }
    }
  }
LAB_00ee8254:
  iVar5 = *(int *)(param_1 + 0x105c);
joined_r0x00ee8260:
  if (iVar5 == 2) {
    param_2[5] = *(int *)(&DAT_002df8f0 + (long)(*(int *)(param_1 + 0x90c) + -8 >> 2) * 4) *
                 *(int *)(param_1 + 0x904);
  }
  else {
    param_2[5] = 0;
  }
  if (iVar7 == 1) {
    iVar5 = *(int *)(param_1 + 0x2190);
    uVar8 = (ulong)iVar5;
    if (0 < iVar5) {
      if (iVar5 == 1) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar8 & 0xfffffffffffffffe;
        puVar13 = (undefined1 *)(param_1 + 0x908);
        puVar16 = (undefined1 *)(param_1 + 0x19c8);
        uVar11 = uVar10;
        do {
          *puVar13 = 10;
          *puVar16 = 10;
          puVar16 = puVar16 + 0x2180;
          uVar11 = uVar11 - 2;
          puVar13 = puVar13 + 0x2180;
        } while (uVar11 != 0);
        if (uVar10 == uVar8) {
          return iVar4;
        }
      }
      puVar13 = (undefined1 *)(param_1 + uVar10 * 0x10c0 + 0x908);
      do {
        uVar10 = uVar10 + 1;
        *puVar13 = 10;
        puVar13 = puVar13 + 0x10c0;
      } while ((long)uVar10 < (long)uVar8);
    }
  }
  else {
    *(int *)(param_1 + 0x2194) = local_6c[0];
  }
  return iVar4;
}

