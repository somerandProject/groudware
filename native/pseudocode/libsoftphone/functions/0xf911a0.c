// rea decompile_all
// name: FUN_00f911a0
// address: 0xf911a0
// body: available
// range: 0xf911a0-0xf918eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f911a0(long param_1)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  
  lVar15 = *(long *)(param_1 + 0x70);
  bVar2 = *(byte *)(lVar15 + 9);
  *(byte *)(lVar15 + 9) = bVar2 | 4;
  switch(*(undefined1 *)(lVar15 + 8)) {
  case 5:
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x30);
    lVar19 = *(long *)(lVar15 + 0x28);
    if (lVar19 == 0) {
LAB_00f91624:
      plVar16 = *(long **)(lVar15 + 0x18);
      uVar11 = (ulong)*(uint *)(lVar15 + 0xc);
      plVar10 = plVar16 + (long)(1 << (ulong)(*(byte *)(lVar15 + 0xb) & 0x1f)) * 4;
      if (*(uint *)(lVar15 + 0xc) != 0) {
        lVar19 = 0;
        uVar18 = 0;
        do {
          if (((*(byte *)(*(long *)(lVar15 + 0x10) + lVar19 + 8) >> 6 & 1) != 0) &&
             ((*(byte *)(*(long *)(*(long *)(lVar15 + 0x10) + lVar19) + 9) & 3) != 0)) {
            FUN_00f900dc(param_1);
            uVar11 = (ulong)*(uint *)(lVar15 + 0xc);
          }
          uVar18 = uVar18 + 1;
          lVar19 = lVar19 + 0x10;
        } while (uVar18 < uVar11);
        plVar16 = *(long **)(lVar15 + 0x18);
      }
      for (; plVar16 < plVar10; plVar16 = plVar16 + 4) {
        uVar8 = *(uint *)(plVar16 + 1);
        if (uVar8 == 0) {
          if (((*(uint *)(plVar16 + 3) >> 6 & 1) != 0) && ((*(byte *)(plVar16[2] + 9) & 3) != 0)) {
            *(undefined4 *)(plVar16 + 3) = 10;
          }
        }
        else {
          if (((*(uint *)(plVar16 + 3) >> 6 & 1) != 0) && ((*(byte *)(plVar16[2] + 9) & 3) != 0)) {
            FUN_00f900dc(param_1);
            uVar8 = *(uint *)(plVar16 + 1);
          }
          if (((uVar8 >> 6 & 1) != 0) && ((*(byte *)(*plVar16 + 9) & 3) != 0)) {
            FUN_00f900dc(param_1);
          }
        }
      }
    }
    else {
      if ((*(byte *)(lVar19 + 10) >> 3 & 1) == 0) {
        plVar16 = (long *)FUN_00fa28d8(lVar19,3,*(undefined8 *)(param_1 + 0xf8));
        lVar19 = *(long *)(lVar15 + 0x28);
        if (lVar19 != 0) goto LAB_00f915a8;
      }
      else {
        plVar16 = (long *)0x0;
LAB_00f915a8:
        if ((*(byte *)(lVar19 + 9) & 3) != 0) {
          FUN_00f900dc(param_1,lVar19);
        }
      }
      if ((plVar16 == (long *)0x0) || ((*(uint *)(plVar16 + 1) & 0xf) != 4)) goto LAB_00f91624;
      lVar19 = *plVar16;
      pcVar4 = strchr((char *)(lVar19 + 0x18),0x6b);
      pcVar5 = strchr((char *)(lVar19 + 0x18),0x76);
      if (pcVar4 == (char *)0x0 && pcVar5 == (char *)0x0) goto LAB_00f91624;
      *(byte *)(lVar15 + 9) = *(byte *)(lVar15 + 9) & 0xfb;
      if (pcVar4 == (char *)0x0) {
        bVar3 = *(int *)(lVar15 + 0xc) != 0;
        if (*(byte *)(lVar15 + 0xb) != 0x1f) {
          plVar16 = *(long **)(lVar15 + 0x18);
          plVar10 = plVar16 + (long)(1 << (ulong)(*(byte *)(lVar15 + 0xb) & 0x1f)) * 4;
          do {
            if ((int)plVar16[1] == 0) {
              if (((*(uint *)(plVar16 + 3) >> 6 & 1) != 0) && ((*(byte *)(plVar16[2] + 9) & 3) != 0)
                 ) {
                *(undefined4 *)(plVar16 + 3) = 10;
              }
            }
            else {
              if (((*(uint *)(plVar16 + 3) >> 6 & 1) != 0) && ((*(byte *)(plVar16[2] + 9) & 3) != 0)
                 ) {
                FUN_00f900dc(param_1);
              }
              if (!bVar3) {
                if ((*(uint *)(plVar16 + 1) >> 6 & 1) != 0) {
                  if ((*(uint *)(plVar16 + 1) & 0xf) == 4) {
                    if ((*(byte *)(*plVar16 + 9) & 3) != 0) {
                      FUN_00f900dc(param_1);
                    }
                  }
                  else if ((*(byte *)(*plVar16 + 9) & 3) != 0) {
                    bVar3 = true;
                    goto LAB_00f917dc;
                  }
                }
                bVar3 = false;
              }
            }
LAB_00f917dc:
            plVar16 = plVar16 + 4;
          } while (plVar16 < plVar10);
        }
        if (*(char *)(param_1 + 0x55) == '\0') {
          *(undefined8 *)(lVar15 + 0x30) = *(undefined8 *)(param_1 + 0x78);
          *(long *)(param_1 + 0x78) = lVar15;
        }
        else if (bVar3) {
          *(undefined8 *)(lVar15 + 0x30) = *(undefined8 *)(param_1 + 0x80);
          *(long *)(param_1 + 0x80) = lVar15;
        }
      }
      else if (pcVar5 == (char *)0x0) {
        FUN_00f91a0c(param_1,lVar15);
      }
      else {
        *(undefined8 *)(lVar15 + 0x30) = *(undefined8 *)(param_1 + 0x90);
        *(long *)(param_1 + 0x90) = lVar15;
      }
    }
    uVar11 = 0;
    if (*(long *)(lVar15 + 0x20) != 0) {
      uVar8 = 1 << (ulong)(*(byte *)(lVar15 + 0xb) & 0x1f);
      uVar11 = -(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5;
    }
    lVar15 = (ulong)*(uint *)(lVar15 + 0xc) * 0x10 + 0x38 + uVar11;
    break;
  case 6:
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x10);
    if ((*(long *)(lVar15 + 0x18) != 0) && ((*(byte *)(*(long *)(lVar15 + 0x18) + 9) & 3) != 0)) {
      FUN_00f900dc(param_1);
    }
    if (*(char *)(lVar15 + 10) == '\0') {
      lVar15 = 0x20;
    }
    else {
      uVar11 = 0;
      puVar9 = *(undefined8 **)(lVar15 + 0x20);
      while( true ) {
        if (puVar9 != (undefined8 *)0x0) {
          plVar16 = (long *)*puVar9;
          if ((plVar16 == puVar9 + 2) || (*(char *)(param_1 + 0x55) == '\b')) {
            if (((*(byte *)(plVar16 + 1) >> 6 & 1) != 0) && ((*(byte *)(*plVar16 + 9) & 3) != 0)) {
              FUN_00f900dc(param_1);
            }
          }
          else {
            *(undefined4 *)(puVar9 + 3) = 1;
          }
        }
        uVar11 = uVar11 + 1;
        if (*(byte *)(lVar15 + 10) <= uVar11) break;
        puVar9 = (undefined8 *)((long *)(lVar15 + 0x20))[uVar11];
      }
      lVar15 = (ulong)*(byte *)(lVar15 + 10) * 8 + 0x20;
    }
    break;
  default:
    goto switchD_00f911ec_caseD_7;
  case 8:
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x48);
    *(undefined8 *)(lVar15 + 0x48) = *(undefined8 *)(param_1 + 0x78);
    *(long *)(param_1 + 0x78) = lVar15;
    plVar16 = *(long **)(lVar15 + 0x38);
    *(byte *)(lVar15 + 9) = bVar2 & 0xfb;
    if (plVar16 == (long *)0x0) {
      lVar15 = 1;
    }
    else {
      plVar10 = *(long **)(lVar15 + 0x10);
      if (plVar16 < plVar10) {
        do {
          if (((*(byte *)(plVar16 + 1) >> 6 & 1) != 0) && ((*(byte *)(*plVar16 + 9) & 3) != 0)) {
            FUN_00f900dc(param_1);
            plVar10 = *(long **)(lVar15 + 0x10);
          }
          plVar16 = plVar16 + 2;
        } while (plVar16 < plVar10);
      }
      if (*(char *)(param_1 + 0x55) == '\b') {
        plVar10 = (long *)(*(long *)(lVar15 + 0x38) + (long)*(int *)(lVar15 + 0xb8) * 0x10);
        if (plVar16 < plVar10) {
          uVar11 = ((long)plVar10 + ~(ulong)plVar16 >> 4) + 1;
          if (uVar11 < 2) {
            plVar13 = plVar16;
          }
          else {
            uVar14 = uVar11 & 0x1ffffffffffffffe;
            plVar13 = plVar16 + uVar14 * 2;
            plVar16 = plVar16 + 3;
            uVar18 = uVar14;
            do {
              *(undefined4 *)(plVar16 + -2) = 0;
              *(undefined4 *)plVar16 = 0;
              uVar18 = uVar18 - 2;
              plVar16 = plVar16 + 4;
            } while (uVar18 != 0);
            if (uVar11 == uVar14) goto LAB_00f91768;
          }
          do {
            *(undefined4 *)(plVar13 + 1) = 0;
            plVar13 = plVar13 + 2;
          } while (plVar13 < plVar10);
        }
LAB_00f91768:
        if ((*(long *)(lVar15 + 0x50) == lVar15) && (*(long *)(lVar15 + 0x40) != 0)) {
          *(undefined8 *)(lVar15 + 0x50) = *(undefined8 *)(param_1 + 0xa8);
          *(long *)(param_1 + 0xa8) = lVar15;
        }
      }
      else if (*(char *)(param_1 + 0x56) != '\x01') {
        FUN_00f8e6a8(lVar15);
      }
      lVar15 = (ulong)*(ushort *)(lVar15 + 10) * 0x48 + (long)*(int *)(lVar15 + 0xb8) * 0x10 + 0xd0;
    }
    break;
  case 9:
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x70);
    if ((*(long *)(lVar15 + 0x60) != 0) && ((*(byte *)(*(long *)(lVar15 + 0x60) + 9) & 3) != 0)) {
      *(undefined8 *)(lVar15 + 0x60) = 0;
    }
    if ((*(long *)(lVar15 + 0x68) != 0) && ((*(byte *)(*(long *)(lVar15 + 0x68) + 9) & 3) != 0)) {
      FUN_00f900dc(param_1);
    }
    iVar7 = *(int *)(lVar15 + 0x14);
    if (0 < iVar7) {
      lVar17 = 0;
      lVar19 = 0;
      do {
        if (((*(byte *)(*(long *)(lVar15 + 0x30) + lVar17 + 8) >> 6 & 1) != 0) &&
           ((*(byte *)(*(long *)(*(long *)(lVar15 + 0x30) + lVar17) + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          iVar7 = *(int *)(lVar15 + 0x14);
        }
        lVar19 = lVar19 + 1;
        lVar17 = lVar17 + 0x10;
      } while (lVar19 < iVar7);
    }
    iVar7 = *(int *)(lVar15 + 0x10);
    if (0 < iVar7) {
      lVar17 = 0;
      lVar19 = 0;
      do {
        lVar6 = *(long *)(*(long *)(lVar15 + 0x58) + lVar17);
        if ((lVar6 != 0) && ((*(byte *)(lVar6 + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          iVar7 = *(int *)(lVar15 + 0x10);
        }
        lVar19 = lVar19 + 1;
        lVar17 = lVar17 + 0x10;
      } while (lVar19 < iVar7);
    }
    iVar7 = *(int *)(lVar15 + 0x20);
    if (0 < iVar7) {
      lVar19 = 0;
      do {
        lVar17 = *(long *)(*(long *)(lVar15 + 0x40) + lVar19 * 8);
        if ((lVar17 != 0) && ((*(byte *)(lVar17 + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          iVar7 = *(int *)(lVar15 + 0x20);
        }
        lVar19 = lVar19 + 1;
      } while (lVar19 < iVar7);
    }
    iVar12 = *(int *)(lVar15 + 0x24);
    if (0 < iVar12) {
      lVar17 = 0;
      lVar19 = 0;
      do {
        lVar6 = *(long *)(*(long *)(lVar15 + 0x50) + lVar17);
        if ((lVar6 != 0) && ((*(byte *)(lVar6 + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          iVar12 = *(int *)(lVar15 + 0x24);
        }
        lVar19 = lVar19 + 1;
        lVar17 = lVar17 + 0x10;
      } while (lVar19 < iVar12);
      iVar7 = *(int *)(lVar15 + 0x20);
    }
    lVar15 = (long)(iVar7 * 8 + (*(int *)(lVar15 + 0x1c) + *(int *)(lVar15 + 0x18)) * 4 +
                    (*(int *)(lVar15 + 0x14) + iVar12 + *(int *)(lVar15 + 0x10)) * 0x10 + 0x78);
    break;
  case 0x26:
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x10);
    uVar11 = (ulong)*(byte *)(lVar15 + 10);
    if (*(byte *)(lVar15 + 10) != 0) {
      uVar18 = 0;
      pbVar1 = (byte *)(lVar15 + 0x28);
      bVar2 = *pbVar1;
      while( true ) {
        if (((bVar2 >> 6 & 1) != 0) && ((*(byte *)(*(long *)(pbVar1 + -8) + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          uVar11 = (ulong)*(byte *)(lVar15 + 10);
        }
        uVar18 = uVar18 + 1;
        pbVar1 = pbVar1 + 0x10;
        if (uVar11 <= uVar18) break;
        bVar2 = *pbVar1;
      }
    }
    lVar15 = uVar11 * 0x10 + 0x20;
  }
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + lVar15;
switchD_00f911ec_caseD_7:
  return;
}

