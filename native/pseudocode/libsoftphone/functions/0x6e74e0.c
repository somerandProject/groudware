// rea decompile_all
// name: FUN_006e74e0
// address: 0x6e74e0
// body: available
// range: 0x6e74e0-0x6e76fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e74e0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined **local_e0;
  undefined **ppuStack_d8;
  undefined **local_d0;
  undefined8 *puStack_c8;
  undefined **local_c0;
  long local_b8;
  undefined **local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined *local_70;
  undefined4 local_68;
  
  FUN_006e7750(&local_b0,*(long *)(DAT_014693a0 + 0x130) + 0x3870);
  local_a0 = (void *)0x0;
  local_98 = 0;
  ppuStack_d8 = (undefined **)uStack_a8;
  local_e0 = local_b0;
  local_70 = &DAT_0028a274;
  local_68 = 1;
                    /* try { // try from 006e7544 to 006e755b has its CatchHandler @ 006e7708 */
  FUN_0121bea4(&local_a0,&local_e0,&local_70,0x7fffffff,1);
  local_e0 = &PTR_FUN_013a9c00;
  ppuStack_d8 = (undefined **)0x0;
                    /* try { // try from 006e756c to 006e7577 has its CatchHandler @ 006e76fc */
  FUN_0065be04(param_1,local_98 & 0xffffffff,&local_e0);
  FUN_0126cb58(&local_e0);
  if (0 < (int)local_98) {
    lVar5 = 0;
    uVar4 = 0;
    do {
      puVar2 = *(undefined4 **)((long)local_a0 + lVar5);
      local_88 = *(undefined4 *)((undefined8 *)((long)local_a0 + lVar5) + 1);
      local_90 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_90 = puVar2;
      }
                    /* try { // try from 006e75e4 to 006e75ef has its CatchHandler @ 006e7730 */
      uVar1 = FUN_012cc900(&local_90);
      local_80 = &PTR_FUN_013a97c0;
      local_78 = 0;
      local_70 = (undefined *)0x0;
      local_68 = 0;
                    /* try { // try from 006e75fc to 006e760b has its CatchHandler @ 006e7720 */
      FUN_0126c7c8(&local_80,uVar1,&local_70,3);
      local_80 = &PTR_FUN_013a9c00;
      local_d0 = (undefined **)&DAT_013a97e0;
      puStack_c8 = &DAT_014a30c8;
      local_b8 = local_78;
      if (local_78 != 0) {
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
      }
      local_c0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_80);
      local_e0 = &PTR_LAB_013a9b88;
      ppuStack_d8 = &PTR_LAB_013a9bb8;
      local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e7648 to 006e7657 has its CatchHandler @ 006e7710 */
      FUN_0065bf18(param_1,uVar4 & 0xffffffff,&local_e0);
      local_d0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_c0);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while ((long)uVar4 < (long)(int)local_98);
  }
  if ((int)local_98 != 0) {
    uVar4 = (long)(int)local_98 - 1;
    uVar3 = (uint)uVar4;
    local_98 = CONCAT44(local_98._4_4_,uVar3);
    FUN_0121c4d4((void *)((long)local_a0 + uVar4 * 0x10));
    while (uVar3 != 0) {
      lVar5 = (long)(int)local_98;
      local_98._4_4_ = (int)(local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar5 + -1) * 0x10));
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

