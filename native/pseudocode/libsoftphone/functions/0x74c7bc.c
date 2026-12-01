// rea decompile_all
// name: FUN_0074c7bc
// address: 0x74c7bc
// body: available
// range: 0x74c7bc-0x74c99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074c7bc(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined **local_d0;
  undefined **ppuStack_c8;
  undefined **local_c0;
  undefined8 *puStack_b8;
  undefined **local_b0;
  long local_a8;
  void *local_a0;
  uint local_98;
  int local_94;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  lVar1 = FUN_00c52b58();
  (**(code **)(**(long **)(*(long *)(lVar1 + 0x18) + 8) + 0x30))(&local_a0);
  local_d0 = &PTR_FUN_013a9c00;
  ppuStack_c8 = (undefined **)0x0;
                    /* try { // try from 0074c80c to 0074c817 has its CatchHandler @ 0074c99c */
  FUN_0065be04(param_1,local_98,&local_d0);
  FUN_0126cb58(&local_d0);
  if (0 < (int)local_98) {
    lVar1 = 0;
    uVar5 = 0;
    do {
      puVar3 = *(undefined4 **)((long)local_a0 + lVar1);
      local_88 = *(undefined4 *)((undefined8 *)((long)local_a0 + lVar1) + 1);
      local_90 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_90 = puVar3;
      }
                    /* try { // try from 0074c884 to 0074c88f has its CatchHandler @ 0074c9c8 */
      uVar2 = FUN_012cc900(&local_90);
      local_80 = &PTR_FUN_013a97c0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
                    /* try { // try from 0074c89c to 0074c8ab has its CatchHandler @ 0074c9b8 */
      FUN_0126c7c8(&local_80,uVar2,&local_70,3);
      local_80 = &PTR_FUN_013a9c00;
      local_c0 = (undefined **)&DAT_013a97e0;
      puStack_b8 = &DAT_014a30c8;
      local_a8 = local_78;
      if (local_78 != 0) {
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
      }
      local_b0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_80);
      local_d0 = &PTR_LAB_013a9b88;
      ppuStack_c8 = &PTR_LAB_013a9bb8;
      local_c0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0074c8e8 to 0074c8f7 has its CatchHandler @ 0074c9a8 */
      FUN_0065bf18(param_1,uVar5 & 0xffffffff,&local_d0);
      local_c0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_b0);
      uVar5 = uVar5 + 1;
      lVar1 = lVar1 + 0x10;
    } while ((long)uVar5 < (long)(int)local_98);
  }
  if (local_98 != 0) {
    uVar5 = (long)(int)local_98 - 1;
    uVar4 = (uint)uVar5;
    local_98 = uVar4;
    FUN_0121c4d4((void *)((long)local_a0 + uVar5 * 0x10));
    while (uVar4 != 0) {
      lVar1 = (long)(int)local_98;
      local_98 = (uint)(lVar1 + -1);
      FUN_0121c4d4((void *)((long)local_a0 + (lVar1 + -1) * 0x10));
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
    }
  }
  if (local_94 != 0) {
    memset(local_a0,0,(long)local_94 << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

