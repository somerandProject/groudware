// rea decompile_all
// name: FUN_00f52de4
// address: 0xf52de4
// body: available
// range: 0xf52de4-0xf53247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf53244 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f52de4(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __nmemb;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  float *pfVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong *puVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  float fVar20;
  
  lVar10 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x50) == lVar10) {
    __nmemb = 0;
  }
  else {
    iVar3 = 0;
    uVar7 = 0;
    uVar8 = 1;
    do {
      plVar14 = *(long **)(lVar10 + uVar7 * 8);
      uVar15 = (**(code **)(*plVar14 + 0x100))(plVar14);
      plVar4 = operator_new(0x38);
                    /* try { // try from 00f52e84 to 00f52e93 has its CatchHandler @ 00f53248 */
      FUN_00f50580(plVar4,iVar3,uVar15,plVar14);
      iVar2 = (**(code **)(*plVar14 + 0xd0))(plVar14);
      iVar3 = iVar2 + iVar3;
      uVar7 = FUN_00f507d4(plVar4);
      if ((uVar7 & 1) == 0) {
        FUN_00f505f0(plVar4);
        (**(code **)(*plVar4 + 8))(plVar4);
      }
      else {
        FUN_00f4961c(*(undefined8 *)(param_1 + 0x78),plVar4);
      }
      lVar10 = *(long *)(param_1 + 0x48);
      __nmemb = *(long *)(param_1 + 0x50) - lVar10 >> 3;
      bVar1 = uVar8 < __nmemb;
      uVar7 = uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
    } while (bVar1);
  }
  plVar4 = calloc(__nmemb,8);
  puVar12 = *(undefined8 **)(param_1 + 0x78);
  puVar16 = puVar12 + 1;
  uVar7 = *puVar16;
  do {
    if (uVar7 == 0) {
      free(plVar4);
      return;
    }
    lVar10 = puVar12[4];
    uVar8 = uVar7 - 1;
    lVar18 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(lVar10 + uVar7 * 8);
    *(undefined8 *)(puVar12[4] + uVar7 * 8) = 0;
    lVar10 = puVar12[4];
    puVar12[1] = uVar8;
    uVar15 = *(undefined8 *)(lVar10 + 8);
    if (uVar8 < 3) {
      uVar7 = 2;
      if (1 < uVar8) goto LAB_00f52f60;
LAB_00f52ff4:
      uVar8 = 1;
    }
    else {
      uVar8 = (**(code **)*puVar12)
                        (puVar12,*(undefined8 *)(lVar10 + 0x18),*(undefined8 *)(lVar10 + 0x10));
      uVar7 = 2;
      if ((uVar8 & 1) != 0) {
        uVar7 = 3;
      }
      if (*puVar16 < uVar7) goto LAB_00f52ff4;
LAB_00f52f60:
      uVar8 = 1;
      do {
        uVar5 = (**(code **)*puVar12)(puVar12,*(undefined8 *)(puVar12[4] + uVar7 * 8),uVar15);
        if ((uVar5 & 1) == 0) break;
        uVar5 = uVar7 << 1 | 1;
        *(undefined8 *)(puVar12[4] + uVar8 * 8) = *(undefined8 *)(puVar12[4] + uVar7 * 8);
        uVar9 = *puVar16;
        uVar19 = uVar7 << 1;
        if (uVar5 <= uVar9) {
          uVar8 = (**(code **)*puVar12)
                            (puVar12,*(undefined8 *)(puVar12[4] + uVar5 * 8),
                             *(undefined8 *)(puVar12[4] + uVar7 * 0x10));
          uVar9 = *puVar16;
          uVar19 = uVar5;
          if ((uVar8 & 1) == 0) {
            uVar19 = uVar7 << 1;
          }
        }
        uVar8 = uVar7;
        uVar7 = uVar19;
      } while (uVar19 <= uVar9);
    }
    *(undefined8 *)(puVar12[4] + uVar8 * 8) = uVar15;
    *plVar4 = lVar18;
    lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x20) + 8);
    if (lVar10 == 0) {
      uVar7 = 1;
    }
    else {
      uVar15 = *(undefined8 *)(lVar18 + 0x20);
      uVar7 = 1;
      do {
        uVar8 = FUN_00f5b56c(uVar15,*(undefined8 *)(lVar10 + 0x20));
        if ((uVar8 & 1) == 0) {
          uVar7 = uVar7 & 0xffffffff;
          break;
        }
        puVar12 = *(undefined8 **)(param_1 + 0x78);
        lVar10 = puVar12[1];
        if (lVar10 == 0) {
          lVar18 = 0;
        }
        else {
          lVar11 = puVar12[4];
          uVar8 = lVar10 - 1;
          lVar18 = *(long *)(lVar11 + 8);
          *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar11 + lVar10 * 8);
          *(undefined8 *)(puVar12[4] + lVar10 * 8) = 0;
          lVar10 = puVar12[4];
          puVar12[1] = uVar8;
          uVar17 = *(undefined8 *)(lVar10 + 8);
          if (uVar8 < 3) {
            uVar5 = 2;
            if (1 < uVar8) goto LAB_00f530c8;
LAB_00f5315c:
            uVar8 = 1;
          }
          else {
            uVar8 = (**(code **)*puVar12)
                              (puVar12,*(undefined8 *)(lVar10 + 0x18),*(undefined8 *)(lVar10 + 0x10)
                              );
            uVar5 = 2;
            if ((uVar8 & 1) != 0) {
              uVar5 = 3;
            }
            if ((ulong)puVar12[1] < uVar5) goto LAB_00f5315c;
LAB_00f530c8:
            uVar8 = 1;
            do {
              uVar19 = uVar5;
              uVar5 = (**(code **)*puVar12)(puVar12,*(undefined8 *)(puVar12[4] + uVar19 * 8),uVar17)
              ;
              if ((uVar5 & 1) == 0) break;
              *(undefined8 *)(puVar12[4] + uVar8 * 8) = *(undefined8 *)(puVar12[4] + uVar19 * 8);
              uVar9 = puVar12[1];
              uVar8 = uVar19 << 1 | 1;
              uVar5 = uVar19 << 1;
              if (uVar8 <= uVar9) {
                uVar6 = (**(code **)*puVar12)
                                  (puVar12,*(undefined8 *)(puVar12[4] + uVar8 * 8),
                                   *(undefined8 *)(puVar12[4] + uVar19 * 0x10));
                uVar9 = puVar12[1];
                uVar5 = uVar8;
                if ((uVar6 & 1) == 0) {
                  uVar5 = uVar19 << 1;
                }
              }
              uVar8 = uVar19;
            } while (uVar5 <= uVar9);
          }
          *(undefined8 *)(puVar12[4] + uVar8 * 8) = uVar17;
          puVar12 = *(undefined8 **)(param_1 + 0x78);
        }
        plVar4[uVar7] = lVar18;
        uVar7 = uVar7 + 1;
        lVar10 = *(long *)(puVar12[4] + 8);
      } while (lVar10 != 0);
    }
    iVar3 = FUN_00f5325c(param_1,plVar4,uVar7 & 0xffffffff);
    pfVar13 = *(float **)(param_1 + 0xd8);
    if ((pfVar13 != (float *)0x0) &&
       (fVar20 = *pfVar13 + (float)iVar3 / 3.0, *pfVar13 = fVar20, 10000.0 <= fVar20)) {
      FUN_00f44c8c(*(undefined8 *)(pfVar13 + 2),*(undefined8 *)(pfVar13 + 4));
      *pfVar13 = 0.0;
    }
    lVar10 = (long)(int)uVar7;
    do {
      plVar14 = (long *)plVar4[lVar10 + -1];
      lVar10 = lVar10 + -1;
      uVar7 = FUN_00f507d4(plVar14);
      if ((uVar7 & 1) == 0) {
        FUN_00f505f0(plVar14);
        if (plVar14 != (long *)0x0) {
          (**(code **)(*plVar14 + 8))(plVar14);
        }
      }
      else {
        FUN_00f4961c(*(undefined8 *)(param_1 + 0x78),plVar14);
      }
    } while (0 < lVar10);
    puVar12 = *(undefined8 **)(param_1 + 0x78);
    puVar16 = puVar12 + 1;
    uVar7 = *puVar16;
  } while( true );
}

