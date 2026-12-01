// rea decompile_all
// name: FUN_009735ac
// address: 0x9735ac
// body: available
// range: 0x9735ac-0x9736ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009735ac(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  
  if (param_3 != 0) {
    if ((param_1 < param_2) || (param_1 != param_2)) {
      lVar3 = *param_2;
      if (lVar3 != 0) {
        *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
      }
      local_58 = *param_1;
      *param_1 = lVar3;
      FUN_0068c7fc(&local_58);
    }
    if (param_3 != 1) {
      uVar2 = 1;
      do {
        uVar1 = uVar2;
        if ((int)(param_3 - uVar2) <= (int)uVar2) {
          uVar1 = param_3 - uVar2;
        }
        uVar4 = (ulong)uVar1;
        if ((int)uVar2 < 0) {
          if (uVar1 != 0) {
            plVar5 = param_1;
            do {
              lVar3 = *plVar5;
              if (lVar3 != 0) {
                *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
              }
              local_58 = plVar5[(int)uVar2];
              plVar5[(int)uVar2] = lVar3;
              FUN_0068c7fc(&local_58);
              uVar4 = uVar4 - 1;
              plVar5 = plVar5 + 1;
            } while (uVar4 != 0);
          }
        }
        else if ((uVar2 != 0) && (uVar1 != 0)) {
          plVar5 = param_1 + (long)(int)uVar1 + -1;
          uVar6 = uVar1;
          do {
            lVar3 = *plVar5;
            if (lVar3 != 0) {
              *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
            }
            local_58 = plVar5[(int)uVar2];
            plVar5[(int)uVar2] = lVar3;
            FUN_0068c7fc(&local_58);
            uVar6 = uVar6 - 1;
            plVar5 = plVar5 + -1;
          } while (uVar6 != 0);
        }
        uVar2 = uVar1 + uVar2;
      } while (uVar2 != param_3);
    }
  }
  return;
}

