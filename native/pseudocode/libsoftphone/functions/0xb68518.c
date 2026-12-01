// rea decompile_all
// name: FUN_00b68518
// address: 0xb68518
// body: available
// range: 0xb68518-0xb68607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b68518(char *param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      bVar1 = true;
    }
    else {
      local_30 = local_24;
      local_28 = 0;
      local_24[0] = 0;
      local_38 = 0;
                    /* try { // try from 00b685a0 to 00b685cb has its CatchHandler @ 00b68608 */
      iVar2 = FUN_00fbe240(*(undefined8 *)(param_1 + 8),"BEGIN TRANSACTION",0,0,&local_38);
      bVar1 = iVar2 == 0;
      if (iVar2 == 0) {
        param_1[1] = '\x01';
      }
      else {
        FUN_00fb00a0(local_38);
      }
      FUN_0121c4d4(&local_30);
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_30 = (undefined1 *)0x0;
    uVar3 = FUN_00fb29d8("SAVEPOINT %s",&DAT_002b76e5);
    iVar2 = FUN_00fbe240(uVar4,uVar3,0,0,&local_30);
    bVar1 = iVar2 == 0;
    if (iVar2 == 0) {
      param_1[2] = '\x01';
    }
    else {
      FUN_00fb00a0(local_30);
    }
  }
  return bVar1;
}

