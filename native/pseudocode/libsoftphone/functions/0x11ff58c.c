// rea decompile_all
// name: FUN_011ff58c
// address: 0x11ff58c
// body: available
// range: 0x11ff58c-0x11ff683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ff58c(long *param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long local_50;
  undefined4 local_48;
  undefined4 local_28 [2];
  
  local_28[0] = param_2;
  FUN_0104ab10(local_28,param_1);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (undefined4)param_1[1];
  FUN_0104a664(&local_50,iVar1,0,2);
  lVar2 = param_1[1];
  if ((int)param_3[1] != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_011faefc(param_1,*(uint *)(*param_3 + lVar3) | 0x80000000);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar4 != *(uint *)(param_3 + 1));
  }
  FUN_0104ad5c(param_1,(int)lVar2);
  return;
}

