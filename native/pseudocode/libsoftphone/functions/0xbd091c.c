// rea decompile_all
// name: FUN_00bd091c
// address: 0xbd091c
// body: available
// range: 0xbd091c-0xbd0a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bd091c(undefined8 param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *local_40;
  uint local_38;
  char *local_18;
  
  local_38 = 9;
  local_40 = "messageId";
  piVar2 = (int *)FUN_0073a84c(*(long *)(param_2 + 8) + 0x10,&local_40);
  if (*piVar2 == 5) {
    uVar3 = *(undefined8 *)(piVar2 + 2);
  }
  else {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    uVar3 = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = 5;
  }
  FUN_00980d2c(&local_18,
               "SELECT recipient, recipientName, recipientId, status, externalMessageId, sentDate, deliveredDate, readDate FROM SMSRecipients2 WHERE messageId=%d"
               ,uVar3);
  pcVar4 = local_18;
  if (local_18 == (char *)0x0) {
    local_38 = 0;
    pcVar4 = "";
  }
  else {
                    /* try { // try from 00bd09b0 to 00bd09bb has its CatchHandler @ 00bd0a14 */
    local_38 = __strlen_chk(local_18,0xffffffffffffffff);
    local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  }
  local_40 = pcVar4;
                    /* try { // try from 00bd09d8 to 00bd09ef has its CatchHandler @ 00bd0a1c */
  uVar1 = FUN_00b68814(param_1,&local_40,&LAB_00bd0a34,param_2);
                    /* try { // try from 00bd09f8 to 00bd09fb has its CatchHandler @ 00bd0a18 */
  FUN_00fb00a0(local_18);
  return uVar1 & 1;
}

