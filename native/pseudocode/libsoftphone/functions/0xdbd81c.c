// rea decompile_all
// name: FUN_00dbd81c
// address: 0xdbd81c
// body: available
// range: 0xdbd81c-0xdbd9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbd81c(long param_1)

{
  int *piVar1;
  long lVar2;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  FUN_0132b7a4(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
                    /* try { // try from 00dbd850 to 00dbd857 has its CatchHandler @ 00dbd9b4 */
  FUN_0132b91c(param_1 + 0x10);
  if (*(int *)(param_1 + 0x138) != 0) {
    lVar2 = (long)*(int *)(param_1 + 0x138) * 0x68;
    piVar1 = *(int **)(param_1 + 0x130);
    do {
      local_70 = (undefined4 *)0x1;
      ioctl(*piVar1,0x5421,&local_70);
      local_88 = 0x18;
      local_90 = "RTP socket %{} shutdown\n";
      FUN_00652f40(&local_80,&local_90,piVar1);
      local_70 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00dbd8e4 to 00dbd8eb has its CatchHandler @ 00dbd9c0 */
      FUN_00c30fe4(&local_70);
      FUN_0121c4d4(&local_80);
      shutdown(*piVar1,2);
      local_90 = "RTP socket %{} close\n";
      local_88 = 0x15;
      FUN_00652f40(&local_80,&local_90,piVar1);
      local_70 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00dbd930 to 00dbd937 has its CatchHandler @ 00dbd9bc */
      FUN_00c30fe4(&local_70);
      FUN_0121c4d4(&local_80);
      close(*piVar1);
      local_90 = "RTP socket %{} destroyed\n";
      local_88 = 0x19;
      FUN_00652f40(&local_80,&local_90,piVar1);
      local_70 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00dbd978 to 00dbd97f has its CatchHandler @ 00dbd9b8 */
      FUN_00c30fe4(&local_70);
      FUN_0121c4d4(&local_80);
      lVar2 = lVar2 + -0x68;
      *piVar1 = -1;
      piVar1 = piVar1 + 0x1a;
    } while (lVar2 != 0);
  }
  return;
}

