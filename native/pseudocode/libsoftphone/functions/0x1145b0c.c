// rea decompile_all
// name: FUN_01145b0c
// address: 0x1145b0c
// body: available
// range: 0x1145b0c-0x1145e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01145b0c(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar6 = (int)param_1[1];
  lVar12 = (long)param_2;
  uVar4 = param_5 - param_3;
  uVar9 = (ulong)uVar4;
  uVar11 = lVar12 + param_3;
  iVar10 = (int)uVar11;
  if (iVar10 == iVar6) {
    if (uVar4 != 0) {
      do {
        lVar13 = *param_1 + (long)(int)uVar11 * 0x40;
        FUN_0121c350(lVar13,param_4,0,0x7fffffff);
        uVar15 = *(undefined8 *)(param_4 + 0x18);
        uVar14 = *(undefined8 *)(param_4 + 0x10);
        *(undefined8 *)(lVar13 + 0x1e) = *(undefined8 *)(param_4 + 0x1e);
        *(undefined8 *)(lVar13 + 0x18) = uVar15;
        *(undefined8 *)(lVar13 + 0x10) = uVar14;
                    /* try { // try from 01145b90 to 01145b9f has its CatchHandler @ 01145e34 */
        FUN_0121c350(lVar13 + 0x28,param_4 + 0x28,0,0x7fffffff);
        uVar5 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar5;
        *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)(param_4 + 0x38);
        uVar4 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar4;
        *(uint *)(param_1 + 1) = uVar4;
      } while (uVar5 != 0);
    }
    if (param_3 != 0) {
      lVar12 = *param_1 + lVar12 * 0x40;
      FUN_01145e48(lVar12,param_4,1);
      if (param_3 != 1) {
        iVar6 = 1;
        do {
          iVar10 = iVar6;
          if (param_3 - iVar6 <= iVar6) {
            iVar10 = param_3 - iVar6;
          }
          FUN_01145e48(lVar12 + (long)iVar6 * 0x40,lVar12,iVar10);
          iVar6 = iVar10 + iVar6;
        } while (iVar6 != param_3);
      }
    }
  }
  else {
    if (uVar4 != 0) {
      uVar7 = *param_1;
      lVar13 = 0;
      lVar1 = uVar7 + (long)(int)(iVar6 - uVar4) * 0x40;
      while( true ) {
        lVar2 = lVar1 + lVar13;
        lVar3 = uVar7 + (long)iVar6 * 0x40;
        FUN_0121c350(lVar3,lVar2,0,0x7fffffff);
        uVar15 = *(undefined8 *)(lVar2 + 0x18);
        uVar14 = *(undefined8 *)(lVar2 + 0x10);
        *(undefined8 *)(lVar3 + 0x1e) = *(undefined8 *)(lVar2 + 0x1e);
        *(undefined8 *)(lVar3 + 0x18) = uVar15;
        *(undefined8 *)(lVar3 + 0x10) = uVar14;
                    /* try { // try from 01145c74 to 01145c7f has its CatchHandler @ 01145e30 */
        FUN_0121c350(lVar3 + 0x28,lVar2 + 0x28,0,0x7fffffff);
        *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar9 * 0x40 + -0x40 == lVar13) break;
        uVar7 = *param_1;
        lVar13 = lVar13 + 0x40;
      }
    }
    uVar9 = *param_1;
    if ((int)(uVar4 * 2) < iVar6 - iVar10) {
      iVar10 = iVar6 - (uVar4 * 2 + iVar10);
      iVar8 = (int)(lVar12 + param_5);
      iVar6 = iVar6 - iVar8;
      if (iVar6 <= iVar10) {
        iVar10 = iVar6;
      }
      FUN_01145e48(uVar9 + (lVar12 + param_5) * 0x40,uVar9 + uVar11 * 0x40,iVar10);
      uVar11 = *param_1;
      lVar12 = uVar11 + lVar12 * 0x40;
      iVar6 = (int)(param_4 - uVar11 >> 6);
      if ((uVar11 + (long)(int)param_1[1] * 0x40 <= param_4 || param_4 < uVar11) || uVar11 == 0) {
        iVar6 = -1;
      }
      if (iVar6 < 0) {
        if ((param_5 != 0) && (FUN_01145e48(lVar12,param_4,1), param_5 != 1)) {
          iVar6 = 1;
          do {
            iVar10 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar10 = param_5 - iVar6;
            }
            FUN_01145e48(lVar12 + (long)iVar6 * 0x40,lVar12,iVar10);
            iVar6 = iVar10 + iVar6;
          } while (iVar6 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar5 = 0;
        if (iVar8 <= iVar6) {
          uVar5 = uVar4;
        }
        FUN_01145e48(lVar12,uVar11 + (long)(int)(uVar5 + iVar6) * 0x40,1);
        if (param_5 != 1) {
          iVar6 = 1;
          do {
            iVar10 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar10 = param_5 - iVar6;
            }
            FUN_01145e48(lVar12 + (long)iVar6 * 0x40,lVar12,iVar10);
            iVar6 = iVar10 + iVar6;
          } while (iVar6 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar12 = uVar9 + lVar12 * 0x40;
      FUN_01145e48(lVar12,param_4,1);
      if (param_5 != 1) {
        iVar6 = 1;
        do {
          iVar10 = iVar6;
          if (param_5 - iVar6 <= iVar6) {
            iVar10 = param_5 - iVar6;
          }
          FUN_01145e48(lVar12 + (long)iVar6 * 0x40,lVar12,iVar10);
          iVar6 = iVar10 + iVar6;
        } while (iVar6 != param_5);
      }
    }
  }
  return;
}

