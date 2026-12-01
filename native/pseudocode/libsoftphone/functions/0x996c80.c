// rea decompile_all
// name: FUN_00996c80
// address: 0x996c80
// body: available
// range: 0x996c80-0x996dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996c80(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  char *local_70;
  undefined8 uStack_68;
  char *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_40 [2];
  
  FUN_00f87724(*param_1,0,0);
  FUN_0121c350(local_40,*(undefined8 *)(*param_2 + 0x80),0,0x7fffffff);
                    /* try { // try from 00996cc4 to 00996ccf has its CatchHandler @ 00996dec */
  FUN_010832b0(&local_58,local_40);
  FUN_0121c4d4(local_40);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)CONCAT44(uStack_4c,local_50) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)CONCAT44(uStack_4c,local_50);
  }
                    /* try { // try from 00996cf0 to 00996cf3 has its CatchHandler @ 00996ddc */
  FUN_00f86d74(*param_1,puVar1);
  FUN_0121c4d4(&local_50);
  FUN_00f87ac4(*param_1,0xfffffffe,&DAT_0028a69f);
  puVar3 = *(undefined4 **)(*(long *)(*param_2 + 0x80) + 0x20);
  puVar1 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3;
  }
  FUN_00f86d74(*param_1,puVar1);
  FUN_00f87ac4(*param_1,0xfffffffe,"displayName");
  lVar4 = *(long *)(*param_2 + 0x80);
  uStack_68 = 8;
  local_70 = "smartUri";
  iVar2 = FUN_006b734c(lVar4 + 0xb8,&local_70);
  FUN_00f86f94(*param_1,iVar2 != *(int *)(lVar4 + 0xc0));
  FUN_00f87ac4(*param_1,0xfffffffe,"smart");
  local_50 = 10;
  local_58 = "remoteUser";
  FUN_0121c414(local_40,&local_58);
                    /* try { // try from 00996db8 to 00996dbb has its CatchHandler @ 00996dd8 */
  FUN_00f87994(*param_1,local_40[0]);
  FUN_0121c4d4(local_40);
  return;
}

