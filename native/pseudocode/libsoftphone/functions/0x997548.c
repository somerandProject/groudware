// rea decompile_all
// name: FUN_00997548
// address: 0x997548
// body: available
// range: 0x997548-0x997697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00997548(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_80 [2];
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  FUN_00f87724(*param_1,0,0);
  if (0 < *(int *)(param_2 + 0x18)) {
    lVar3 = 0;
    do {
      puVar4 = *(undefined8 **)(*(long *)(param_2 + 0x10) + lVar3 * 8);
      FUN_00f87724(*param_1,0,0);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar4[1];
      }
      FUN_00f86d74(*param_1,puVar1);
      FUN_00f87ac4(*param_1,0xfffffffe,"value");
      local_70 = "priority";
      local_68 = 8;
      lVar2 = FUN_008f6710(puVar4 + 4,&local_70);
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar2 + 8) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(lVar2 + 8);
      }
      FUN_00f86d74(*param_1,puVar1);
      FUN_00f87ac4(*param_1,0xfffffffe,"priority");
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      FUN_00f87ac4(*param_1,0xfffffffe,puVar1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(param_2 + 0x18));
  }
  local_58 = 7;
  local_60 = "account";
  FUN_0121c414(local_80,&local_60);
                    /* try { // try from 00997670 to 00997673 has its CatchHandler @ 00997698 */
  FUN_00f87994(*param_1,local_80[0]);
  FUN_0121c4d4(local_80);
  return;
}

