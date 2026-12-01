// rea decompile_all
// name: FUN_00d8a6d0
// address: 0xd8a6d0
// body: available
// range: 0xd8a6d0-0xd8a80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d8a6d0(long param_1,ulong param_2,ulong *param_3,undefined8 param_4)

{
  int iVar1;
  ulong *puVar2;
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  ulong local_68;
  undefined **ppuStack_60;
  ulong local_58;
  ulong uStack_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,param_1 + 0x18);
  if (*(int *)(param_1 + 0x40) != 4) {
    local_78 = local_6c;
    local_70 = 0;
    local_6c[0] = 0;
    FUN_0121c688(&local_78,param_4);
    uStack_50 = param_3[1];
    local_58 = *param_3;
    local_48 = local_3c;
    ppuStack_60 = &PTR_PTR_0141b690;
    local_40 = 0;
    local_3c[0] = 0;
    local_68 = param_2 & 0xffffffff;
    FUN_0121c688(&local_48,&local_78);
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 == *(int *)(param_1 + 0x54)) {
                    /* try { // try from 00d8a77c to 00d8a78b has its CatchHandler @ 00d8a810 */
      FUN_00d236cc(param_1 + 0x48,(long)iVar1,0,&local_68);
    }
    else {
      puVar2 = (ulong *)(*(long *)(param_1 + 0x48) + (long)iVar1 * 0x30);
      puVar2[1] = (ulong)ppuStack_60;
      *puVar2 = local_68;
      puVar2[3] = uStack_50;
      puVar2[2] = local_58;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (ulong)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_48);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    }
    FUN_0121c4d4(&local_48);
    FUN_0121c4d4(&local_78);
                    /* try { // try from 00d8a7e8 to 00d8a7f3 has its CatchHandler @ 00d8a828 */
    FUN_00d8b164(param_1,4);
  }
                    /* try { // try from 00d8a7f8 to 00d8a7fb has its CatchHandler @ 00d8a840 */
  iVar1 = pthread_mutex_unlock(local_38);
  return iVar1;
}

