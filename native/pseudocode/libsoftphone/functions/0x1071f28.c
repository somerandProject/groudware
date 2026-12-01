// rea decompile_all
// name: FUN_01071f28
// address: 0x1071f28
// body: available
// range: 0x1071f28-0x107205b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01071f28(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  void *local_50;
  int local_48;
  int local_44;
  void *local_40;
  int local_38;
  
  if (((DAT_0146bb00 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0146bb00), iVar1 != 0)) {
    __cxa_guard_release(&DAT_0146bb00);
  }
  *param_1 = &PTR_PTR_0141d6f0;
  if (param_2 != 0x100000001) {
    iVar1 = (int)((ulong)param_2 >> 0x20);
    if (iVar1 <= (int)param_2) {
      iVar1 = (int)param_2;
    }
    if (iVar1 < 10) {
      puVar2 = operator_new(0x40);
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = &PTR_FUN_013f2528;
                    /* try { // try from 01071fa0 to 01071fa7 has its CatchHandler @ 01072080 */
      FUN_01071afc(puVar2 + 2,param_2);
      *param_1 = puVar2;
    }
    else {
      FUN_010720dc(&local_50,param_2);
      if (local_48 != 0) {
                    /* try { // try from 01071fc4 to 01071fcb has its CatchHandler @ 0107206c */
        puVar2 = operator_new(0x38);
        *(undefined4 *)(puVar2 + 1) = 0;
        local_38 = local_48;
        *puVar2 = &PTR_LAB_013f2598;
        local_40 = local_50;
                    /* try { // try from 01071ff0 to 01071ffb has its CatchHandler @ 0107205c */
        FUN_01077084(puVar2 + 2,param_2,&local_40);
        *param_1 = puVar2;
      }
      local_48 = 0;
      if (local_44 != 0) {
        memset(local_50,0,(long)local_44 << 3);
      }
      if (local_50 != (void *)0x0) {
        operator_delete__(local_50);
      }
    }
  }
  return;
}

