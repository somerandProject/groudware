// rea decompile_all
// name: FUN_00fd2270
// address: 0xfd2270
// body: available
// range: 0xfd2270-0xfd276f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd2270(long param_1,long *param_2)

{
  void *pvVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  
  if (param_2 == (long *)0x0) {
    lVar15 = *(long *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_1 + 0x10);
    if (lVar15 != 0) {
      if (*(char *)(lVar15 + 0x40) == '\0') {
        iVar4 = 0;
      }
      else {
        uVar17 = *(uint *)(lVar15 + 0x58);
        puVar6 = (undefined8 *)**(long **)(lVar15 + 0x30);
        uVar20 = puVar6[1];
        uVar19 = *puVar6;
        uVar18 = puVar6[2];
        uVar22 = puVar6[5];
        uVar21 = puVar6[4];
        *(undefined8 *)(lVar15 + 0x60) = puVar6[3];
        *(undefined8 *)(lVar15 + 0x58) = uVar18;
        uVar7 = *(uint *)(lVar15 + 0x58);
        *(undefined8 *)(lVar15 + 0x50) = uVar20;
        *(undefined8 *)(lVar15 + 0x48) = uVar19;
        *(undefined8 *)(lVar15 + 0x70) = uVar22;
        *(undefined8 *)(lVar15 + 0x68) = uVar21;
        if (uVar17 < uVar7 + 1) {
          iVar4 = 0;
        }
        else {
          uVar7 = uVar7 + 0x1001;
          do {
            uVar16 = (ulong)uVar7 + 0xffffffff021 >> 0xc;
            if ((int)uVar16 == 0) {
              puVar10 = (undefined4 *)
                        (**(long **)(lVar15 + 0x30) + (ulong)(uVar7 - 0x1000) * 4 + 0x84);
            }
            else {
              puVar10 = (undefined4 *)
                        (*(long *)((long)*(long **)(lVar15 + 0x30) +
                                  (-((ulong)uVar7 + 0xffffffff021 >> 0x2b & 1) & 0xfffffff800000000
                                  | (uVar16 & 0xffffffff) << 3)) +
                        (ulong)(uVar7 - 0xfdf & 0xfff) * 4);
            }
            iVar4 = FUN_00fd2e08(param_1,*puVar10);
            uVar2 = uVar7 - 0xfff;
            uVar7 = uVar7 + 1;
          } while (iVar4 == 0 && uVar2 <= uVar17);
          uVar7 = *(uint *)(lVar15 + 0x58);
        }
        if ((uVar17 != uVar7) && (uVar7 != 0)) {
          uVar16 = (ulong)(uVar7 + 0x1000) + 0xffffffff021 >> 0xc;
          iVar5 = FUN_00fcf21c(lVar15,uVar16 & 0xffffffff,&local_58);
          if (iVar5 == 0) {
            iVar5 = (int)uVar16;
            lVar8 = 0x88;
            if (iVar5 != 0) {
              lVar8 = 0;
            }
            lVar11 = CONCAT44(uStack_54,local_58) + 0x4000;
            iVar13 = 0;
            if (iVar5 != 0) {
              iVar13 = iVar5 * -0x1000 + 0x22;
            }
            lVar8 = CONCAT44(uStack_54,local_58) + lVar8 + -4;
          }
          else {
            lVar11 = 0;
            lVar8 = 0;
            iVar13 = 0;
          }
          lVar9 = 0;
          iVar13 = *(int *)(lVar15 + 0x58) + iVar13;
          do {
            if (iVar13 < (int)(uint)*(ushort *)(lVar11 + lVar9)) {
              *(undefined2 *)(lVar11 + lVar9) = 0;
            }
            lVar9 = lVar9 + 2;
          } while (lVar9 != 0x4000);
          pvVar1 = (void *)(lVar8 + (long)(iVar13 + 1) * 4);
          memset(pvVar1,0,(long)((int)lVar11 - (int)pvVar1));
        }
      }
      lVar15 = FUN_00fd30ac(*(undefined8 *)(param_1 + 0x110));
      while( true ) {
        if (lVar15 == 0) {
          return iVar4;
        }
        if (iVar4 != 0) break;
        lVar8 = *(long *)(lVar15 + 0x18);
        iVar4 = FUN_00fd2e08(param_1,*(undefined4 *)(lVar15 + 0x28));
        lVar15 = lVar8;
      }
      return iVar4;
    }
    lVar15 = *(long *)(param_1 + 0x60);
    puVar6 = (undefined8 *)0x0;
LAB_00fd23c8:
    lVar8 = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  else {
    lVar15 = param_2[3];
    puVar6 = (undefined8 *)FUN_00fafe64(0x200);
    if (puVar6 == (undefined8 *)0x0) {
      return 7;
    }
    puVar6[0x3d] = 0;
    puVar6[0x3c] = 0;
    puVar6[0x3f] = 0;
    puVar6[0x3e] = 0;
    puVar6[0x39] = 0;
    puVar6[0x38] = 0;
    puVar6[0x3b] = 0;
    puVar6[0x3a] = 0;
    puVar6[0x35] = 0;
    puVar6[0x34] = 0;
    puVar6[0x37] = 0;
    puVar6[0x36] = 0;
    puVar6[0x31] = 0;
    puVar6[0x30] = 0;
    puVar6[0x33] = 0;
    puVar6[0x32] = 0;
    puVar6[0x2d] = 0;
    puVar6[0x2c] = 0;
    puVar6[0x2f] = 0;
    puVar6[0x2e] = 0;
    puVar6[0x29] = 0;
    puVar6[0x28] = 0;
    puVar6[0x2b] = 0;
    puVar6[0x2a] = 0;
    puVar6[0x25] = 0;
    puVar6[0x24] = 0;
    puVar6[0x27] = 0;
    puVar6[0x26] = 0;
    puVar6[0x21] = 0;
    puVar6[0x20] = 0;
    puVar6[0x23] = 0;
    puVar6[0x22] = 0;
    puVar6[0x1d] = 0;
    puVar6[0x1c] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x1e] = 0;
    puVar6[0x19] = 0;
    puVar6[0x18] = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x15] = 0;
    puVar6[0x14] = 0;
    puVar6[0x17] = 0;
    puVar6[0x16] = 0;
    puVar6[0x11] = 0;
    puVar6[0x10] = 0;
    puVar6[0x13] = 0;
    puVar6[0x12] = 0;
    puVar6[0xd] = 0;
    puVar6[0xc] = 0;
    puVar6[0xf] = 0;
    puVar6[0xe] = 0;
    puVar6[9] = 0;
    puVar6[8] = 0;
    puVar6[0xb] = 0;
    puVar6[10] = 0;
    puVar6[5] = 0;
    puVar6[4] = 0;
    puVar6[7] = 0;
    puVar6[6] = 0;
    puVar6[1] = 0;
    *puVar6 = 0;
    puVar6[3] = 0;
    puVar6[2] = 0;
    *(int *)puVar6 = (int)lVar15;
    plVar14 = (long *)(param_1 + 0x60);
    lVar15 = *plVar14;
    *(int *)(param_1 + 0x1c) = (int)param_2[3];
    *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x118) != 0) goto LAB_00fd23c8;
    lVar8 = *param_2;
    lVar9 = param_2[1];
    *plVar14 = lVar8;
    lVar11 = lVar15;
    if (lVar9 != 0) {
      lVar11 = lVar9;
    }
    while (lVar8 < lVar11) {
      iVar4 = FUN_00fd2770(param_1,plVar14,puVar6,1,1);
      if (iVar4 != 0) goto joined_r0x00fd25e4;
      lVar8 = *plVar14;
    }
  }
LAB_00fd23d0:
  plVar14 = (long *)(param_1 + 0x60);
  if (lVar8 < lVar15) {
    local_58 = 0;
    iVar4 = FUN_00fd2c08(param_1,0,lVar15,&local_58,&local_60);
    uVar7 = local_58;
    if (local_58 == 0) {
      lVar8 = *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0xb8);
      if (lVar8 == *(long *)(param_1 + 0x60)) {
        lVar11 = (long)*(int *)(param_1 + 0xbc) + 8;
        uVar7 = 0;
        if (lVar11 != 0) {
          uVar7 = (uint)((lVar15 - lVar8) / lVar11);
        }
        goto joined_r0x00fd2470;
      }
    }
    else {
joined_r0x00fd2470:
      if ((iVar4 == 0) && (uVar7 != 0)) {
        uVar17 = 1;
        do {
          lVar8 = *plVar14;
          if (lVar15 <= lVar8) goto LAB_00fd23d0;
          iVar4 = FUN_00fd2770(param_1,plVar14,puVar6,1,1);
        } while ((iVar4 == 0) && (bVar3 = uVar17 < uVar7, uVar17 = uVar17 + 1, bVar3));
      }
    }
    if (iVar4 != 0) goto joined_r0x00fd25e4;
    lVar8 = *plVar14;
    goto LAB_00fd23d0;
  }
  iVar4 = 0;
joined_r0x00fd25e4:
  if (param_2 != (long *)0x0) {
    lVar8 = *(long *)(param_1 + 0x118);
    local_60 = ((long)*(int *)(param_1 + 0xbc) + 4) * (ulong)*(uint *)((long)param_2 + 0x1c);
    if (lVar8 == 0) {
      if (iVar4 != 0) goto LAB_00fd2740;
    }
    else {
      if (*(int *)((long)param_2 + 0x2c) == *(int *)(lVar8 + 0x80)) {
        uVar7 = *(uint *)(param_2 + 4);
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0;
        uVar7 = 0;
        *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)(lVar8 + 0x80);
      }
      if (uVar7 < *(uint *)(lVar8 + 0x58)) {
        *(uint *)(lVar8 + 0x58) = uVar7;
        *(undefined4 *)(lVar8 + 0x60) = *(undefined4 *)((long)param_2 + 0x24);
        *(int *)(lVar8 + 100) = (int)param_2[5];
        if (uVar7 != 0) {
          uVar16 = (ulong)(uVar7 + 0x1000) + 0xffffffff021 >> 0xc;
          iVar4 = FUN_00fcf21c(lVar8,uVar16 & 0xffffffff,&local_58);
          if (iVar4 == 0) {
            iVar4 = (int)uVar16;
            lVar11 = 0x88;
            if (iVar4 != 0) {
              lVar11 = 0;
            }
            lVar9 = CONCAT44(uStack_54,local_58) + 0x4000;
            iVar5 = 0;
            if (iVar4 != 0) {
              iVar5 = iVar4 * -0x1000 + 0x22;
            }
            lVar11 = CONCAT44(uStack_54,local_58) + lVar11 + -4;
          }
          else {
            lVar9 = 0;
            lVar11 = 0;
            iVar5 = 0;
          }
          lVar12 = 0;
          iVar5 = *(int *)(lVar8 + 0x58) + iVar5;
          do {
            if (iVar5 < (int)(uint)*(ushort *)(lVar9 + lVar12)) {
              *(undefined2 *)(lVar9 + lVar12) = 0;
            }
            lVar12 = lVar12 + 2;
          } while (lVar12 != 0x4000);
          pvVar1 = (void *)(lVar11 + (long)(iVar5 + 1) * 4);
          memset(pvVar1,0,(long)((int)lVar9 - (int)pvVar1));
        }
      }
    }
    uVar7 = *(int *)((long)param_2 + 0x1c) - 1;
    do {
      uVar7 = uVar7 + 1;
      if (*(uint *)(param_1 + 0x38) <= uVar7) {
        iVar4 = 0;
        break;
      }
      iVar4 = FUN_00fd2770(param_1,&local_60,puVar6,0,1);
    } while (iVar4 == 0);
  }
LAB_00fd2740:
  FUN_00fd12e0(puVar6);
  if (iVar4 == 0) {
    *(long *)(param_1 + 0x60) = lVar15;
  }
  return iVar4;
}

