// rea decompile_all
// name: FUN_00a11620
// address: 0xa11620
// body: available
// range: 0xa11620-0xa1182f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a11620(long *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  char *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  lVar3 = (**(code **)(*param_1 + 0xe8))();
  if (lVar3 != 0) {
    lVar5 = param_1[0x61];
    iVar1 = *(int *)(lVar5 + 0x1dc);
    if (((iVar1 == 4) || (iVar1 == 1)) &&
       (*(int *)(lVar3 + 0x68) != 2 && *(char *)((long)param_1 + 0x66c) != '\0')) {
      FUN_00a1186c(auStack_60);
      local_48 = 0x45;
      local_50 = "getCurrentState: account %{}, return PushHandshake, sipis state: %{}\n";
                    /* try { // try from 00a117cc to 00a117df has its CatchHandler @ 00a11840 */
      FUN_0064e380(&local_40,&local_50,lVar5 + 0x58,auStack_60);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00a11800 to 00a11807 has its CatchHandler @ 00a11830 */
      FUN_00c30fe4(&local_30);
      FUN_0121c4d4(&local_40);
      FUN_0121c4d4(auStack_60);
      return 3;
    }
  }
  if (param_1[0x15c] == 0) {
    local_68 = 0x20;
    local_70 = "getCurrentRealState: no siphone\n";
    FUN_00c30fe4(&local_70);
    uVar4 = 2;
    if ((char)param_1[0x66] != '\0') {
      uVar4 = 8;
    }
  }
  else {
    lVar3 = 0x20;
    if ((param_2 & 1) == 0) {
      lVar3 = 0x30;
    }
    uVar2 = (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + lVar3))();
    if (uVar2 < 6) {
      uVar4 = *(undefined4 *)(&DAT_002d2678 + (long)(int)uVar2 * 4);
    }
    else {
      uVar4 = 8;
    }
    if ((param_2 & 1) == 0) {
      FUN_00a2ed64(auStack_60,uVar4);
      local_48 = 0x23;
      local_50 = "getCurrentState: return state: %{}\n";
      FUN_0064b160(&local_40,&local_50,auStack_60);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00a11798 to 00a1179f has its CatchHandler @ 00a1184c */
      FUN_00c30fe4(&local_30);
    }
    else {
      FUN_00a2ed64(auStack_60,uVar4);
      local_48 = 0x27;
      local_50 = "getCurrentRealState: return state: %{}\n";
      FUN_0064b160(&local_40,&local_50,auStack_60);
      local_30 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_30 = local_40;
      }
      local_28 = local_38;
                    /* try { // try from 00a11744 to 00a1174b has its CatchHandler @ 00a11850 */
      FUN_00c30fe4(&local_30);
    }
    FUN_0121c4d4(&local_40);
  }
  return uVar4;
}

