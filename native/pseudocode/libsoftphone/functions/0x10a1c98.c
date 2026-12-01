// rea decompile_all
// name: FUN_010a1c98
// address: 0x10a1c98
// body: available
// range: 0x10a1c98-0x10a1f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010a1db4) */

bool FUN_010a1c98(long *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  iVar5 = (int)param_1[1];
  uVar1 = *(uint *)(param_2 + 1);
  lVar7 = *param_2;
  if (uVar1 == 0) {
    iVar8 = iVar5;
    if (iVar5 < 2) {
      iVar8 = 1;
    }
    iVar8 = iVar8 + -1;
LAB_010a1cc4:
    if (iVar8 != iVar5) {
      return false;
    }
LAB_010a1ccc:
    iVar5 = (int)param_1[5];
    if (uVar1 == 0) {
      iVar8 = iVar5;
      if (iVar5 < 2) {
        iVar8 = 1;
      }
      iVar8 = iVar8 + -1;
      goto LAB_010a1d78;
    }
  }
  else {
    iVar8 = iVar5 - uVar1;
    if ((int)uVar1 <= iVar5) {
      uVar3 = uVar1;
      do {
        uVar4 = (long)(int)uVar3 - 1;
        if (*(char *)(*param_1 + (long)(int)uVar4 + (long)iVar8) != *(char *)(lVar7 + uVar4)) {
          if (iVar8 == 0) goto LAB_010a1ccc;
          iVar8 = iVar8 + -1;
          uVar4 = (ulong)uVar1;
        }
        uVar3 = (uint)uVar4;
      } while (uVar3 != 0);
      goto LAB_010a1cc4;
    }
    iVar5 = (int)param_1[5];
  }
  iVar8 = iVar5 - uVar1;
  if (iVar5 < (int)uVar1) {
LAB_010a1cdc:
    iVar8 = iVar5;
  }
  else {
    uVar3 = uVar1;
    do {
      uVar4 = (long)(int)uVar3 - 1;
      if (*(char *)(param_1[4] + (long)(int)uVar4 + (long)iVar8) != *(char *)(lVar7 + uVar4)) {
        if (iVar8 == 0) goto LAB_010a1cdc;
        iVar8 = iVar8 + -1;
        uVar4 = (ulong)uVar1;
      }
      uVar3 = (uint)uVar4;
    } while (uVar3 != 0);
  }
LAB_010a1d78:
  bVar2 = iVar8 == iVar5;
  if ((bVar2) && ((int)param_1[3] != 0)) {
    lVar9 = (long)(int)param_1[3];
    do {
      lVar9 = lVar9 + -1;
      plVar11 = *(long **)(param_1[2] + lVar9 * 8);
      if (plVar11[4] == 0) {
        iVar5 = (int)plVar11[3];
        if (uVar1 == 0) {
          iVar8 = iVar5;
          if (iVar5 < 2) {
            iVar8 = 1;
          }
          iVar8 = iVar8 + -1;
        }
        else {
          iVar8 = iVar5 - uVar1;
          if (iVar5 < (int)uVar1) {
LAB_010a1dc8:
            iVar8 = iVar5;
          }
          else {
            uVar3 = uVar1;
            do {
              uVar4 = (long)(int)uVar3 - 1;
              if (*(char *)(plVar11[2] + (long)(int)uVar4 + (long)iVar8) != *(char *)(lVar7 + uVar4)
                 ) {
                if (iVar8 == 0) goto LAB_010a1dc8;
                iVar8 = iVar8 + -1;
                uVar4 = (ulong)uVar1;
              }
              uVar3 = (uint)uVar4;
            } while (uVar3 != 0);
          }
        }
        bVar2 = iVar8 == iVar5;
        if (bVar2) goto LAB_010a1de8;
      }
      else {
        bVar2 = true;
LAB_010a1de8:
        if ((int)plVar11[1] != 0) {
          lVar10 = (long)(int)plVar11[1];
          do {
            lVar10 = lVar10 + -1;
            puVar6 = *(undefined8 **)(*plVar11 + lVar10 * 8);
            puVar13 = (undefined4 *)*puVar6;
            iVar5 = puVar13[-1];
            puVar12 = &DAT_002bc31a;
            if (puVar13 != (undefined4 *)0x0) {
              puVar12 = puVar13;
            }
            if (uVar1 == 0) {
              iVar8 = iVar5;
              if (iVar5 < 2) {
                iVar8 = 1;
              }
              iVar8 = iVar8 + -1;
LAB_010a1e3c:
              if (iVar8 != iVar5) {
                return false;
              }
LAB_010a1e44:
              puVar13 = (undefined4 *)puVar6[1];
              iVar5 = puVar13[-1];
              puVar12 = &DAT_002bc31a;
              if (puVar13 != (undefined4 *)0x0) {
                puVar12 = puVar13;
              }
              if (uVar1 != 0) goto LAB_010a1e58;
              iVar8 = iVar5;
              if (iVar5 < 2) {
                iVar8 = 1;
              }
              iVar8 = iVar8 + -1;
            }
            else {
              iVar8 = iVar5 - uVar1;
              if ((int)uVar1 <= iVar5) {
                uVar3 = uVar1;
                do {
                  uVar4 = (long)(int)uVar3 - 1;
                  if (*(char *)((long)puVar12 + (long)(int)uVar4 + (long)iVar8) !=
                      *(char *)(lVar7 + uVar4)) {
                    if (iVar8 == 0) goto LAB_010a1e44;
                    iVar8 = iVar8 + -1;
                    uVar4 = (ulong)uVar1;
                  }
                  uVar3 = (uint)uVar4;
                } while (uVar3 != 0);
                goto LAB_010a1e3c;
              }
              puVar13 = (undefined4 *)puVar6[1];
              iVar5 = puVar13[-1];
              puVar12 = &DAT_002bc31a;
              if (puVar13 != (undefined4 *)0x0) {
                puVar12 = puVar13;
              }
LAB_010a1e58:
              iVar8 = iVar5 - uVar1;
              if (iVar5 < (int)uVar1) {
LAB_010a1e9c:
                iVar8 = iVar5;
              }
              else {
                uVar3 = uVar1;
                do {
                  uVar4 = (long)(int)uVar3 - 1;
                  if (*(char *)((long)puVar12 + (long)(int)uVar4 + (long)iVar8) !=
                      *(char *)(lVar7 + uVar4)) {
                    if (iVar8 == 0) goto LAB_010a1e9c;
                    iVar8 = iVar8 + -1;
                    uVar4 = (ulong)uVar1;
                  }
                  uVar3 = (uint)uVar4;
                } while (uVar3 != 0);
              }
            }
            bVar2 = iVar8 == iVar5;
          } while ((bVar2) && ((int)lVar10 != 0));
        }
      }
    } while ((bVar2 != false) && ((int)lVar9 != 0));
  }
  return bVar2;
}

