// rea decompile_all
// name: FUN_00ba6ccc
// address: 0xba6ccc
// body: available
// range: 0xba6ccc-0xba6dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba6ccc(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined **local_80;
  undefined4 *puStack_78;
  long local_70;
  long lStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined8 local_38;
  
  lVar5 = *(long *)(param_1 + 0x7e0);
  puVar3 = (undefined8 *)FUN_00999db8(param_2);
  puVar4 = (undefined4 *)*puVar3;
  local_40 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_40 = puVar4;
  }
  local_38 = CONCAT44(local_38._4_4_,puVar4[-1]);
  FUN_0121c414(auStack_50,&local_40);
  plVar1 = (long *)(lVar5 + 1000);
                    /* try { // try from 00ba6d20 to 00ba6d2b has its CatchHandler @ 00ba6dec */
  iVar2 = FUN_00805740(plVar1,auStack_50);
  if (iVar2 == *(int *)(lVar5 + 0x3f0)) {
    FUN_0121c4d4(auStack_50);
  }
  else {
    lVar5 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
    FUN_0121c4d4(auStack_50);
    if (lVar5 != 0) {
      local_40 = (undefined4 *)0x0;
      local_38 = 0;
      puStack_78 = (undefined4 *)FUN_012263bc(&local_40);
      local_60 = 0;
      uStack_5c = 0;
      local_80 = &PTR_LAB_013dc6b8;
                    /* try { // try from 00ba6d94 to 00ba6da3 has its CatchHandler @ 00ba6dd8 */
      local_70 = lVar5;
      lStack_68 = param_1;
      local_58 = (long *)&local_80;
      local_40 = puStack_78;
      FUN_00a1dce4(lVar5 + 0x2d8,&local_40,&local_80);
      if (local_58 != (long *)0x0) {
                    /* try { // try from 00ba6db4 to 00ba6dbb has its CatchHandler @ 00ba6dd4 */
        (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      }
    }
  }
  return;
}

