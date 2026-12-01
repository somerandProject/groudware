// rea decompile_all
// name: FUN_00c0b464
// address: 0xc0b464
// body: available
// range: 0xc0b464-0xc0b597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc0b500 to 0xc0bc88 FUN_00c0bc88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0b464(long param_1,long *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  pcVar1 = (char *)FUN_00c0ca20(param_1 + 0xf8,param_2 + 0x1a);
  *pcVar1 = '\x01';
  *(int *)(pcVar1 + 4) = *(int *)(pcVar1 + 4) + 1;
  if (*(char *)(DAT_014693a0 + 0x970) == '\0') {
    local_68 = 0x30;
    local_70 = "Application not in foreground, ignoring refresh\n";
    FUN_00c30fe4(&local_70);
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
    if ((uVar2 & 1) == 0) {
      if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) < *(int *)(pcVar1 + 8))) {
        *pcVar1 = '\0';
        FUN_00c0bc88(param_1,param_2);
        return;
      }
      FUN_00c11018(param_1,param_2);
      local_58 = 0x36;
      local_60 = "Contact Source \"%{}\" keeps changing, ignoring refresh\n";
      FUN_00652d10(&local_50,&local_60,param_2 + 0x1a);
      local_40 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_40 = local_50;
      }
      local_38 = local_48;
                    /* try { // try from 00c0b574 to 00c0b57b has its CatchHandler @ 00c0b598 */
      FUN_00c30fe4(&local_40);
      FUN_0121c4d4(&local_50);
    }
  }
  return;
}

