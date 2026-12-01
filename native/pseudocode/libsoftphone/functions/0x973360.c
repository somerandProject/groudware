// rea decompile_all
// name: FUN_00973360
// address: 0x973360
// body: available
// range: 0x973360-0x9735ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9734d4 to 0x9735ac FUN_009735ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00973360(ulong *param_1,int param_2,ulong param_3,long *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long local_48;
  
  iVar9 = (int)param_1[1];
  uVar4 = (uint)param_3;
  uVar1 = param_5 - uVar4;
  uVar11 = (ulong)uVar1;
  iVar8 = uVar4 + param_2;
  uVar5 = *param_1;
  if (iVar8 == iVar9) {
    if (uVar1 != 0) {
      plVar7 = (long *)(uVar5 + (long)iVar8 * 8);
      do {
        lVar10 = *param_4;
        *plVar7 = lVar10;
        if (lVar10 != 0) {
          *(int *)(lVar10 + 0xa4) = *(int *)(lVar10 + 0xa4) + 1;
        }
        iVar8 = iVar8 + 1;
        plVar7 = plVar7 + 1;
        uVar1 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar1;
      } while (uVar1 != 0);
      *(int *)(param_1 + 1) = iVar8;
    }
  }
  else {
    if (uVar1 != 0) {
      plVar7 = (long *)(uVar5 + (long)iVar9 * 8);
      do {
        lVar10 = plVar7[-(long)(int)uVar1];
        *plVar7 = lVar10;
        if (lVar10 != 0) {
          *(int *)(lVar10 + 0xa4) = *(int *)(lVar10 + 0xa4) + 1;
        }
        iVar9 = iVar9 + 1;
        plVar7 = plVar7 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      *(int *)(param_1 + 1) = iVar9;
    }
    if ((int)(uVar1 * 2) < iVar9 - iVar8) {
      lVar10 = (long)param_2 + (long)(int)param_5;
      uVar2 = iVar9 - (uVar1 * 2 + iVar8);
      uVar3 = iVar9 - (int)lVar10;
      if ((int)uVar3 <= (int)uVar2) {
        uVar2 = uVar3;
      }
      uVar11 = (ulong)uVar2;
      if ((int)param_5 < (int)uVar4) {
        if (uVar2 != 0) {
          plVar7 = (long *)(uVar5 + (long)iVar8 * 8);
          plVar12 = (long *)(uVar5 + lVar10 * 8);
          do {
            lVar6 = *plVar7;
            if (lVar6 != 0) {
              *(int *)(lVar6 + 0xa4) = *(int *)(lVar6 + 0xa4) + 1;
            }
            local_48 = *plVar12;
            *plVar12 = lVar6;
            FUN_0068c7fc(&local_48);
            uVar11 = uVar11 - 1;
            plVar7 = plVar7 + 1;
            plVar12 = plVar12 + 1;
          } while (uVar11 != 0);
        }
      }
      else if ((param_5 != uVar4) && (uVar2 != 0)) {
        plVar7 = (long *)(uVar5 + ((int)uVar2 + lVar10) * 8);
        plVar12 = (long *)(uVar5 + ((long)(int)uVar2 + (long)iVar8) * 8);
        do {
          plVar12 = plVar12 + -1;
          plVar7 = plVar7 + -1;
          lVar6 = *plVar12;
          if (lVar6 != 0) {
            *(int *)(lVar6 + 0xa4) = *(int *)(lVar6 + 0xa4) + 1;
          }
          local_48 = *plVar7;
          *plVar7 = lVar6;
          FUN_0068c7fc(&local_48);
          uVar4 = (int)uVar11 - 1;
          uVar11 = (ulong)uVar4;
        } while (uVar4 != 0);
      }
      plVar7 = (long *)*param_1;
      iVar8 = (int)((ulong)((long)param_4 - (long)plVar7) >> 3);
      if ((plVar7 + (int)param_1[1] <= param_4 || param_4 < plVar7) || plVar7 == (long *)0x0) {
        iVar8 = -1;
      }
      if (-1 < iVar8) {
        uVar4 = 0;
        if ((int)lVar10 <= iVar8) {
          uVar4 = uVar1;
        }
        param_4 = plVar7 + (int)(uVar4 + iVar8);
      }
      FUN_009735ac(plVar7 + param_2,param_4,param_5);
      return;
    }
    param_3 = (ulong)param_5;
  }
  FUN_009735ac(uVar5 + (long)param_2 * 8,param_4,param_3);
  return;
}

