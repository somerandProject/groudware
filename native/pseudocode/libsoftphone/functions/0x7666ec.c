// rea decompile_all
// name: FUN_007666ec
// address: 0x7666ec
// body: available
// range: 0x7666ec-0x7667e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007666ec(undefined8 param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined **local_98;
  undefined8 local_90;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  long local_50;
  ulong local_48;
  
  lVar1 = FUN_00c52b58();
  puVar2 = (undefined8 *)(**(code **)(**(long **)(*(long *)(lVar1 + 0x20) + 0x10) + 0x28))();
  local_98 = (undefined **)*puVar2;
  local_50 = 0;
  local_48 = 0;
  local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)(puVar2 + 1));
                    /* try { // try from 00766734 to 0076673f has its CatchHandler @ 007667f4 */
  FUN_007691c8(&local_50,&local_98);
  local_98 = &PTR_FUN_013a97c0;
  local_90 = 0;
                    /* try { // try from 00766750 to 0076675b has its CatchHandler @ 007667e8 */
  FUN_00766870(param_1,local_48 & 0xffffffff,&local_98);
  FUN_0126cb58(&local_98);
  if (0 < (int)local_48) {
    lVar1 = 0;
    uVar3 = 0;
    do {
                    /* try { // try from 00766790 to 00766797 has its CatchHandler @ 00766850 */
      FUN_006749c0(&local_98,local_50 + lVar1);
                    /* try { // try from 00766798 to 007667a7 has its CatchHandler @ 00766838 */
      FUN_00766984(param_1,uVar3 & 0xffffffff,&local_98);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      uVar3 = uVar3 + 1;
      lVar1 = lVar1 + 0x20;
    } while ((long)uVar3 < (long)(int)local_48);
  }
  FUN_00766ec8(&local_50);
  return;
}

