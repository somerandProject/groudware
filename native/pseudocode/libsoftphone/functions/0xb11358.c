// rea decompile_all
// name: FUN_00b11358
// address: 0xb11358
// body: available
// range: 0xb11358-0xb11443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b11358(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  uVar4 = *param_3;
  uVar3 = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00b113a4 to 00b113af has its CatchHandler @ 00b11454 */
  local_40 = uVar4;
  local_38 = uVar3;
  FUN_0121c414(auStack_50,&local_40);
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == *(int *)(param_1 + 0x34)) {
                    /* try { // try from 00b113c4 to 00b113cf has its CatchHandler @ 00b11444 */
    FUN_00b15938(param_1 + 0x28,(long)iVar2,0,auStack_60);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar2 * 0x20);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,auStack_60);
    *(undefined1 *)((long)puVar1 + 0x1c) = 0;
    puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
    *(undefined4 *)(puVar1 + 3) = 0;
    FUN_0121c688(puVar1 + 2,auStack_50);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  return;
}

