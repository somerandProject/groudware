// rea decompile_all
// name: FUN_00f3de6c
// address: 0xf3de6c
// body: available
// range: 0xf3de6c-0xf3df87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3de6c(long param_1)

{
  ulong *puVar1;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_18 [8];
  
  FUN_00f7c49c(auStack_18,param_1 + 0xe8);
  if (*(char *)(param_1 + 0x89) == '\0') {
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  else {
                    /* try { // try from 00f3de9c to 00f3de9f has its CatchHandler @ 00f3dff8 */
    FUN_00f4f048(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xb0));
    *(undefined1 *)(param_1 + 0x70) = 0;
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3deb0 to 00f3deb7 has its CatchHandler @ 00f3dff4 */
      FUN_00f4e508(local_78,*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 00f3deb8 to 00f3decf has its CatchHandler @ 00f3dfdc */
      puVar1 = (ulong *)FUN_00f22828(local_78,0,"checkpoint: wrote segments file \"",0x21);
      local_50 = (void *)puVar1[2];
      uStack_58 = puVar1[1];
      local_60 = *puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
                    /* try { // try from 00f3dee8 to 00f3defb has its CatchHandler @ 00f3dfbc */
      puVar1 = (ulong *)FUN_00f1cf34(&local_60,&DAT_00290f8a,1);
      local_30 = (void *)puVar1[2];
      uStack_38 = puVar1[1];
      local_40 = *puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
                    /* try { // try from 00f3df14 to 00f3df1f has its CatchHandler @ 00f3df88 */
      FUN_00f3ae8c(param_1,&local_40);
      if ((local_40 & 1) != 0) {
        operator_delete(local_30);
      }
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      if ((local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
    }
  }
  FUN_00f7c4a8(auStack_18);
  return;
}

