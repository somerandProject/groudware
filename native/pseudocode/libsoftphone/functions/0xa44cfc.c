// rea decompile_all
// name: FUN_00a44cfc
// address: 0xa44cfc
// body: available
// range: 0xa44cfc-0xa44e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a44cfc(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  uVar1 = FUN_00bb88d4();
  local_38 = 0x16;
  local_40 = "messageFetchWebService";
  lVar2 = FUN_009cf704(uVar1,&local_40);
  local_30 = "account_";
  local_28 = 8;
  FUN_0121c414(auStack_70,&local_30);
  local_80 = &DAT_00286a4e;
  local_78 = 2;
                    /* try { // try from 00a44d6c to 00a44d9f has its CatchHandler @ 00a44e20 */
  lVar3 = FUN_008ad5b4(param_1 + 0xf0,&local_80);
  pcVar4 = *(char **)(lVar3 + 8);
  local_30 = "";
  if (pcVar4 != (char *)0x0) {
    local_30 = pcVar4;
  }
  local_28 = *(undefined4 *)(pcVar4 + -4);
  FUN_0121d03c(auStack_70,&local_30);
  local_60 = (undefined4 *)local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_70);
  local_50 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58;
                    /* try { // try from 00a44ddc to 00a44de7 has its CatchHandler @ 00a44e10 */
  uVar1 = FUN_0081a9b4(lVar2 + 0x10,&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
  return uVar1;
}

