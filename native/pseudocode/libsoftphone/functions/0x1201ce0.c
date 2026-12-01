// rea decompile_all
// name: FUN_01201ce0
// address: 0x1201ce0
// body: available
// range: 0x1201ce0-0x1201dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01201ce0(long *param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined4 local_58 [2];
  long *local_50;
  undefined1 **ppuStack_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  local_58[0] = param_2;
  FUN_0104ab10(local_58,param_1);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_40 = (undefined1 *)*param_1;
  local_38 = (undefined4)param_1[1];
  FUN_0104a664(&local_40,iVar1,0,2);
  local_40 = local_34;
  lVar2 = param_1[1];
  local_38 = 0;
  local_34[0] = 0;
                    /* try { // try from 01201d88 to 01201d93 has its CatchHandler @ 01201dd8 */
  FUN_0121cf3c(&local_40,0xf);
                    /* try { // try from 01201d98 to 01201daf has its CatchHandler @ 01201ddc */
  local_50 = param_1;
  ppuStack_48 = &local_40;
  FUN_011f2538(&local_50,param_3);
  FUN_011f2538(&local_50,param_3 + 0xe);
  FUN_0121c4d4(&local_40);
  FUN_0104ad5c(param_1,(int)lVar2);
  return;
}

