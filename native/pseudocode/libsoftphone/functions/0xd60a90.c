// rea decompile_all
// name: FUN_00d60a90
// address: 0xd60a90
// body: available
// range: 0xd60a90-0xd60ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d60a90(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long local_60;
  int local_58;
  
  lVar6 = (long)param_2;
  iVar4 = param_5 - param_3;
  iVar3 = (int)(lVar6 + param_3);
  if (iVar3 == (int)param_1[1]) {
    FUN_00d60e08(param_1,iVar4,param_4);
    if (param_3 != 0) {
      lVar6 = *param_1 + lVar6 * 0x40;
      FUN_00d60f1c(lVar6,param_4,1);
      if (param_3 != 1) {
        iVar4 = 1;
        do {
          iVar3 = iVar4;
          if (param_3 - iVar4 <= iVar4) {
            iVar3 = param_3 - iVar4;
          }
          FUN_00d60f1c(lVar6 + (long)iVar4 * 0x40,lVar6,iVar3);
          iVar4 = iVar3 + iVar4;
        } while (iVar4 != param_3);
      }
    }
  }
  else {
    local_60 = *param_1 + (long)((int)param_1[1] - iVar4) * 0x40;
    local_58 = iVar4;
    FUN_00d61090(param_1,iVar4,&local_60);
    iVar1 = (int)param_1[1];
    uVar2 = *param_1;
    if (iVar4 * 2 < iVar1 - iVar3) {
      iVar3 = iVar1 - (iVar4 * 2 + iVar3);
      iVar5 = (int)(lVar6 + param_5);
      iVar1 = iVar1 - iVar5;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      FUN_00d60f1c(uVar2 + (lVar6 + param_5) * 0x40,uVar2 + (lVar6 + param_3) * 0x40,iVar3);
      uVar2 = *param_1;
      lVar6 = uVar2 + lVar6 * 0x40;
      iVar3 = (int)(param_4 - uVar2 >> 6);
      if ((uVar2 + (long)(int)param_1[1] * 0x40 <= param_4 || param_4 < uVar2) || uVar2 == 0) {
        iVar3 = -1;
      }
      if (iVar3 < 0) {
        if ((param_5 != 0) && (FUN_00d60f1c(lVar6,param_4,1), param_5 != 1)) {
          iVar4 = 1;
          do {
            iVar3 = iVar4;
            if (param_5 - iVar4 <= iVar4) {
              iVar3 = param_5 - iVar4;
            }
            FUN_00d60f1c(lVar6 + (long)iVar4 * 0x40,lVar6,iVar3);
            iVar4 = iVar3 + iVar4;
          } while (iVar4 != param_5);
        }
      }
      else if (param_5 != 0) {
        iVar1 = 0;
        if (iVar5 <= iVar3) {
          iVar1 = iVar4;
        }
        FUN_00d60f1c(lVar6,uVar2 + (long)(iVar1 + iVar3) * 0x40,1);
        if (param_5 != 1) {
          iVar4 = 1;
          do {
            iVar3 = iVar4;
            if (param_5 - iVar4 <= iVar4) {
              iVar3 = param_5 - iVar4;
            }
            FUN_00d60f1c(lVar6 + (long)iVar4 * 0x40,lVar6,iVar3);
            iVar4 = iVar3 + iVar4;
          } while (iVar4 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar6 = uVar2 + lVar6 * 0x40;
      FUN_00d60f1c(lVar6,param_4,1);
      if (param_5 != 1) {
        iVar4 = 1;
        do {
          iVar3 = iVar4;
          if (param_5 - iVar4 <= iVar4) {
            iVar3 = param_5 - iVar4;
          }
          FUN_00d60f1c(lVar6 + (long)iVar4 * 0x40,lVar6,iVar3);
          iVar4 = iVar3 + iVar4;
        } while (iVar4 != param_5);
      }
    }
  }
  return;
}

