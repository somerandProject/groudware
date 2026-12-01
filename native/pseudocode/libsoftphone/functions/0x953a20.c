// rea decompile_all
// name: FUN_00953a20
// address: 0x953a20
// body: available
// range: 0x953a20-0x953cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00953a20(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  iVar4 = (int)param_1[1];
  lVar9 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar8 = (ulong)uVar2;
  uVar11 = lVar9 + param_3;
  iVar10 = (int)uVar11;
  if (iVar10 == iVar4) {
    if (uVar2 != 0) {
      do {
        lVar7 = *param_1 + (long)(int)uVar11 * 0x20;
        FUN_0121c350(lVar7,param_4,0,0x7fffffff);
                    /* try { // try from 00953a8c to 00953a9b has its CatchHandler @ 00953cf8 */
        FUN_0121c350(lVar7 + 0x10,param_4 + 0x10,0,0x7fffffff);
        uVar3 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar3;
        uVar2 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      lVar9 = *param_1 + lVar9 * 0x20;
      FUN_00953d0c(lVar9,param_4,1);
      if (param_3 != 1) {
        iVar4 = 1;
        do {
          iVar10 = iVar4;
          if (param_3 - iVar4 <= iVar4) {
            iVar10 = param_3 - iVar4;
          }
          FUN_00953d0c(lVar9 + (long)iVar4 * 0x20,lVar9,iVar10);
          iVar4 = iVar10 + iVar4;
        } while (iVar4 != param_3);
      }
    }
  }
  else {
    if (uVar2 != 0) {
      uVar5 = *param_1;
      lVar7 = uVar5 + (long)(int)(iVar4 - uVar2) * 0x20;
      while( true ) {
        uVar8 = uVar8 - 1;
        lVar1 = uVar5 + (long)iVar4 * 0x20;
        FUN_0121c350(lVar1,lVar7,0,0x7fffffff);
                    /* try { // try from 00953b48 to 00953b53 has its CatchHandler @ 00953cf4 */
        FUN_0121c350(lVar1 + 0x10,lVar7 + 0x10,0,0x7fffffff);
        iVar4 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar4;
        if (uVar8 == 0) break;
        uVar5 = *param_1;
        lVar7 = lVar7 + 0x20;
      }
    }
    uVar8 = *param_1;
    if ((int)(uVar2 * 2) < iVar4 - iVar10) {
      iVar10 = iVar4 - (uVar2 * 2 + iVar10);
      iVar6 = (int)(lVar9 + param_5);
      iVar4 = iVar4 - iVar6;
      if (iVar4 <= iVar10) {
        iVar10 = iVar4;
      }
      FUN_00953d0c(uVar8 + (lVar9 + param_5) * 0x20,uVar8 + uVar11 * 0x20,iVar10);
      uVar11 = *param_1;
      lVar9 = uVar11 + lVar9 * 0x20;
      iVar4 = (int)(param_4 - uVar11 >> 5);
      if ((uVar11 + (long)(int)param_1[1] * 0x20 <= param_4 || param_4 < uVar11) || uVar11 == 0) {
        iVar4 = -1;
      }
      if (iVar4 < 0) {
        if ((param_5 != 0) && (FUN_00953d0c(lVar9,param_4,1), param_5 != 1)) {
          iVar4 = 1;
          do {
            iVar10 = iVar4;
            if (param_5 - iVar4 <= iVar4) {
              iVar10 = param_5 - iVar4;
            }
            FUN_00953d0c(lVar9 + (long)iVar4 * 0x20,lVar9,iVar10);
            iVar4 = iVar10 + iVar4;
          } while (iVar4 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar3 = 0;
        if (iVar6 <= iVar4) {
          uVar3 = uVar2;
        }
        FUN_00953d0c(lVar9,uVar11 + (long)(int)(uVar3 + iVar4) * 0x20,1);
        if (param_5 != 1) {
          iVar4 = 1;
          do {
            iVar10 = iVar4;
            if (param_5 - iVar4 <= iVar4) {
              iVar10 = param_5 - iVar4;
            }
            FUN_00953d0c(lVar9 + (long)iVar4 * 0x20,lVar9,iVar10);
            iVar4 = iVar10 + iVar4;
          } while (iVar4 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar9 = uVar8 + lVar9 * 0x20;
      FUN_00953d0c(lVar9,param_4,1);
      if (param_5 != 1) {
        iVar4 = 1;
        do {
          iVar10 = iVar4;
          if (param_5 - iVar4 <= iVar4) {
            iVar10 = param_5 - iVar4;
          }
          FUN_00953d0c(lVar9 + (long)iVar4 * 0x20,lVar9,iVar10);
          iVar4 = iVar10 + iVar4;
        } while (iVar4 != param_5);
      }
    }
  }
  return;
}

