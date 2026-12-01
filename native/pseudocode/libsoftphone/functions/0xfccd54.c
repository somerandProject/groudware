// rea decompile_all
// name: FUN_00fccd54
// address: 0xfccd54
// body: available
// range: 0xfccd54-0xfcd44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fccd54(long param_1,long param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  long local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  uint local_9c;
  undefined8 local_98;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  long local_88;
  long *plStack_80;
  long local_78;
  uint local_70;
  int iStack_6c;
  undefined4 local_64;
  
  local_b0 = param_2;
  if (param_4 == 0) {
    iVar9 = 1;
  }
  else {
    iVar9 = 0;
    if (param_2 != 0) {
      plVar12 = &local_b0;
      do {
        lVar13 = *(long *)(param_2 + 0x18);
        if (*(uint *)(param_2 + 0x28) <= param_3) {
          iVar9 = iVar9 + 1;
          plVar12 = (long *)(param_2 + 0x18);
        }
        *plVar12 = lVar13;
        param_2 = lVar13;
      } while (lVar13 != 0);
    }
  }
  lVar13 = local_b0;
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + iVar9;
  if (*(int *)(local_b0 + 0x28) == 1) {
    uVar17 = *(uint *)(*(long *)(local_b0 + 0x20) + 0x88);
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    uVar17 = (uVar17 >> 0x10 | uVar17 << 0x10) + 1;
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    *(uint *)(*(long *)(local_b0 + 8) + 0x18) = uVar17;
    *(uint *)(*(long *)(local_b0 + 8) + 0x5c) = uVar17;
    *(undefined4 *)(*(long *)(local_b0 + 8) + 0x60) = 0xae62d00;
  }
  lVar15 = *(long *)(param_1 + 0x118);
  iVar9 = *(int *)(param_1 + 0xbc);
  bVar3 = *(byte *)(param_1 + 0xe);
  uVar17 = (uint)bVar3;
  if (*(short *)(lVar15 + 0x3c) == 0) {
    if (*(int *)(**(long **)(lVar15 + 0x30) + 0x60) == 0) {
LAB_00fcd100:
      if (*(char *)(lVar15 + 0x3f) == '\0') {
        (**(code **)(**(long **)(lVar15 + 8) + 0x70))(*(long **)(lVar15 + 8),3,1,5);
      }
      iVar8 = 1;
      *(undefined2 *)(lVar15 + 0x3c) = 0xffff;
      do {
        iVar7 = FUN_00fce7ec(lVar15,&local_a8,1,iVar8);
        iVar8 = iVar8 + 1;
      } while (iVar7 == -1);
    }
    else {
      FUN_00fb2c8c(4,&local_64);
      if (*(char *)(lVar15 + 0x3f) != '\0') {
LAB_00fccecc:
        uVar21 = (*(uint *)(lVar15 + 0x68) & 0xff00ff00) >> 8 |
                 (*(uint *)(lVar15 + 0x68) & 0xff00ff) << 8;
        uVar21 = (uVar21 >> 0x10 | uVar21 << 0x10) + 1;
        local_a8 = CONCAT44(local_a8._4_4_,local_64);
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        lVar14 = **(long **)(lVar15 + 0x30);
        *(undefined4 *)(lVar15 + 0x58) = 0;
        *(int *)(lVar15 + 0x80) = *(int *)(lVar15 + 0x80) + 1;
        *(uint *)(lVar15 + 0x68) = uVar21 >> 0x10 | uVar21 << 0x10;
        *(undefined4 *)(lVar15 + 0x6c) = local_64;
        FUN_00fce6a4(lVar15);
        *(undefined4 *)(lVar14 + 0x60) = 0;
        *(undefined4 *)(lVar14 + 0x68) = 0;
        *(undefined4 *)(lVar14 + 0x6c) = 0xffffffff;
        *(undefined4 *)(lVar14 + 0x70) = 0xffffffff;
        *(undefined4 *)(lVar14 + 0x74) = 0xffffffff;
        if (*(char *)(lVar15 + 0x3f) == '\0') {
          (**(code **)(**(long **)(lVar15 + 8) + 0x70))(*(long **)(lVar15 + 8),4,4,9);
        }
        goto LAB_00fcd100;
      }
      iVar7 = (**(code **)(**(long **)(lVar15 + 8) + 0x70))(*(long **)(lVar15 + 8),4,4,10);
      if (iVar7 == 5) goto LAB_00fcd100;
      if (iVar7 == 0) goto LAB_00fccecc;
    }
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  uVar21 = *(uint *)(lVar15 + 0x58);
  uVar22 = (ulong)uVar21;
  if (uVar21 == 0) {
    uVar20 = *(uint *)(lVar15 + 0x80);
    uVar4 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    local_9c = uVar4 >> 0x10 | uVar4 << 0x10;
    local_a0._3_1_ = (undefined1)iVar9;
    local_a0._0_3_ =
         CONCAT12((char)((uint)iVar9 >> 8),
                  CONCAT11((char)((uint)iVar9 >> 0x10),(char)((uint)iVar9 >> 0x18)));
    local_a8 = 0x18e22d0082067f37;
    if (uVar20 == 0) {
      FUN_00fb2c8c(8,lVar15 + 0x68);
    }
    local_98 = *(undefined8 *)(lVar15 + 0x68);
    *(int *)(lVar15 + 0x38) = iVar9;
    *(undefined1 *)(lVar15 + 0x55) = 0;
    iVar7 = local_a8._4_4_ + (int)local_a8 + (int)local_a8 + local_a0;
    iVar8 = local_9c + local_a8._4_4_ + (int)local_a8 + iVar7;
    iVar7 = iVar7 + (int)local_98 + iVar8;
    iVar8 = iVar8 + (int)((ulong)local_98 >> 0x20) + iVar7;
    local_8d = (undefined1)iVar7;
    local_90 = (undefined1)((uint)iVar7 >> 0x18);
    local_8f = (undefined1)((uint)iVar7 >> 0x10);
    local_8e = (undefined1)((uint)iVar7 >> 8);
    local_8c = (undefined1)((uint)iVar8 >> 0x18);
    local_8b = (undefined1)((uint)iVar8 >> 0x10);
    local_8a = (undefined1)((uint)iVar8 >> 8);
    local_89 = (undefined1)iVar8;
    *(int *)(lVar15 + 0x60) = iVar7;
    *(int *)(lVar15 + 100) = iVar8;
    *(undefined1 *)(lVar15 + 0x43) = 1;
    iVar7 = (**(code **)(**(long **)(lVar15 + 0x10) + 0x18))
                      (*(long **)(lVar15 + 0x10),&local_a8,0x20,0);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (((uVar17 != 0) && (*(char *)(lVar15 + 0x44) != '\0')) &&
       (iVar7 = (**(code **)(**(long **)(lVar15 + 0x10) + 0x28))
                          (*(long **)(lVar15 + 0x10),uVar17 & 0x13), iVar7 != 0)) {
      return iVar7;
    }
  }
  plVar12 = *(long **)(lVar15 + 0x10);
  lVar14 = (long)iVar9 + 0x18;
  local_78 = 0;
  lVar19 = uVar22 * lVar14 + 0x20;
  local_88 = lVar15;
  plStack_80 = plVar12;
  local_70 = uVar17;
  iStack_6c = iVar9;
  if (lVar13 == 0) {
    lVar18 = 0;
  }
  else {
    lVar11 = lVar13;
    do {
      lVar18 = lVar11;
      if (param_4 == 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = param_3;
        if (*(long *)(lVar18 + 0x18) != 0) {
          uVar21 = 0;
        }
      }
      iVar7 = FUN_00fce248(&local_88,lVar18,uVar21,lVar19);
      if (iVar7 != 0) {
        return iVar7;
      }
      lVar19 = lVar19 + lVar14;
      uVar21 = (int)uVar22 + 1;
      uVar22 = (ulong)uVar21;
      lVar11 = *(long *)(lVar18 + 0x18);
    } while (*(long *)(lVar18 + 0x18) != 0);
  }
  uVar20 = 0;
  iVar7 = 0;
  if ((param_4 != 0) && ((bVar3 >> 5 & 1) != 0)) {
    if (*(char *)(lVar15 + 0x45) == '\0') {
      iVar7 = (**(code **)(*plVar12 + 0x28))(plVar12,uVar17 & 0x13);
      uVar20 = 0;
    }
    else {
      pcVar10 = *(code **)(**(long **)(lVar15 + 0x10) + 0x58);
      if (pcVar10 == (code *)0x0) {
        lVar11 = 0x1000;
      }
      else {
        iVar8 = (*pcVar10)();
        iVar7 = iVar8;
        if (0xffff < iVar8) {
          iVar7 = 0x10000;
        }
        iVar2 = 0x200;
        if (0x1f < iVar8) {
          iVar2 = iVar7;
        }
        lVar11 = (long)iVar2;
      }
      uVar20 = 0;
      lVar5 = 0;
      if (lVar11 != 0) {
        lVar5 = (lVar19 + lVar11 + -1) / lVar11;
      }
      local_78 = lVar5 * lVar11;
      for (; lVar19 < lVar5 * lVar11; lVar19 = lVar19 + lVar14) {
        iVar7 = FUN_00fce248(&local_88,lVar18,param_3,lVar19);
        if (iVar7 != 0) {
          return iVar7;
        }
        uVar20 = uVar20 + 1;
      }
      iVar7 = 0;
    }
  }
  if (((param_4 != 0) && (*(char *)(lVar15 + 0x43) != '\0')) &&
     (lVar19 = *(long *)(lVar15 + 0x20), -1 < lVar19)) {
    lVar14 = (ulong)(uVar20 + uVar21) * lVar14 + 0x20;
    if (lVar14 <= lVar19) {
      lVar14 = lVar19;
    }
    if (DAT_0146b9d0 != (code *)0x0) {
      (*DAT_0146b9d0)();
    }
    iVar8 = (**(code **)(**(long **)(lVar15 + 0x10) + 0x30))(*(long **)(lVar15 + 0x10),&local_a8);
    if (iVar8 == 0) {
      if (lVar14 < local_a8) {
        iVar8 = (**(code **)(**(long **)(lVar15 + 0x10) + 0x20))(*(long **)(lVar15 + 0x10),lVar14);
      }
      else {
        iVar8 = 0;
      }
    }
    if (DAT_0146b9d8 != (code *)0x0) {
      (*DAT_0146b9d8)();
    }
    if (iVar8 != 0) {
      FUN_00fb2bac(iVar8,"cannot limit WAL size: %s",*(undefined8 *)(lVar15 + 0x78));
    }
    *(undefined1 *)(lVar15 + 0x43) = 0;
  }
  iVar8 = *(int *)(lVar15 + 0x58);
  if ((lVar13 != 0) && (iVar7 == 0)) {
    lVar14 = lVar13;
    do {
      iVar8 = iVar8 + 1;
      iVar7 = FUN_00fce4cc(lVar15,iVar8,*(undefined4 *)(lVar14 + 0x28));
      lVar14 = *(long *)(lVar14 + 0x18);
      if (lVar14 == 0) break;
    } while (iVar7 == 0);
  }
  if (iVar7 == 0) {
    bVar6 = true;
    if (0 < (int)uVar20) {
      do {
        iVar8 = iVar8 + 1;
        iVar7 = FUN_00fce4cc(lVar15,iVar8,*(undefined4 *)(lVar18 + 0x28));
        bVar6 = iVar7 == 0;
        if (iVar7 != 0) break;
        bVar1 = 1 < uVar20;
        uVar20 = uVar20 - 1;
      } while (bVar1);
    }
    if (!bVar6) goto LAB_00fcd364;
  }
  else if (iVar7 != 0) {
LAB_00fcd364:
    if (iVar7 != 0) {
      return iVar7;
    }
    goto LAB_00fcd368;
  }
  *(int *)(lVar15 + 0x58) = iVar8;
  *(ushort *)(lVar15 + 0x56) = (ushort)iVar9 & 0xff00 | (ushort)((uint)iVar9 >> 0x10);
  if (param_4 != 0) {
    *(uint *)(lVar15 + 0x5c) = param_3;
    *(int *)(lVar15 + 0x50) = *(int *)(lVar15 + 0x50) + 1;
    FUN_00fce6a4(lVar15);
    *(int *)(lVar15 + 0x18) = iVar8;
  }
LAB_00fcd368:
  plVar12 = *(long **)(param_1 + 0x70);
  if ((plVar12 != (long *)0x0) && (lVar13 != 0)) {
    while( true ) {
      if (plVar12 != (long *)0x0) {
        uVar17 = *(uint *)(lVar13 + 0x28);
        uVar16 = *(undefined8 *)(lVar13 + 8);
        do {
          if ((*(uint *)(plVar12 + 6) < 7 &&
               (1 << (ulong)(*(uint *)(plVar12 + 6) & 0x1f) & 0x61U) != 0) &&
             (uVar17 < *(uint *)(plVar12 + 3))) {
            if (*(long *)(*plVar12 + 0x18) != 0) {
              (*DAT_0141bc60)();
            }
            iVar9 = FUN_00fb5d30(plVar12,uVar17,uVar16,1);
            if (*(long *)(*plVar12 + 0x18) != 0) {
              (*DAT_0141bc70)(*(long *)(*plVar12 + 0x18));
            }
            if (iVar9 != 0) {
              *(int *)(plVar12 + 6) = iVar9;
            }
          }
          plVar12 = (long *)plVar12[8];
        } while (plVar12 != (long *)0x0);
      }
      lVar13 = *(long *)(lVar13 + 0x18);
      if (lVar13 == 0) break;
      plVar12 = *(long **)(param_1 + 0x70);
    }
  }
  return 0;
}

