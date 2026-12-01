// rea decompile_all
// name: FUN_00c66084
// address: 0xc66084
// body: available
// range: 0xc66084-0xc661ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c66084(long *param_1,long *param_2,long param_3,long param_4)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined **local_50;
  undefined4 local_48;
  undefined **local_40;
  undefined4 local_38;
  
  if (*param_2 != 0) {
    (**(code **)(*param_1 + 0x20))(&local_40);
    if (((DAT_01424768 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_01424768), iVar2 != 0)) {
      DAT_01424760 = 0;
      DAT_01424758 = &PTR_LAB_013ab5f0;
      __cxa_guard_release(&DAT_01424768);
    }
    cVar1 = FUN_00682260(&local_40,&DAT_01424758);
    if (cVar1 != '\0') {
      local_38 = (undefined4)param_1[0xe];
      local_48 = *(undefined4 *)(param_3 + 8);
      local_40 = &PTR_LAB_013ab5f0;
      local_50 = &PTR_LAB_013ab5f0;
      cVar1 = FUN_00682260(&local_40,&local_50);
      if (cVar1 == '\0') {
        if (*(int *)(param_4 + 8) == 0) {
          lVar4 = 7;
        }
        else {
          if (*(int *)(param_4 + 8) != 1) {
            return false;
          }
          lVar4 = 8;
        }
        plVar3 = (long *)(**(code **)(*param_1 + lVar4 * 8))(param_1);
        return *plVar3 == *param_2;
      }
    }
  }
  return false;
}

