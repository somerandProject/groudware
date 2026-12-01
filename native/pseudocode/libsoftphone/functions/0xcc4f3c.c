// rea decompile_all
// name: FUN_00cc4f3c
// address: 0xcc4f3c
// body: available
// range: 0xcc4f3c-0xcc5317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc4f3c(long *param_1,long *param_2)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  long lVar21;
  int iVar22;
  char *local_c8;
  int local_c0;
  char *local_b8;
  int local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 uStack_78;
  long local_68;
  
  uVar4 = *(uint *)(param_2 + 1);
  lVar8 = *param_2;
  if (uVar4 != 0) {
    uVar10 = 0;
    do {
      if (*(char *)(lVar8 + uVar10) == '-') goto LAB_00cc4f8c;
      uVar10 = uVar10 + 1;
    } while (uVar4 != uVar10);
    uVar10 = (ulong)uVar4;
LAB_00cc4f8c:
    uVar9 = (uint)uVar10;
    if (uVar4 - uVar9 != 0) {
      uVar7 = (uVar4 - uVar9) - 1;
      lVar11 = (long)(int)uVar9;
      lVar1 = lVar8 + lVar11 + 1;
      if (uVar7 != 0) {
        uVar14 = 0;
        do {
          if (*(char *)(lVar1 + uVar14) == '/') goto LAB_00cc4fdc;
          uVar14 = uVar14 + 1;
        } while (uVar7 != uVar14);
        uVar14 = (ulong)uVar7;
LAB_00cc4fdc:
        iVar12 = (int)uVar14;
        if (uVar7 - iVar12 != 0) {
          uVar7 = (uVar7 - iVar12) - 1;
          lVar17 = (long)iVar12;
          if (uVar9 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = 0;
            do {
              uVar16 = (uint)*(byte *)(lVar8 + uVar15);
              if ((uVar16 != 0x20 && 3 < uVar16 - 9) && (uVar16 == 0x20 || uVar16 - 9 != 4))
              goto LAB_00cc503c;
              uVar15 = uVar15 + 1;
            } while ((uVar10 & 0xffffffff) != uVar15);
            uVar15 = uVar10 & 0xffffffff;
          }
LAB_00cc503c:
          iVar13 = (int)uVar15;
          local_90 = lVar8 + iVar13;
          iStack_88 = (uVar9 - iVar13) + 1;
          lVar21 = iVar13 - lVar11;
          pbVar18 = (byte *)(lVar11 + lVar8 + -1);
          do {
            if (lVar21 == 0) {
              iStack_88 = 0;
              break;
            }
            pbVar20 = pbVar18 + -1;
            bVar5 = *pbVar18;
            iStack_88 = iStack_88 + -1;
            lVar21 = lVar21 + 1;
            pbVar18 = pbVar20;
          } while ((bVar5 == 0x20) || (bVar5 - 9 < 5));
          if (iVar12 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            do {
              uVar16 = (uint)*(byte *)(lVar1 + uVar10);
              if ((uVar16 != 0x20 && 3 < uVar16 - 9) && (uVar16 == 0x20 || uVar16 - 9 != 4))
              goto LAB_00cc50c0;
              uVar10 = uVar10 + 1;
            } while ((uVar14 & 0xffffffff) != uVar10);
            uVar10 = uVar14 & 0xffffffff;
          }
LAB_00cc50c0:
          iVar19 = (int)uVar10;
          pcVar2 = (char *)(lVar1 + iVar19);
          iVar13 = (iVar12 - iVar19) + 1;
          lVar21 = iVar19 - lVar17;
          pbVar18 = (byte *)(lVar8 + lVar11 + lVar17);
          do {
            if (lVar21 == 0) {
              iVar13 = 0;
              break;
            }
            pbVar20 = pbVar18 + -1;
            bVar5 = *pbVar18;
            iVar13 = iVar13 + -1;
            lVar21 = lVar21 + 1;
            pbVar18 = pbVar20;
          } while ((bVar5 == 0x20) || (bVar5 - 9 < 5));
          if (uVar7 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            do {
              uVar16 = (uint)*(byte *)(lVar11 + lVar17 + lVar8 + 2 + uVar10);
              if ((uVar16 != 0x20 && 3 < uVar16 - 9) && (uVar16 == 0x20 || uVar16 - 9 != 4))
              goto LAB_00cc514c;
              uVar10 = uVar10 + 1;
            } while (uVar7 != uVar10);
            uVar10 = (ulong)uVar7;
          }
LAB_00cc514c:
          iVar19 = (int)uVar10;
          lVar21 = 0;
          pcVar3 = (char *)(lVar1 + lVar17 + 1 + (long)iVar19);
          do {
            if ((long)iVar19 - (long)(int)uVar7 == lVar21) {
              return 0;
            }
            pbVar18 = (byte *)(lVar11 + lVar17 + (long)(int)uVar7 + lVar8 + 1 + lVar21);
            lVar21 = lVar21 + -1;
            uVar16 = (uint)*pbVar18;
          } while ((uVar16 == 0x20) || (uVar16 - 9 < 5));
          if (iStack_88 == 0) {
            return 0;
          }
          if (iVar13 == 0) {
            return 0;
          }
          iVar6 = (uVar9 + iVar19 + iVar12) - uVar4;
          iVar22 = (int)lVar21;
          if (iVar6 + 1 == iVar22) {
            return 0;
          }
          uStack_78 = CONCAT44(uStack_84,iStack_88);
          lStack_a0 = 0;
          local_98 = 0;
          local_68 = 0;
          local_80 = local_90;
          uVar10 = FUN_01051e1c(&local_68,0,0x7fffffffffffffff,&local_80,&local_90);
          if (((uVar10 & 1) != 0) && (iStack_88 == 0)) {
            local_a8 = local_68;
            if ((iVar13 == 1) && (*pcVar2 == '*')) {
              lStack_a0 = -1;
            }
            else {
              local_b8 = pcVar2;
              local_b0 = iVar13;
              uVar10 = FUN_00cbfddc(&lStack_a0,0,0x7fffffffffffffff,&local_b8);
              if ((uVar10 & 1) == 0) {
                return 0;
              }
            }
            if ((iVar6 + 2 == iVar22) && (*pcVar3 == '*')) {
              local_98 = -1;
            }
            else {
              local_c0 = ~uVar9 + ((uVar4 - iVar12) - iVar19) + iVar22;
              local_c8 = pcVar3;
              uVar10 = FUN_00cbfddc(&local_98,0,0x7fffffffffffffff,&local_c8);
              if ((uVar10 & 1) == 0) {
                return 0;
              }
            }
            if (0 < local_a8) {
              if (((-1 < lStack_a0) && (lStack_a0 < local_a8 + -1)) ||
                 ((-1 < local_98 && ((-1 < lStack_a0 && (local_98 < lStack_a0)))))) {
                if (local_a8 != 1) {
                  return 0;
                }
                if (lStack_a0 != 0) {
                  return 0;
                }
                if (local_98 != 0) {
                  return 0;
                }
              }
              param_1[1] = lStack_a0;
              *param_1 = local_a8;
              param_1[2] = local_98;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

