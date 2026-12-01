// rea decompile_all
// name: FUN_012195ac
// address: 0x12195ac
// body: available
// range: 0x12195ac-0x1219823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012195ac(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long local_60;
  int local_58;
  
  iVar3 = param_5 - param_3;
  iVar7 = param_3 + param_2;
  if (iVar7 == (int)param_1[1]) {
    FUN_01219824(param_1,iVar3,param_4);
    if (param_3 != 0) {
      lVar6 = *param_1 + (long)param_2 * 0x30;
      FUN_01219904(lVar6,param_4,1);
      if (param_3 != 1) {
        iVar7 = 1;
        do {
          iVar3 = iVar7;
          if (param_3 - iVar7 <= iVar7) {
            iVar3 = param_3 - iVar7;
          }
          FUN_01219904(lVar6 + (long)iVar7 * 0x30,lVar6,iVar3);
          iVar7 = iVar3 + iVar7;
        } while (iVar7 != param_3);
      }
    }
  }
  else {
    local_60 = *param_1 + (long)((int)param_1[1] - iVar3) * 0x30;
    local_58 = iVar3;
    FUN_012199fc(param_1,iVar3,&local_60);
    iVar2 = (int)param_1[1];
    uVar5 = *param_1;
    if (iVar3 * 2 < iVar2 - iVar7) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar2 - (iVar3 * 2 + iVar7);
      if (iVar2 - iVar1 <= iVar4) {
        iVar4 = iVar2 - iVar1;
      }
      FUN_01219904(uVar5 + (long)iVar1 * 0x30,uVar5 + (long)iVar7 * 0x30,iVar4);
      uVar5 = *param_1;
      if ((((uVar5 == 0) || (param_4 < uVar5)) || (uVar5 + (long)(int)param_1[1] * 0x30 <= param_4))
         || (iVar7 = (int)(param_4 - uVar5 >> 4) * -0x55555555, iVar7 < 0)) {
        if (param_5 != 0) {
          lVar6 = uVar5 + (long)param_2 * 0x30;
          FUN_01219904(lVar6,param_4,1);
          if (param_5 != 1) {
            iVar7 = 1;
            do {
              iVar3 = iVar7;
              if (param_5 - iVar7 <= iVar7) {
                iVar3 = param_5 - iVar7;
              }
              FUN_01219904(lVar6 + (long)iVar7 * 0x30,lVar6,iVar3);
              iVar7 = iVar3 + iVar7;
            } while (iVar7 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        iVar2 = 0;
        if (iVar1 <= iVar7) {
          iVar2 = iVar3;
        }
        lVar6 = uVar5 + (long)param_2 * 0x30;
        FUN_01219904(lVar6,uVar5 + (long)(iVar2 + iVar7) * 0x30,1);
        if (param_5 != 1) {
          iVar7 = 1;
          do {
            iVar3 = iVar7;
            if (param_5 - iVar7 <= iVar7) {
              iVar3 = param_5 - iVar7;
            }
            FUN_01219904(lVar6 + (long)iVar7 * 0x30,lVar6,iVar3);
            iVar7 = iVar3 + iVar7;
          } while (iVar7 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar6 = uVar5 + (long)param_2 * 0x30;
      FUN_01219904(lVar6,param_4,1);
      if (param_5 != 1) {
        iVar7 = 1;
        do {
          iVar3 = iVar7;
          if (param_5 - iVar7 <= iVar7) {
            iVar3 = param_5 - iVar7;
          }
          FUN_01219904(lVar6 + (long)iVar7 * 0x30,lVar6,iVar3);
          iVar7 = iVar3 + iVar7;
        } while (iVar7 != param_5);
      }
    }
  }
  return;
}

