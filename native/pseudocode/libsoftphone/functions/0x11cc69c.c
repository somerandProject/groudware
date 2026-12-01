// rea decompile_all
// name: FUN_011cc69c
// address: 0x11cc69c
// body: available
// range: 0x11cc69c-0x11cd853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011cc69c(long *param_1,long *param_2,undefined4 param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int *piVar22;
  ulong uVar23;
  long *plVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  int local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  int local_98;
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 uStack_78;
  
  lStack_a8 = param_2[1];
  local_b0 = *param_2;
  uVar5 = FUN_011cc1dc(&local_b0,param_4 & 0xffffffff);
  if ((int)uVar5 < 0) {
    lStack_c8 = param_2[1];
    local_d0 = *param_2;
    iVar6 = FUN_011cc588(&local_d0);
    FUN_011cd854(param_1,(int)param_1[1] + iVar6);
    lVar13 = *param_1;
    if (iVar6 != 1) {
      local_90 = *param_2;
      iStack_88 = (int)param_2[1];
      uVar23 = (ulong)&local_a0 | 4;
      lVar13 = lVar13 + (long)((int)param_1[1] - iVar6) * 0x28;
      local_a0 = 0xfffd0000fffd;
      uStack_78 = CONCAT44(uStack_84,iStack_88);
      local_98 = 0;
      local_80 = local_90;
      local_98 = FUN_012238e0(uVar23,&local_80);
      iVar25 = 0;
      iVar15 = 0x460;
      do {
        if (iStack_88 == 0) {
          uVar5 = 0;
        }
        else {
          do {
            uVar5 = local_a0._4_4_;
            if ((local_98 != 0) && (local_a0._4_4_ < 0x10000)) {
              iVar9 = 0x10;
              local_d8 = 0x10;
              if (0x450 < iVar15) {
                bVar17 = false;
                goto joined_r0x011cd210;
              }
              local_d8 = 0x10;
              goto LAB_011cd3ec;
            }
            iVar9 = local_98;
            if (local_98 < 2) {
              iVar9 = 1;
            }
            iVar14 = iStack_88;
            if (iVar9 <= iStack_88) {
              iVar14 = iVar9;
            }
            iStack_88 = iStack_88 - iVar14;
            local_90 = local_90 + iVar14;
            uStack_78 = CONCAT44(uStack_84,iStack_88);
            local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
            local_80 = local_90;
            local_98 = FUN_012238e0(uVar23,&local_80);
          } while (iStack_88 != 0);
        }
        iVar9 = 0;
        local_d8 = 0;
        bVar17 = true;
joined_r0x011cd210:
        puVar11 = (undefined4 *)(lVar13 + (long)iVar25 * 0x28);
        if (iVar25 != 0) {
          puVar11[-7] = puVar11[-4];
          local_d8 = iVar9;
        }
        if (bVar17) {
          return param_1;
        }
        iVar25 = iVar25 + 1;
        piVar22 = puVar11 + 6;
        iVar15 = *piVar22;
        puVar11[1] = iVar6;
        piVar16 = puVar11 + 7;
        plVar24 = (long *)(puVar11 + 4);
        puVar11[2] = iVar25;
        *puVar11 = param_3;
        *(undefined2 *)(puVar11 + 8) = 0x10c;
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,(long)iVar15,0,5,1);
          iVar15 = *piVar22;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 5;
          iVar15 = *piVar22 + 1;
          *piVar22 = iVar15;
        }
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,iVar15,0,0,1);
          iVar15 = *piVar22;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 0;
          iVar15 = *piVar22 + 1;
          *piVar22 = iVar15;
        }
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,iVar15,0,3,1);
          iVar15 = *piVar22;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 3;
          iVar15 = *piVar22 + 1;
          *piVar22 = iVar15;
        }
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,iVar15,0,*puVar11,1);
          iVar15 = *piVar22;
        }
        else {
          *(char *)(*plVar24 + (long)iVar15) = (char)*puVar11;
          iVar15 = *piVar22 + 1;
          *piVar22 = iVar15;
        }
        iVar9 = puVar11[1];
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,iVar15,0,iVar9,1);
          iVar15 = *piVar22;
        }
        else {
          *(char *)(*plVar24 + (long)iVar15) = (char)iVar9;
          iVar15 = *piVar22 + 1;
          *piVar22 = iVar15;
        }
        iVar9 = puVar11[2];
        if (iVar15 == *piVar16) {
          FUN_009e6924(plVar24,iVar15,0,iVar9,1);
        }
        else {
          *(char *)(*plVar24 + (long)iVar15) = (char)iVar9;
          *piVar22 = *piVar22 + 1;
        }
        iVar15 = 0x30;
LAB_011cd3ec:
        lVar8 = lVar13 + (long)iVar25 * 0x28;
        piVar16 = (int *)(lVar8 + -0x10);
        iVar9 = *piVar16;
        plVar24 = (long *)(lVar8 + -0x18);
        if (*(int *)(lVar8 + -0xc) - iVar9 < 2) {
          FUN_009e6924(plVar24,iVar9,0,0,2);
        }
        else {
          *piVar16 = iVar9 + 2;
          *(undefined2 *)(*plVar24 + (long)iVar9) = 0;
        }
        local_80 = *plVar24;
        uStack_78 = CONCAT44(uStack_78._4_4_,*piVar16);
        iVar15 = iVar15 + local_d8;
        FUN_0104a664(&local_80,iVar9,uVar5 & 0xffff,2);
        iVar9 = local_98;
        if (local_98 < 2) {
          iVar9 = 1;
        }
        iVar14 = iStack_88;
        if (iVar9 <= iStack_88) {
          iVar14 = iVar9;
        }
        local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
        iStack_88 = iStack_88 - iVar14;
        local_90 = local_90 + iVar14;
        uStack_78 = CONCAT44(uStack_84,iStack_88);
        local_80 = local_90;
        local_98 = FUN_012238e0(uVar23,&local_80);
      } while( true );
    }
    iVar6 = (int)param_1[1] + -1;
    local_90 = *param_2;
    puVar11 = (undefined4 *)(lVar13 + (long)iVar6 * 0x28);
    iStack_88 = (int)param_2[1];
    *(undefined8 *)(puVar11 + 1) = 0x100000001;
    *(undefined2 *)(puVar11 + 8) = 0xc;
    *puVar11 = param_3;
    local_a0 = 0xfffd0000fffd;
    uStack_78 = CONCAT44(uStack_84,iStack_88);
    local_98 = 0;
    local_80 = local_90;
    local_98 = FUN_012238e0((ulong)&local_a0 | 4,&local_80);
    piVar16 = puVar11 + 6;
    if (iStack_88 != 0) {
      plVar24 = (long *)(puVar11 + 4);
      do {
        if (local_98 != 0) {
          uVar4 = local_a0._4_4_;
          if ((local_a0 & 0xffff000000000000) == 0) {
            iVar25 = *piVar16;
            if (puVar11[7] - iVar25 < 2) {
              FUN_009e6924(plVar24,iVar25,0,0,2);
            }
            else {
              *piVar16 = iVar25 + 2;
              *(undefined2 *)(*plVar24 + (long)iVar25) = 0;
            }
            local_80 = *plVar24;
            uStack_78 = CONCAT44(uStack_78._4_4_,*piVar16);
            FUN_0104a664(&local_80,iVar25,uVar4,2);
          }
        }
        iVar25 = local_98;
        if (local_98 < 2) {
          iVar25 = 1;
        }
        iVar15 = iStack_88;
        if (iVar25 <= iStack_88) {
          iVar15 = iVar25;
        }
        iStack_88 = iStack_88 - iVar15;
        local_90 = local_90 + iVar15;
        uStack_78 = CONCAT44(uStack_84,iStack_88);
        local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
        local_80 = local_90;
        local_98 = FUN_012238e0((ulong)&local_a0 | 4,&local_80);
      } while (iStack_88 != 0);
    }
    *(int *)(lVar13 + (long)iVar6 * 0x28 + 0xc) = *piVar16;
  }
  else {
    lStack_b8 = param_2[1];
    local_c0 = *param_2;
    iVar6 = FUN_011cc3ac(&local_c0,param_4 & 0xffffffff,uVar5);
    FUN_011cd854(param_1,(int)param_1[1] + iVar6);
    lVar13 = *param_1;
    iVar25 = (int)param_4;
    if (iVar6 != 1) {
      uVar7 = 0x28;
      if (iVar25 != 0) {
        uVar7 = 0x40;
      }
      if (uVar5 != 0) {
        uVar7 = uVar7 + 0x18;
      }
      uVar26 = uVar7 + 0xe;
      iStack_88 = (int)param_2[1];
      lVar13 = lVar13 + (long)((int)param_1[1] - iVar6) * 0x28;
      local_90 = *param_2;
      uVar1 = (uVar26 & 0xfe) * 0x25 >> 8;
      uVar23 = (ulong)&local_a0 | 4;
      local_a0 = 0xfffd0000fffd;
      uStack_78 = CONCAT44(uStack_84,iStack_88);
      uVar1 = uVar26 + (uVar1 + ((uVar26 - uVar1 & 0xfe) >> 1) >> 2) * -7 & 0xff;
      uVar2 = uVar26 - uVar1;
      local_98 = 0;
      local_80 = local_90;
      local_98 = FUN_012238e0(uVar23,&local_80);
      iVar9 = (uVar7 + 8 >> 3) - 1;
      iVar15 = 0;
      if (uVar2 != uVar7 + 8) {
        iVar15 = (uVar26 - (uVar7 | uVar1)) + -8;
      }
      uVar27 = 0;
      uVar7 = 0;
      iVar14 = 0;
      iVar18 = 0x460;
LAB_011ccaec:
      uVar26 = (uint)uVar27;
      uVar3 = local_a0;
      while (local_a0 = uVar3, iStack_88 != 0) {
        if (local_98 != 0) {
          local_a0._4_4_ = (uint)((ulong)uVar3 >> 0x20);
          lVar8 = 0;
          goto LAB_011ccba0;
        }
        iVar28 = iStack_88;
        if (0 < iStack_88) {
          iVar28 = 1;
        }
        iStack_88 = iStack_88 - iVar28;
        local_90 = local_90 + iVar28;
        local_a0._0_4_ = (undefined4)uVar3;
        uStack_78 = CONCAT44(uStack_84,iStack_88);
        local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
        local_80 = local_90;
        local_98 = FUN_012238e0(uVar23,&local_80);
        uVar3 = local_a0;
      }
      iVar10 = 0;
      iVar28 = 0;
      bVar17 = true;
      goto joined_r0x011cd080;
    }
    iVar6 = 0;
    if (iVar25 != 0) {
      iVar6 = 0x18;
    }
    if (uVar5 != 0) {
      iVar6 = iVar6 + 0x18;
    }
    iVar15 = (int)param_1[1] + -1;
    uVar7 = 0;
    if (uVar5 != 0 || iVar25 != 0) {
      uVar7 = iVar6 + 8;
    }
    uVar1 = uVar7 | 6;
    lVar12 = (long)iVar15;
    lVar20 = *param_2;
    lVar8 = param_2[1];
    uVar26 = uVar1 * 0x25 >> 8;
    puVar11 = (undefined4 *)(lVar13 + (long)iVar15 * 0x28);
    plVar24 = (long *)(puVar11 + 4);
    *puVar11 = param_3;
    iVar6 = uVar1 - (uVar1 + (uVar26 + ((uVar1 - uVar26 & 0xfe) >> 1) >> 2) * -7 & 0xff);
    *(undefined8 *)(puVar11 + 1) = 0x100000001;
    *(undefined1 *)(puVar11 + 8) = 0;
    *(bool *)((long)puVar11 + 0x21) = uVar5 != 0 || iVar25 != 0;
    if (uVar5 == 0 && iVar25 == 0) {
      uVar26 = 0;
    }
    else {
      iVar9 = (uVar7 >> 3) - 1;
      lVar21 = lVar13 + lVar12 * 0x28;
      piVar22 = (int *)(lVar21 + 0x1c);
      piVar16 = (int *)(lVar21 + 0x18);
      iVar15 = *piVar16;
      if (iVar15 == *piVar22) {
        FUN_009e6924(plVar24,(long)iVar15,0,iVar9,1);
      }
      else {
        *(char *)(*plVar24 + (long)iVar15) = (char)iVar9;
        *piVar16 = *piVar16 + 1;
      }
      if (iVar25 != 0) {
        iVar15 = *piVar16;
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,(long)iVar15,0,0x25,1);
          iVar15 = *piVar16;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 0x25;
          iVar15 = *piVar16 + 1;
          *piVar16 = iVar15;
        }
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,iVar15,0,1,1);
          iVar15 = *piVar16;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 1;
          iVar15 = *piVar16 + 1;
          *piVar16 = iVar15;
        }
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,iVar15,0,param_4 & 0xffffffff,1);
        }
        else {
          *(char *)(*plVar24 + (long)iVar15) = (char)param_4;
          *piVar16 = *piVar16 + 1;
        }
      }
      if (uVar5 != 0) {
        iVar15 = *piVar16;
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,(long)iVar15,0,0x24,1);
          iVar15 = *piVar16;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 0x24;
          iVar15 = *piVar16 + 1;
          *piVar16 = iVar15;
        }
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,iVar15,0,1,1);
          iVar15 = *piVar16;
        }
        else {
          *(undefined1 *)(*plVar24 + (long)iVar15) = 1;
          iVar15 = *piVar16 + 1;
          *piVar16 = iVar15;
        }
        if (iVar15 == *piVar22) {
          FUN_009e6924(plVar24,iVar15,0,uVar5,1);
        }
        else {
          *(char *)(*plVar24 + (long)iVar15) = (char)uVar5;
          *piVar16 = *piVar16 + 1;
        }
      }
      uVar26 = 0;
      if (iVar6 - uVar7 != 0) {
        uVar26 = iVar6 - uVar7;
      }
    }
    uStack_78 = CONCAT44(uStack_84,(int)lVar8);
    local_98 = 0;
    local_a0 = 0xfffd0000fffd;
    local_90 = lVar20;
    iStack_88 = (int)lVar8;
    local_80 = lVar20;
    local_98 = FUN_012238e0((ulong)&local_a0 | 4,&local_80);
    uVar7 = 0;
    lVar8 = lVar13 + lVar12 * 0x28;
    piVar16 = (int *)(lVar8 + 0x18);
    piVar22 = (int *)(lVar8 + 0x1c);
    if (iStack_88 != 0) {
      do {
        if (local_98 == 0) {
          iVar15 = 1;
        }
        else {
          lVar8 = 0;
          do {
            lVar20 = lVar8;
            if (lVar20 == -0x80) goto LAB_011cd6f8;
            lVar8 = lVar20 + -1;
          } while (*(int *)(&DAT_0031d960 + lVar20 * 4 + (long)iVar25 * 0x200) != local_a0._4_4_);
          if ((int)(lVar20 + -1) == 0) {
LAB_011cd6f8:
            lVar8 = 0x7f;
            do {
              if (lVar8 == -1) {
                iVar15 = 0x80;
                goto LAB_011cd720;
              }
              lVar20 = lVar8 * 4;
              lVar8 = lVar8 + -1;
            } while (*(int *)(&UNK_0031f364 + lVar20 + (ulong)uVar5 * 0x200) != local_a0._4_4_);
            iVar15 = (int)lVar8 + 1;
LAB_011cd720:
            iVar6 = iVar6 + 0xe;
            uVar1 = uVar26 & 0x1f;
            uVar26 = uVar26 + 7;
            uVar7 = 0x1b << (ulong)uVar1 | uVar7;
          }
          else {
            iVar15 = (int)lVar20 + 0x7f;
            iVar6 = iVar6 + 7;
          }
          uVar7 = iVar15 << (ulong)(uVar26 & 0x1f) | uVar7;
          if ((int)uVar26 < 1) {
            uVar26 = uVar26 + 7;
          }
          else {
            uVar1 = uVar26 + 0xf;
            do {
              uVar26 = uVar1;
              iVar15 = *piVar16;
              if (iVar15 == *piVar22) {
                FUN_009e6924(plVar24,(long)iVar15,0,uVar7,1);
              }
              else {
                *(char *)(*plVar24 + (long)iVar15) = (char)uVar7;
                *piVar16 = *piVar16 + 1;
              }
              uVar7 = uVar7 >> 8;
              uVar1 = uVar26 - 8;
            } while (0xf < uVar1);
            uVar26 = uVar26 - 0x10;
          }
          iVar15 = local_98;
          if (local_98 < 2) {
            iVar15 = 1;
          }
        }
        iVar9 = iStack_88;
        if (iVar15 <= iStack_88) {
          iVar9 = iVar15;
        }
        iStack_88 = iStack_88 - iVar9;
        local_90 = local_90 + iVar9;
        uStack_78 = CONCAT44(uStack_84,iStack_88);
        local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
        local_80 = local_90;
        local_98 = FUN_012238e0((ulong)&local_a0 | 4,&local_80);
      } while (iStack_88 != 0);
    }
    if (uVar26 != 0) {
      iVar25 = *piVar16;
      if (iVar25 == *piVar22) {
        FUN_009e6924(plVar24,(long)iVar25,0,uVar7,1);
      }
      else {
        *(char *)(*plVar24 + (long)iVar25) = (char)uVar7;
        *piVar16 = *piVar16 + 1;
      }
    }
    *(int *)(lVar13 + lVar12 * 0x28 + 0xc) = iVar6 / 7;
  }
  return param_1;
  while( true ) {
    lVar8 = lVar12 + -1;
    if (*(int *)(&DAT_0031d960 + lVar12 * 4 + (long)iVar25 * 0x200) == local_a0._4_4_) break;
LAB_011ccba0:
    lVar12 = lVar8;
    if (lVar12 == -0x80) goto LAB_011ccbc8;
  }
  if ((int)(lVar12 + -1) == 0) {
LAB_011ccbc8:
    lVar8 = 0x7f;
    do {
      if (lVar8 == -1) {
        iVar10 = 0xe;
        iVar28 = 0x80;
        goto LAB_011cd070;
      }
      lVar12 = lVar8 * 4;
      lVar8 = lVar8 + -1;
    } while (*(int *)(&UNK_0031f364 + lVar12 + (ulong)uVar5 * 0x200) != local_a0._4_4_);
    iVar28 = (int)lVar8 + 1;
    iVar10 = 0xe;
  }
  else {
    iVar28 = (int)lVar12 + 0x7f;
    iVar10 = 7;
  }
LAB_011cd070:
  iVar19 = iVar10 + iVar18;
  if (0x460 < iVar19) {
    bVar17 = false;
joined_r0x011cd080:
    if (iVar14 != 0) {
      if (uVar7 != 0) {
        uVar26 = (uint)(uVar27 >> 8);
        lVar8 = lVar13 + ((long)iVar14 + -1) * 0x28;
        piVar16 = (int *)(lVar8 + 0x18);
        iVar19 = *piVar16;
        if (iVar19 == *(int *)(lVar8 + 0x1c)) {
          FUN_009e6924((long *)(lVar8 + 0x10),(long)iVar19,0,uVar27,1);
        }
        else {
          *(char *)(*(long *)(lVar8 + 0x10) + (long)iVar19) = (char)uVar27;
          *piVar16 = *piVar16 + 1;
        }
      }
      uVar7 = 0;
      *(int *)(lVar13 + ((long)iVar14 + -1) * 0x28 + 0xc) = iVar18 / 7;
    }
    if (bVar17) {
      return param_1;
    }
    puVar11 = (undefined4 *)(lVar13 + (long)iVar14 * 0x28);
    plVar24 = (long *)(puVar11 + 4);
    *puVar11 = param_3;
    puVar11[1] = iVar6;
    piVar16 = puVar11 + 6;
    iVar18 = *piVar16;
    piVar22 = puVar11 + 7;
    puVar11[2] = iVar14 + 1;
    *(undefined2 *)(puVar11 + 8) = 0x100;
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,(long)iVar18,0,iVar9,1);
    }
    else {
      *(char *)(*plVar24 + (long)iVar18) = (char)iVar9;
      *piVar16 = *piVar16 + 1;
    }
    if (iVar25 != 0) {
      iVar18 = *piVar16;
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,(long)iVar18,0,0x25,1);
        iVar18 = *piVar16;
      }
      else {
        *(undefined1 *)(*plVar24 + (long)iVar18) = 0x25;
        iVar18 = *piVar16 + 1;
        *piVar16 = iVar18;
      }
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,iVar18,0,1,1);
        iVar18 = *piVar16;
      }
      else {
        *(undefined1 *)(*plVar24 + (long)iVar18) = 1;
        iVar18 = *piVar16 + 1;
        *piVar16 = iVar18;
      }
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,iVar18,0,param_4,1);
      }
      else {
        *(char *)(*plVar24 + (long)iVar18) = (char)param_4;
        *piVar16 = *piVar16 + 1;
      }
    }
    if (uVar5 != 0) {
      iVar18 = *piVar16;
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,(long)iVar18,0,0x24,1);
        iVar18 = *piVar16;
      }
      else {
        *(undefined1 *)(*plVar24 + (long)iVar18) = 0x24;
        iVar18 = *piVar16 + 1;
        *piVar16 = iVar18;
      }
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,iVar18,0,1,1);
        iVar18 = *piVar16;
      }
      else {
        *(undefined1 *)(*plVar24 + (long)iVar18) = 1;
        iVar18 = *piVar16 + 1;
        *piVar16 = iVar18;
      }
      if (iVar18 == *piVar22) {
        FUN_009e6924(plVar24,iVar18,0,uVar5,1);
      }
      else {
        *(char *)(*plVar24 + (long)iVar18) = (char)uVar5;
        *piVar16 = *piVar16 + 1;
      }
    }
    iVar18 = *piVar16;
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,(long)iVar18,0,0,1);
      iVar18 = *piVar16;
    }
    else {
      *(undefined1 *)(*plVar24 + (long)iVar18) = 0;
      iVar18 = *piVar16 + 1;
      *piVar16 = iVar18;
    }
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,iVar18,0,3,1);
      iVar18 = *piVar16;
    }
    else {
      *(undefined1 *)(*plVar24 + (long)iVar18) = 3;
      iVar18 = *piVar16 + 1;
      *piVar16 = iVar18;
    }
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,iVar18,0,*puVar11,1);
      iVar18 = *piVar16;
    }
    else {
      *(char *)(*plVar24 + (long)iVar18) = (char)*puVar11;
      iVar18 = *piVar16 + 1;
      *piVar16 = iVar18;
    }
    iVar19 = puVar11[1];
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,iVar18,0,iVar19,1);
      iVar18 = *piVar16;
    }
    else {
      *(char *)(*plVar24 + (long)iVar18) = (char)iVar19;
      iVar18 = *piVar16 + 1;
      *piVar16 = iVar18;
    }
    iVar19 = puVar11[2];
    if (iVar18 == *piVar22) {
      FUN_009e6924(plVar24,iVar18,0,iVar19,1);
    }
    else {
      *(char *)(*plVar24 + (long)iVar18) = (char)iVar19;
      *piVar16 = *piVar16 + 1;
    }
    uVar7 = uVar7 + iVar15;
    iVar19 = iVar10 + uVar2;
    iVar14 = iVar14 + 1;
  }
  uVar1 = uVar7 + 7;
  if (iVar10 != 0xe) {
    uVar1 = uVar7;
  }
  uVar7 = 0x1b << (ulong)(uVar7 & 0x1f);
  if (iVar10 != 0xe) {
    uVar7 = 0;
  }
  uVar27 = (ulong)(uVar7 | uVar26 | iVar28 << (ulong)(uVar1 & 0x1f));
  if ((int)uVar1 < 1) {
    uVar7 = uVar1 + 7;
  }
  else {
    lVar8 = lVar13 + ((long)iVar14 + -1) * 0x28;
    piVar16 = (int *)(lVar8 + 0x18);
    uVar26 = uVar1 + 0xf;
    do {
      uVar7 = uVar26;
      iVar18 = *piVar16;
      if (iVar18 == *(int *)(lVar8 + 0x1c)) {
        FUN_009e6924((long *)(lVar8 + 0x10),(long)iVar18,0,uVar27,1);
      }
      else {
        *(char *)(*(long *)(lVar8 + 0x10) + (long)iVar18) = (char)uVar27;
        *piVar16 = *piVar16 + 1;
      }
      uVar27 = uVar27 >> 8;
      uVar26 = uVar7 - 8;
    } while (0xf < uVar26);
    uVar7 = uVar7 - 0x10;
  }
  iVar18 = local_98;
  if (local_98 < 2) {
    iVar18 = 1;
  }
  iVar28 = iStack_88;
  if (iVar18 <= iStack_88) {
    iVar28 = iVar18;
  }
  local_a0 = CONCAT44((undefined4)local_a0,(undefined4)local_a0);
  iStack_88 = iStack_88 - iVar28;
  local_90 = local_90 + iVar28;
  uStack_78 = CONCAT44(uStack_84,iStack_88);
  local_80 = local_90;
  local_98 = FUN_012238e0(uVar23,&local_80);
  iVar18 = iVar19;
  goto LAB_011ccaec;
}

