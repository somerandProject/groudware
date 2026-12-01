// rea decompile_all
// name: FUN_011ed5dc
// address: 0x11ed5dc
// body: available
// range: 0x11ed5dc-0x11ede7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_011ed5dc(int *param_1,undefined8 *param_2,long *param_3,long param_4,uint param_5,
            undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  undefined1 uVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long *local_220;
  int local_218;
  long *local_210;
  int local_208;
  long *local_200;
  int local_1f8;
  long *local_1f0;
  int local_1e8;
  int local_1e0 [4];
  long local_1d0;
  long lStack_1c8;
  long *local_1b8;
  int local_1b0;
  int local_1ac;
  long *local_1a8;
  int iStack_1a0;
  undefined4 uStack_19c;
  int local_198 [2];
  int local_190 [2];
  int local_188 [2];
  long *local_180;
  int iStack_178;
  undefined4 uStack_174;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  
  plVar18 = (long *)*param_3;
  lVar20 = param_3[1];
  plVar19 = *(long **)(param_1 + 2);
  iVar14 = *param_1;
  local_140 = plVar18;
  uStack_138 = lVar20;
  iVar12 = FUN_0109c3dc(&local_140);
  uVar15 = (int)lVar20 - iVar12;
  local_180 = plVar19;
  iStack_178 = iVar14;
  iVar13 = FUN_0109c3dc(&local_180);
  uVar8 = iVar14 - iVar13;
  if ((int)uVar8 <= (int)uVar15) {
    if ((uVar15 == uVar8) && (uVar15 != 0)) {
      uVar16 = 0;
      do {
        if (*(char *)((long)plVar18 + uVar16 + (long)iVar12) !=
            *(char *)((long)plVar19 + uVar16 + (long)iVar13)) {
          iVar14 = (int)uVar16;
          if ((int)uVar15 <= iVar14) {
            return 1;
          }
          if (*(byte *)((long)plVar19 + (long)iVar14 + (long)iVar13) <=
              *(byte *)((long)plVar18 + (long)iVar14 + (long)iVar12)) {
            return 1;
          }
          goto LAB_011ed664;
        }
        uVar16 = uVar16 + 1;
      } while (uVar15 != uVar16);
    }
    return 1;
  }
LAB_011ed664:
  lStack_1c8 = param_3[1];
  local_1d0 = *param_3;
  FUN_0091fc80(&local_1b8,&local_1d0);
  local_180 = *(long **)(param_1 + 2);
  iStack_178 = *param_1;
  local_140 = local_1b8;
  uStack_138._0_4_ = local_1b0;
  local_1a8 = *(long **)(param_1 + 6);
  iStack_1a0 = param_1[4];
                    /* try { // try from 011ed6a8 to 011ed6bb has its CatchHandler @ 011ede84 */
  FUN_011ec724(local_1e0,&local_140,&local_180,&local_1a8);
  iVar14 = local_1b0;
  if (10 < local_1b0) {
    local_140 = *(long **)(param_1 + 2);
    iVar12 = *param_1;
    uStack_138._0_4_ = iVar12;
    iVar13 = FUN_0109c3dc(&local_140);
    if (((iVar14 == iVar12 - iVar13) && ((char)*local_1b8 == '\0')) &&
       (*(char *)((long)local_1b8 + 1) == '\x01')) {
      uVar15 = local_1b0 - 2;
      if (uVar15 != 0) {
        uVar16 = 0;
        do {
          if (*(char *)((long)local_1b8 + uVar16 + 2) == '\0') {
            uVar15 = (uint)uVar16;
            break;
          }
          uVar16 = uVar16 + 1;
        } while (uVar15 != uVar16);
      }
      if (uVar15 + 2 != local_1b0) {
        lVar20 = 0;
        do {
          if (-lVar20 == (long)(int)uVar15) goto LAB_011ed7dc;
          lVar2 = lVar20 + (long)(int)uVar15 + 1;
          lVar20 = lVar20 + -1;
        } while (*(char *)((long)local_1b8 + lVar2) == -1);
        if ((int)lVar20 == 0) {
LAB_011ed7dc:
          iStack_1a0 = (local_1b0 - uVar15) + -3;
          local_1a8 = (long *)((long)local_1b8 + (long)(int)(uVar15 + 3));
          local_198[0] = 0;
                    /* try { // try from 011ed80c to 011ed943 has its CatchHandler @ 011ede80 */
          local_140 = local_1a8;
          uStack_138._0_4_ = iStack_1a0;
          bVar11 = FUN_0104aa74(local_190,&local_140,&local_1a8);
          if ((bVar11 & local_190[0] == 0x20000010) == 1) {
            uStack_138._0_4_ = iStack_1a0;
            uStack_138._4_4_ = uStack_19c;
            local_140 = local_1a8;
            uVar16 = FUN_0104aca8(local_198,&local_140,&local_1a8);
            if ((uVar16 & 1) != 0) {
              local_188[0] = 0;
              local_180 = local_1a8;
              iStack_178 = local_198[0];
              local_140 = local_1a8;
              uStack_138._0_4_ = local_198[0];
              uVar16 = FUN_0104aa74(local_1e0,&local_140,&local_180);
              if (((uVar16 & 1) != 0) && (local_1e0[0] == 0x20000010)) {
                uStack_138._0_4_ = iStack_178;
                uStack_138._4_4_ = uStack_174;
                local_140 = local_180;
                uVar16 = FUN_0104aca8(local_188,&local_140,&local_180);
                if ((uVar16 & 1) != 0) {
                  local_140 = local_180;
                  uStack_138._0_4_ = local_188[0];
                  uVar16 = FUN_011d2d68(param_6,local_1e0[0],&local_140);
                  iVar14 = local_188[0];
                  if ((uVar16 & 1) != 0) {
                    lVar20 = (long)local_188[0];
                    local_188[0] = 0;
                    local_180 = (long *)((long)local_180 + lVar20);
                    iStack_178 = iStack_178 - iVar14;
                    local_140 = local_180;
                    uStack_138._0_4_ = iStack_178;
                    bVar11 = FUN_0104aa74(local_1e0,&local_140,&local_180);
                    if ((bVar11 & local_1e0[0] == 4) == 1) {
                      uStack_138._0_4_ = iStack_178;
                      uStack_138._4_4_ = uStack_174;
                      local_140 = local_180;
                      uVar16 = FUN_0104aca8(local_188,&local_140,&local_180);
                      plVar18 = local_180;
                      iVar14 = local_188[0];
                      if (((uVar16 & 1) != 0) && (iStack_178 == local_188[0])) {
                        if (*(int *)(param_6 + 1) == 6) {
                          plVar18 = (long *)*param_6;
                          if ((*plVar18 == 0x300000001 && plVar18[1] == 0x30000000e) &&
                              plVar18[2] == 0x1a00000002) {
                            local_210 = local_180;
                            local_208 = local_188[0];
                            uVar16 = FUN_011ee3d0(&local_210,param_4,param_5);
                            if ((uVar16 & 1) != 0) {
                              if (param_2 == (undefined8 *)0x0) {
LAB_011ede68:
                                uVar10 = 0;
                                goto LAB_011edae0;
                              }
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1b50;
LAB_011ede20:
                                uVar10 = (*plVar18 != *plVar19 || plVar18[1] != plVar19[1]) ||
                                         (plVar18[2] != plVar19[2] ||
                                         (int)plVar18[3] != (int)plVar19[3]);
                                goto LAB_011edae0;
                              }
                            }
                          }
                          else {
                            if ((*plVar18 != 0x200000001 || plVar18[1] != 0x1bb8d00000348) ||
                                plVar18[2] != 0x500000002) goto LAB_011edb8c;
                            local_220 = local_180;
                            local_218 = local_188[0];
                            uVar16 = FUN_011ee48c(&local_220,param_4,param_5);
                            if ((uVar16 & 1) != 0) {
                              if (param_2 == (undefined8 *)0x0) goto LAB_011ede68;
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1b28;
                                goto LAB_011ede20;
                              }
                            }
                          }
                        }
                        else {
                          if (*(int *)(param_6 + 1) != 9) {
LAB_011edb8c:
                            uVar10 = 2;
                            goto LAB_011edae0;
                          }
                          plVar19 = (long *)*param_6;
                          if (((*plVar19 == 0x1000000002 && plVar19[1] == 0x100000348) &&
                              (plVar19[2] == 0x300000065 && plVar19[3] == 0x200000004)) &&
                              (int)plVar19[4] == 3) {
                            FUN_0108dba4(&local_140);
                            if (param_5 != 0) {
                              uVar16 = (ulong)param_5;
                              piVar17 = (int *)(param_4 + 8);
                              do {
                                local_180 = *(long **)(piVar17 + -2);
                                iStack_178 = *piVar17;
                                FUN_01087284(&local_140,&local_180);
                                uVar16 = uVar16 - 1;
                                piVar17 = piVar17 + 4;
                              } while (uVar16 != 0);
                            }
                            FUN_0108dde0(&local_180,&local_140);
                            plVar19 = local_180;
                            if (iVar14 != 0x40) {
                              FUN_0108dd08(&local_140);
                              uVar10 = 1;
                              goto LAB_011edae0;
                            }
                            plVar1 = (long *)*plVar18;
                            lVar6 = plVar18[1];
                            lVar9 = CONCAT44(uStack_174,iStack_178);
                            lVar20 = plVar18[2];
                            lVar7 = plVar18[3];
                            lVar2 = plVar18[4];
                            lVar3 = plVar18[5];
                            lVar5 = plVar18[6];
                            lVar4 = plVar18[7];
                            FUN_0108dd08(&local_140);
                            if (((plVar1 == plVar19 && lVar6 == lVar9) &&
                                (lVar20 == local_170 && lVar7 == lStack_168)) &&
                                ((lVar2 == local_160 && lVar3 == lStack_158) &&
                                (lVar5 == local_150 && lVar4 == lStack_148))) {
                              if (param_2 == (undefined8 *)0x0) goto LAB_011ede68;
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1bf0;
                                goto LAB_011ede20;
                              }
                            }
                          }
                          else if (((*plVar19 == 0x1000000002 && plVar19[1] == 0x100000348) &&
                                   (plVar19[2] == 0x300000065 && plVar19[3] == 0x200000004)) &&
                                   (int)plVar19[4] == 2) {
                            FUN_0108d820(&local_140);
                            if (param_5 != 0) {
                              uVar16 = (ulong)param_5;
                              piVar17 = (int *)(param_4 + 8);
                              do {
                                local_180 = *(long **)(piVar17 + -2);
                                iStack_178 = *piVar17;
                                FUN_01087284(&local_140,&local_180);
                                uVar16 = uVar16 - 1;
                                piVar17 = piVar17 + 4;
                              } while (uVar16 != 0);
                            }
                            FUN_0108da5c(&local_180,&local_140);
                            plVar19 = local_180;
                            if (iVar14 != 0x30) {
                              FUN_0108d984(&local_140);
                              uVar10 = 1;
                              goto LAB_011edae0;
                            }
                            plVar1 = (long *)*plVar18;
                            lVar5 = plVar18[1];
                            lVar3 = CONCAT44(uStack_174,iStack_178);
                            lVar20 = plVar18[2];
                            lVar6 = plVar18[3];
                            lVar2 = plVar18[4];
                            lVar7 = plVar18[5];
                            FUN_0108d984(&local_140);
                            if (((plVar1 == plVar19 && lVar5 == lVar3) &&
                                (lVar20 == local_170 && lVar6 == lStack_168)) &&
                                (lVar2 == local_160 && lVar7 == lStack_158)) {
                              if (param_2 == (undefined8 *)0x0) goto LAB_011ede68;
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1bc8;
                                goto LAB_011ede20;
                              }
                            }
                          }
                          else if (((*plVar19 == 0x1000000002 && plVar19[1] == 0x100000348) &&
                                   (plVar19[2] == 0x300000065 && plVar19[3] == 0x200000004)) &&
                                   (int)plVar19[4] == 1) {
                            local_1f0 = local_180;
                            local_1e8 = local_188[0];
                            uVar16 = FUN_011ee228(&local_1f0,param_4,param_5);
                            if ((uVar16 & 1) != 0) {
                              if (param_2 == (undefined8 *)0x0) goto LAB_011ede68;
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1ba0;
                                goto LAB_011ede20;
                              }
                            }
                          }
                          else {
                            if (((*plVar19 != 0x1000000002 || plVar19[1] != 0x100000348) ||
                                (plVar19[2] != 0x300000065 || plVar19[3] != 0x200000004)) ||
                                (int)plVar19[4] != 4) goto LAB_011edb8c;
                            local_200 = local_180;
                            local_1f8 = local_188[0];
                            uVar16 = FUN_011ee2f8(&local_200,param_4,param_5);
                            if ((uVar16 & 1) != 0) {
                              if (param_2 == (undefined8 *)0x0) goto LAB_011ede68;
                              if (*(int *)(param_2 + 1) == 7) {
                                plVar18 = (long *)*param_2;
                                plVar19 = &DAT_013f1b78;
                                goto LAB_011ede20;
                              }
                            }
                          }
                        }
                        uVar10 = 1;
                        goto LAB_011edae0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = 3;
LAB_011edae0:
  local_1b0 = 0;
  if (local_1ac != 0) {
    memset(local_1b8,0,(long)local_1ac);
  }
  if (local_1b8 != (long *)0x0) {
    operator_delete__(local_1b8);
  }
  return uVar10;
}

