// rea decompile_all
// name: FUN_01083a90
// address: 0x1083a90
// body: available
// range: 0x1083a90-0x1083bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01083a90(int *param_1,int *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  void *__s2_00;
  int iVar1;
  int iVar2;
  size_t __n;
  void *local_50;
  int local_48;
  void *local_40;
  int local_38;
  
  iVar2 = *param_1;
  if (iVar2 == *param_2) {
    iVar1 = param_1[4];
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 2) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(param_1 + 2);
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(param_2 + 2);
    }
    if (iVar1 == param_2[4]) {
      if (iVar1 == 0) {
        return true;
      }
      iVar1 = memcmp(__s1,__s2,(long)iVar1);
      if (iVar1 == 0) {
        return true;
      }
    }
  }
  if ((((iVar2 == 2) && (iVar2 = FUN_0121de88(param_1 + 2,0x40,0), iVar2 != 0x7fffffff)) &&
      (param_1[4] != iVar2 + 1)) &&
     (((*param_2 == 2 && (iVar2 = FUN_0121de88(param_2 + 2,0x40,0), iVar2 != 0x7fffffff)) &&
      (param_2[4] != iVar2 + 1)))) {
    return false;
  }
  FUN_010836e8(&local_40,param_1);
  FUN_010836e8(&local_50,param_2);
  iVar2 = local_48;
  __s2_00 = local_50;
  __n = (size_t)local_48;
  local_48 = 0;
  local_50 = (void *)0x0;
  if (local_38 != iVar2) {
    return false;
  }
  if (iVar2 == 0) {
    return true;
  }
  iVar2 = memcmp(local_40,__s2_00,__n);
  return iVar2 == 0;
}

