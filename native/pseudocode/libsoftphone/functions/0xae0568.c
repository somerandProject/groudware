// rea decompile_all
// name: FUN_00ae0568
// address: 0xae0568
// body: available
// range: 0xae0568-0xae06a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae0568(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  long *local_18;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00ae05a4 to 00ae05af has its CatchHandler @ 00ae06ec */
  iVar1 = FUN_00805740((long *)(param_1 + 1000),auStack_50);
  if ((iVar1 == *(int *)(param_1 + 0x3f0)) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 1000) + (long)iVar1 * 0x18 + 0x10), lVar2 == 0)) {
    FUN_0121c4d4(auStack_50);
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x308);
    FUN_0121c4d4(auStack_50);
    if (lVar2 != 0) {
      local_40 = *param_2;
      local_38 = *(undefined4 *)(param_2 + 1);
      FUN_0121c414(auStack_50,&local_40);
      FUN_0109b820(&local_40);
                    /* try { // try from 00ae0608 to 00ae0623 has its CatchHandler @ 00ae06e8 */
      FUN_00ae9c14(&local_18,local_40,CONCAT44(uStack_34,local_38),param_1,FUN_00ae0700,0,auStack_50
                  );
      FUN_0121c4d4(auStack_50);
      local_58 = local_18;
      local_18 = (long *)0x0;
                    /* try { // try from 00ae0644 to 00ae0657 has its CatchHandler @ 00ae06a8 */
      FUN_0130ac14(&local_58,(long)*(int *)(lVar2 + 0x218) * 1000,1,param_1,0);
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      local_58 = (long *)0xffffffffffffffff;
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
    }
  }
  return;
}

