// rea decompile_all
// name: FUN_011fdae8
// address: 0x11fdae8
// body: available
// range: 0x11fdae8-0x11fdcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011fdae8(long *param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long local_a0;
  long lStack_98;
  void *local_90;
  long local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  int local_58 [2];
  uint local_38 [2];
  
  local_80 = 0;
  local_78 = 0;
  if ((int)param_3[1] != 0) {
    local_78._0_4_ = 0;
    do {
      if ((int)local_78 == 0x7fffffff) goto LAB_011fdc84;
      lStack_98 = 0;
      local_a0 = 0xffffffff;
      local_90 = (void *)0x0;
      if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 011fdb48 to 011fdb57 has its CatchHandler @ 011fdcb0 */
        FUN_011fdcd4(&local_80,(int)local_78,0,&local_a0);
        if ((int)lStack_98 != 0) {
          memset(local_90,0,(long)(int)lStack_98);
        }
        lStack_98 = CONCAT44(lStack_98._4_4_,0x7fffffff);
        if (local_90 != (void *)0x0) {
          operator_delete__(local_90);
        }
      }
      else {
        puVar3 = (undefined4 *)(local_80 + (long)(int)local_78 * 0x18);
        *puVar3 = 0xffffffff;
        puVar3[2] = 0;
        *(undefined8 *)(puVar3 + 4) = 0;
        puVar3[2] = 0;
        *(undefined8 *)(puVar3 + 4) = 0;
        local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
      }
      lVar4 = local_80;
      local_58[0] = 0;
      lStack_68 = param_3[1];
      local_70 = *param_3;
      lStack_98 = param_3[1];
      local_a0 = *param_3;
      lVar6 = (long)(int)local_78;
                    /* try { // try from 011fdbd0 to 011fdc2f has its CatchHandler @ 011fdcc0 */
      uVar1 = FUN_0104aa74(local_38,&local_a0,&local_70);
      if ((uVar1 & 1) == 0) goto LAB_011fdc84;
      lStack_98 = lStack_68;
      local_a0 = local_70;
      uVar1 = FUN_0104aca8(local_58,&local_a0,&local_70);
      if ((uVar1 & 1) == 0) goto LAB_011fdc84;
      puVar2 = (uint *)(lVar4 + (lVar6 + -1) * 0x18);
      *puVar2 = local_38[0] & 0x1fffffff;
      local_a0 = local_70;
      lStack_98 = CONCAT44(lStack_98._4_4_,local_58[0]);
      FUN_00b1a8e4(puVar2 + 2,&local_a0);
      *(int *)(param_3 + 1) = (int)lStack_68 - local_58[0];
      *param_3 = local_70 + local_58[0];
    } while ((int)lStack_68 - local_58[0] != 0);
    if (0 < (int)local_78) {
      uVar5 = 1;
      lVar4 = *param_1;
      lVar6 = param_1[1];
      *param_1 = local_80;
      *(int *)(param_1 + 1) = (int)local_78;
      *(int *)((long)param_1 + 0xc) = local_78._4_4_;
      local_80 = lVar4;
      local_78 = lVar6;
      goto LAB_011fdc88;
    }
  }
LAB_011fdc84:
  uVar5 = 0;
LAB_011fdc88:
  FUN_011b2648(&local_80);
  return uVar5;
}

