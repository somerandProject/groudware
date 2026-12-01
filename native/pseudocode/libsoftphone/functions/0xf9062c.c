// rea decompile_all
// name: FUN_00f9062c
// address: 0xf9062c
// body: available
// range: 0xf9062c-0xf90d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00f9062c(long param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  
  lVar13 = *(long *)(param_1 + 0x18);
  switch(*(undefined1 *)(lVar13 + 0x55)) {
  case 0:
    *(undefined8 *)(lVar13 + 0x20) = 0;
    FUN_00f911a0(lVar13);
    if (*(long *)(lVar13 + 0x70) == 0) {
      *(undefined1 *)(lVar13 + 0x55) = 1;
    }
    lVar15 = *(long *)(lVar13 + 0x20);
    break;
  case 1:
    lVar15 = lVar13;
    if (*(long *)(lVar13 + 0x70) != 0) {
      do {
        FUN_00f911a0(lVar13);
      } while (*(long *)(lVar13 + 0x70) != 0);
      lVar15 = *(long *)(param_1 + 0x18);
    }
    *(undefined1 *)(lVar15 + 0x55) = 8;
    *(undefined8 *)(lVar15 + 0x20) = 0;
    lVar9 = *(long *)(lVar15 + 0x78);
    if ((*(byte *)(param_1 + 9) & 3) != 0) {
      FUN_00f900dc(lVar15,param_1);
    }
    if (((*(byte *)(lVar15 + 0x48) >> 6 & 1) != 0) &&
       ((*(byte *)(*(long *)(lVar15 + 0x40) + 9) & 3) != 0)) {
      FUN_00f900dc(lVar15);
    }
    FUN_00f918ec(lVar15);
    plVar14 = (long *)(lVar15 + 0xa8);
    lVar6 = *plVar14;
    while (lVar6 != 0) {
      if (((*(byte *)(lVar6 + 9) & 7) == 0) && (*(long *)(lVar6 + 0x40) != 0)) {
        plVar14 = (long *)(lVar6 + 0x50);
      }
      else {
        *plVar14 = *(long *)(lVar6 + 0x50);
        puVar19 = *(undefined8 **)(lVar6 + 0x40);
        *(long *)(lVar6 + 0x50) = lVar6;
        for (; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)puVar19[2]) {
          if (*(int *)(puVar19 + 3) != 0) {
            if (((*(byte *)((long *)*puVar19 + 1) >> 6 & 1) != 0) &&
               ((*(byte *)(*(long *)*puVar19 + 9) & 3) != 0)) {
              FUN_00f900dc(lVar15);
            }
            *(undefined4 *)(puVar19 + 3) = 0;
          }
        }
      }
      lVar6 = *plVar14;
    }
    while (*(long *)(lVar15 + 0x70) != 0) {
      FUN_00f911a0(lVar15);
    }
    lVar6 = *(long *)(lVar15 + 0x20);
    *(long *)(lVar15 + 0x70) = lVar9;
    while (lVar9 != 0) {
      FUN_00f911a0(lVar15);
      lVar9 = *(long *)(lVar15 + 0x70);
    }
    *(undefined8 *)(lVar15 + 0x20) = 0;
    do {
      lVar9 = *(long *)(lVar15 + 0x88);
      *(undefined8 *)(lVar15 + 0x88) = 0;
      if (lVar9 == 0) break;
      bVar4 = false;
      do {
        lVar17 = *(long *)(lVar9 + 0x30);
        iVar5 = FUN_00f91a0c(lVar15,lVar9);
        if (iVar5 != 0) {
          lVar9 = *(long *)(lVar15 + 0x70);
          while (lVar9 != 0) {
            FUN_00f911a0(lVar15);
            lVar9 = *(long *)(lVar15 + 0x70);
          }
          bVar4 = true;
        }
        lVar9 = lVar17;
      } while (lVar17 != 0);
    } while (bVar4);
    FUN_00f91c08(lVar15,*(undefined8 *)(lVar15 + 0x80),0);
    FUN_00f91c08(lVar15,*(undefined8 *)(lVar15 + 0x90),0);
    uVar18 = *(undefined8 *)(lVar15 + 0x80);
    uVar7 = *(undefined8 *)(lVar15 + 0x90);
    lVar9 = *(long *)(lVar15 + 0x20);
    plVar14 = (long *)(lVar15 + 0x98);
    do {
      plVar10 = plVar14;
      plVar14 = (long *)*plVar10;
    } while (plVar14 != (long *)0x0);
    plVar14 = (long *)(lVar15 + 0x68);
    plVar11 = (long *)*plVar14;
    while (plVar12 = plVar11, plVar11 != (long *)0x0) {
      while ((*(byte *)((long)plVar12 + 9) & 3) == 0) {
        plVar11 = (long *)*plVar12;
        plVar14 = plVar12;
        plVar12 = plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00f90a94;
      }
      *plVar14 = *plVar12;
      *plVar12 = *plVar10;
      *plVar10 = (long)plVar12;
      plVar10 = plVar12;
      plVar11 = (long *)*plVar14;
    }
LAB_00f90a94:
    plVar14 = *(long **)(lVar15 + 0x98);
    *(undefined4 *)(lVar15 + 0xb0) = 1;
    for (; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
      if ((*(byte *)((long)plVar14 + 9) & 3) != 0) {
        FUN_00f900dc(lVar15,plVar14);
      }
    }
    while (*(long *)(lVar15 + 0x70) != 0) {
      FUN_00f911a0(lVar15);
    }
    *(undefined8 *)(lVar15 + 0x20) = 0;
    do {
      lVar17 = *(long *)(lVar15 + 0x88);
      *(undefined8 *)(lVar15 + 0x88) = 0;
      if (lVar17 == 0) goto LAB_00f90bec;
      bVar4 = false;
      do {
        lVar20 = *(long *)(lVar17 + 0x30);
        iVar5 = FUN_00f91a0c(lVar15,lVar17);
        if (iVar5 != 0) {
          lVar17 = *(long *)(lVar15 + 0x70);
          while (lVar17 != 0) {
            FUN_00f911a0(lVar15);
            lVar17 = *(long *)(lVar15 + 0x70);
          }
          bVar4 = true;
        }
        lVar17 = lVar20;
      } while (lVar20 != 0);
    } while (bVar4);
    for (lVar17 = *(long *)(lVar15 + 0x88); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x30)) {
      bVar2 = *(byte *)(lVar17 + 0xb);
      if (bVar2 != 0x1f) {
        uVar21 = *(ulong *)(lVar17 + 0x18);
        iVar5 = *(int *)(uVar21 + 8);
        uVar16 = uVar21;
        while( true ) {
          if ((iVar5 != 0) && ((*(uint *)(uVar16 + 0x18) >> 6 & 1) != 0)) {
            bVar3 = *(byte *)(*(long *)(uVar16 + 0x10) + 9);
            if ((*(uint *)(uVar16 + 0x18) & 0xf) == 4) {
              if ((bVar3 & 3) != 0) {
                FUN_00f900dc(lVar15);
              }
            }
            else if ((bVar3 & 3) != 0) {
              *(undefined4 *)(uVar16 + 8) = 0;
              *(undefined4 *)(uVar16 + 0x18) = 10;
            }
          }
          if (uVar21 + (long)(1 << (ulong)(bVar2 & 0x1f)) * 0x20 <= uVar16 + 0x20) break;
          iVar5 = *(int *)(uVar16 + 0x28);
          uVar16 = uVar16 + 0x20;
        }
      }
    }
LAB_00f90bec:
    for (lVar17 = *(long *)(lVar15 + 0x90); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x30)) {
      bVar2 = *(byte *)(lVar17 + 0xb);
      if (bVar2 != 0x1f) {
        uVar21 = *(ulong *)(lVar17 + 0x18);
        iVar5 = *(int *)(uVar21 + 8);
        uVar16 = uVar21;
        while( true ) {
          if ((iVar5 != 0) && ((*(uint *)(uVar16 + 0x18) >> 6 & 1) != 0)) {
            bVar3 = *(byte *)(*(long *)(uVar16 + 0x10) + 9);
            if ((*(uint *)(uVar16 + 0x18) & 0xf) == 4) {
              if ((bVar3 & 3) != 0) {
                FUN_00f900dc(lVar15);
              }
            }
            else if ((bVar3 & 3) != 0) {
              *(undefined4 *)(uVar16 + 8) = 0;
              *(undefined4 *)(uVar16 + 0x18) = 10;
            }
          }
          if (uVar21 + (long)(1 << (ulong)(bVar2 & 0x1f)) * 0x20 <= uVar16 + 0x20) break;
          iVar5 = *(int *)(uVar16 + 0x28);
          uVar16 = uVar16 + 0x20;
        }
      }
    }
    FUN_00f91c08(lVar15,*(undefined8 *)(lVar15 + 0x80),uVar18);
    FUN_00f91c08(lVar15,*(undefined8 *)(lVar15 + 0x90),uVar7);
    FUN_00f9d080(lVar15);
    *(byte *)(lVar15 + 0x54) = *(byte *)(lVar15 + 0x54) ^ 3;
    lVar17 = *(long *)(param_1 + 0x18);
    lVar15 = lVar9 + lVar6 + *(long *)(lVar15 + 0x20);
    *(undefined1 *)(lVar17 + 0x55) = 2;
    uVar7 = FUN_00f90474(param_1,lVar17 + 0x58,1);
    *(undefined8 *)(lVar17 + 0x60) = uVar7;
    *(long *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x18) + *(long *)(lVar13 + 0x10);
    break;
  case 2:
    if (*(long *)(lVar13 + 0x60) != 0) {
      lVar9 = *(long *)(lVar13 + 0x18);
      lVar15 = FUN_00f90474(param_1,*(long *)(lVar13 + 0x60),0x55);
      *(long *)(lVar13 + 0x60) = lVar15;
      *(long *)(lVar13 + 0x28) = (*(long *)(lVar13 + 0x18) - lVar9) + *(long *)(lVar13 + 0x28);
      if (lVar15 != 0) {
        return 0x253;
      }
    }
    lVar9 = lVar13 + 0x68;
    uVar8 = 3;
    goto LAB_00f908a0;
  case 3:
    if (*(long *)(lVar13 + 0x60) != 0) {
      lVar9 = *(long *)(lVar13 + 0x18);
      lVar15 = FUN_00f90474(param_1,*(long *)(lVar13 + 0x60),0x55);
      *(long *)(lVar13 + 0x60) = lVar15;
      *(long *)(lVar13 + 0x28) = (*(long *)(lVar13 + 0x18) - lVar9) + *(long *)(lVar13 + 0x28);
      if (lVar15 != 0) {
        return 0x253;
      }
    }
    lVar9 = lVar13 + 0x98;
    uVar8 = 4;
LAB_00f908a0:
    lVar15 = 0;
    *(undefined1 *)(lVar13 + 0x55) = uVar8;
    *(long *)(lVar13 + 0x60) = lVar9;
    break;
  case 4:
    if (*(long *)(lVar13 + 0x60) != 0) {
      lVar9 = *(long *)(lVar13 + 0x18);
      lVar15 = FUN_00f90474(param_1,*(long *)(lVar13 + 0x60),0x55);
      *(long *)(lVar13 + 0x60) = lVar15;
      *(long *)(lVar13 + 0x28) = (*(long *)(lVar13 + 0x18) - lVar9) + *(long *)(lVar13 + 0x28);
      if (lVar15 != 0) {
        return 0x253;
      }
    }
    lVar15 = 0;
    *(undefined1 *)(lVar13 + 0x55) = 5;
    *(undefined8 *)(lVar13 + 0x60) = 0;
    break;
  case 5:
    *(byte *)(*(long *)(lVar13 + 200) + 9) =
         *(byte *)(*(long *)(lVar13 + 200) + 9) & 0xf8 | *(byte *)(lVar13 + 0x54) & 3;
    if (*(char *)(lVar13 + 0x56) != '\x01') {
      iVar5 = *(int *)(lVar13 + 0x3c);
      lVar15 = *(long *)(lVar13 + 0x18);
      iVar1 = iVar5 + 3;
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      lVar9 = lVar15;
      if (*(int *)(lVar13 + 0x38) < iVar1 >> 2) {
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        FUN_00f9cf64(param_1,iVar5 >> 1);
        lVar9 = *(long *)(lVar13 + 0x18);
      }
      *(long *)(lVar13 + 0x28) = (lVar9 - lVar15) + *(long *)(lVar13 + 0x28);
    }
    uVar8 = 6;
    goto LAB_00f9097c;
  case 6:
    if ((*(long *)(lVar13 + 0x98) != 0) && (*(char *)(lVar13 + 0x56) != '\x01')) {
      uVar16 = 0;
      do {
        if (*(uint *)(lVar13 + 0xb0) <= (uint)uVar16) {
          iVar5 = *(uint *)(lVar13 + 0xb0) << 1;
          goto LAB_00f90d1c;
        }
        FUN_00f91008(param_1,1);
        uVar16 = (ulong)((uint)uVar16 + 1);
      } while (*(long *)(lVar13 + 0x98) != 0);
      iVar5 = 0;
LAB_00f90d1c:
      *(int *)(lVar13 + 0xb0) = iVar5;
      return (-(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3) - (long)(int)uVar16;
    }
    uVar8 = 7;
LAB_00f9097c:
    lVar15 = 0;
    *(undefined1 *)(lVar13 + 0x55) = uVar8;
    break;
  case 7:
    *(undefined8 *)(lVar13 + 0x78) = 0;
    *(undefined8 *)(lVar13 + 0x70) = 0;
    *(undefined8 *)(lVar13 + 0x88) = 0;
    *(undefined8 *)(lVar13 + 0x80) = 0;
    *(long *)(lVar13 + 0x20) = (long)*(int *)(lVar13 + 0x3c) << 3;
    *(undefined8 *)(lVar13 + 0x90) = 0;
    if ((*(byte *)(*(long *)(lVar13 + 200) + 9) & 3) != 0) {
      FUN_00f900dc(lVar13);
    }
    if (((*(byte *)(lVar13 + 0x48) >> 6 & 1) != 0) &&
       ((*(byte *)(*(long *)(lVar13 + 0x40) + 9) & 3) != 0)) {
      FUN_00f900dc(lVar13);
    }
    FUN_00f918ec(lVar13);
    for (plVar14 = *(long **)(lVar13 + 0x98); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
      if ((*(byte *)((long)plVar14 + 9) & 3) != 0) {
        FUN_00f900dc(lVar13,plVar14);
      }
    }
    lVar15 = *(long *)(lVar13 + 0x20);
    *(undefined1 *)(lVar13 + 0x55) = 0;
    break;
  default:
    lVar15 = 0;
  }
  return lVar15;
}

