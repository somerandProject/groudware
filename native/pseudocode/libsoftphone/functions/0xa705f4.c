// rea decompile_all
// name: FUN_00a705f4
// address: 0xa705f4
// body: available
// range: 0xa705f4-0xa7096b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a705f4(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong local_70;
  int local_68;
  
  iVar3 = (int)param_1[1];
  iVar1 = param_5 - param_3;
  iVar8 = param_3 + param_2;
  if (iVar8 == iVar3) {
    local_70 = param_4;
    if (iVar1 != 0) {
      iVar3 = 0;
      do {
        FUN_00a70a80(&local_70,*param_1 + (long)iVar8 * 0x118,iVar3);
        iVar3 = iVar3 + 1;
        iVar8 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar8;
      } while (iVar1 != iVar3);
    }
    if (param_3 != 0) {
      uVar6 = *param_1;
      uVar4 = uVar6 + (long)param_2 * 0x118;
      if (uVar4 != param_4) {
        FUN_00a6dca8(uVar4,param_4);
        FUN_006cff5c(uVar6 + (long)param_2 * 0x118 + 0x58,param_4 + 0x58);
      }
      if (param_3 != 1) {
        iVar8 = 1;
        do {
          iVar3 = iVar8;
          if (param_3 - iVar8 <= iVar8) {
            iVar3 = param_3 - iVar8;
          }
          FUN_00a70bb0(uVar4 + (long)iVar8 * 0x118,uVar4,iVar3);
          iVar8 = iVar3 + iVar8;
        } while (iVar8 != param_3);
      }
    }
  }
  else {
    local_70 = *param_1 + (long)(iVar3 - iVar1) * 0x118;
    local_68 = iVar1;
    if (iVar1 != 0) {
      FUN_00a70c5c(&local_70,*param_1 + (long)iVar3 * 0x118,0);
      iVar3 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar3;
      if (iVar1 != 1) {
        iVar7 = 1;
        do {
          FUN_00a70c5c(&local_70,*param_1 + (long)iVar3 * 0x118,iVar7);
          iVar7 = iVar7 + 1;
          iVar3 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar3;
        } while (iVar1 != iVar7);
      }
    }
    uVar4 = *param_1;
    if (iVar1 * 2 < iVar3 - iVar8) {
      iVar7 = param_5 + param_2;
      iVar2 = iVar3 - (iVar1 * 2 + iVar8);
      if (iVar3 - iVar7 <= iVar2) {
        iVar2 = iVar3 - iVar7;
      }
      FUN_00a70bb0(uVar4 + (long)iVar7 * 0x118,uVar4 + (long)iVar8 * 0x118,iVar2);
      uVar4 = *param_1;
      if ((((uVar4 == 0) || (param_4 < uVar4)) || (uVar4 + (long)(int)param_1[1] * 0x118 <= param_4)
          ) || (iVar8 = (int)(param_4 - uVar4 >> 3) * -0x75075075, iVar8 < 0)) {
        if (param_5 != 0) {
          uVar6 = uVar4 + (long)param_2 * 0x118;
          if (uVar6 != param_4) {
            FUN_00a6dca8(uVar6,param_4);
            FUN_006cff5c(uVar4 + (long)param_2 * 0x118 + 0x58,param_4 + 0x58);
          }
          if (param_5 != 1) {
            iVar8 = 1;
            do {
              iVar3 = iVar8;
              if (param_5 - iVar8 <= iVar8) {
                iVar3 = param_5 - iVar8;
              }
              FUN_00a70bb0(uVar6 + (long)iVar8 * 0x118,uVar6,iVar3);
              iVar8 = iVar3 + iVar8;
            } while (iVar8 != param_5);
          }
        }
      }
      else {
        iVar3 = 0;
        if (iVar7 <= iVar8) {
          iVar3 = iVar1;
        }
        if (param_5 != 0) {
          iVar3 = iVar3 + iVar8;
          lVar5 = uVar4 + (long)param_2 * 0x118;
          if (iVar3 != param_2) {
            FUN_00a6dca8(lVar5,uVar4 + (long)iVar3 * 0x118);
            FUN_006cff5c(uVar4 + (long)param_2 * 0x118 + 0x58,uVar4 + (long)iVar3 * 0x118 + 0x58);
          }
          if (param_5 != 1) {
            iVar8 = 1;
            do {
              iVar3 = iVar8;
              if (param_5 - iVar8 <= iVar8) {
                iVar3 = param_5 - iVar8;
              }
              FUN_00a70bb0(lVar5 + (long)iVar8 * 0x118,lVar5,iVar3);
              iVar8 = iVar3 + iVar8;
            } while (iVar8 != param_5);
          }
        }
      }
    }
    else if (param_5 != 0) {
      uVar6 = uVar4 + (long)param_2 * 0x118;
      if (uVar6 != param_4) {
        FUN_00a6dca8(uVar6,param_4);
        FUN_006cff5c(uVar4 + (long)param_2 * 0x118 + 0x58,param_4 + 0x58);
      }
      if (param_5 != 1) {
        iVar8 = 1;
        do {
          iVar3 = iVar8;
          if (param_5 - iVar8 <= iVar8) {
            iVar3 = param_5 - iVar8;
          }
          FUN_00a70bb0(uVar6 + (long)iVar8 * 0x118,uVar6,iVar3);
          iVar8 = iVar3 + iVar8;
        } while (iVar8 != param_5);
      }
    }
  }
  return;
}

