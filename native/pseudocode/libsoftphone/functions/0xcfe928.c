// rea decompile_all
// name: FUN_00cfe928
// address: 0xcfe928
// body: available
// range: 0xcfe928-0xcfeadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfe928(undefined8 param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_60 [16];
  void *local_50;
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38;
  
  local_50 = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
                    /* try { // try from 00cfe958 to 00cfe96b has its CatchHandler @ 00cfeafc */
  FUN_008b2610(&local_50,0,0,*(long *)(param_2 + 8) + 0x18,1);
  local_40 = *(undefined8 *)(param_3 + 8);
  local_38 = *(undefined4 *)(param_3 + 0x10);
                    /* try { // try from 00cfe97c to 00cfe987 has its CatchHandler @ 00cfeaf8 */
  FUN_0121c414(auStack_60,&local_40);
  if (local_48 == local_44) {
                    /* try { // try from 00cfe998 to 00cfe9a7 has its CatchHandler @ 00cfeae4 */
    FUN_006a80f4(&local_50,(long)local_48,0,auStack_60);
  }
  else {
    puVar1 = (undefined8 *)((long)local_50 + (long)local_48 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,auStack_60);
    local_48 = local_48 + 1;
  }
  FUN_0121c4d4(auStack_60);
  local_40 = *param_4;
  local_38 = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 00cfe9f0 to 00cfe9fb has its CatchHandler @ 00cfeaf4 */
  FUN_0121c414(auStack_60,&local_40);
  if (local_48 == local_44) {
                    /* try { // try from 00cfea0c to 00cfea1b has its CatchHandler @ 00cfeae0 */
    FUN_006a80f4(&local_50,(long)local_48,0,auStack_60);
  }
  else {
    puVar1 = (undefined8 *)((long)local_50 + (long)local_48 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,auStack_60);
    local_48 = local_48 + 1;
  }
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00cfea5c to 00cfea67 has its CatchHandler @ 00cfeafc */
  FUN_00cf0fb8(param_1,*(undefined8 *)(param_2 + 8),&local_50,local_48);
  if (local_48 != 0) {
    iVar2 = local_48 + -1;
    local_48 = iVar2;
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)local_48;
      local_48 = (int)(lVar3 + -1);
      FUN_0121c4d4((void *)((long)local_50 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

