// rea decompile_all
// name: FUN_011fb0f0
// address: 0x11fb0f0
// body: available
// range: 0x11fb0f0-0x11fb2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011fb0f0(long *param_1,undefined8 param_2,long *param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_b0;
  ulong uStack_a8;
  void *local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  ulong uStack_78;
  int local_68 [2];
  int local_58 [2];
  
  local_90 = 0;
  local_88 = 0;
  if ((int)param_3[1] != 0) {
    local_88._0_4_ = 0;
    do {
      if ((int)local_88 == 0x7fffffff) goto LAB_011fb2b8;
      local_b0 = CONCAT44(local_b0._4_4_,0xffffffff);
      uVar3 = uStack_a8 >> 0x20;
      uStack_a8 = uVar3 << 0x20;
      local_a0 = (void *)0x0;
      local_98 = 0xffffffff00000000;
      if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 011fb160 to 011fb16f has its CatchHandler @ 011fb2e8 */
        FUN_011fb30c(&local_90,(int)local_88,0,&local_b0);
      }
      else {
        puVar1 = (undefined4 *)(local_90 + (long)(int)local_88 * 0x20);
        *puVar1 = 0xffffffff;
        puVar1[2] = 0;
        *(undefined8 *)(puVar1 + 4) = 0;
        puVar1[2] = 0;
        uStack_a8 = uVar3 << 0x20;
        *(undefined8 *)(puVar1 + 4) = 0;
        local_a0 = (void *)0x0;
        *(undefined8 *)(puVar1 + 6) = 0xffffffff00000000;
        local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
      }
      if ((int)uStack_a8 != 0) {
        memset(local_a0,0,(long)(int)uStack_a8);
      }
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x7fffffff);
      if (local_a0 != (void *)0x0) {
        operator_delete__(local_a0);
      }
      lVar4 = local_90;
      local_68[0] = 0;
      uStack_78 = param_3[1];
      local_80 = *param_3;
      lVar6 = (long)(int)local_88;
      uStack_a8 = param_3[1];
      local_b0 = *param_3;
                    /* try { // try from 011fb1fc to 011fb25f has its CatchHandler @ 011fb2f8 */
      bVar2 = FUN_0104aa74(local_58,&local_b0,&local_80);
      if ((bVar2 & local_58[0] == 0x20000010) != 1) goto LAB_011fb2b8;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      auVar7 = FUN_0104aca8(local_68,&local_b0,&local_80);
      if ((auVar7._0_8_ & 1) == 0) goto LAB_011fb2b8;
      local_b0 = local_80;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,local_68[0]);
      uVar3 = FUN_011f3910(lVar4 + lVar6 * 0x20 + -0x20,auVar7._8_8_,&local_b0);
      if ((uVar3 & 1) == 0) goto LAB_011fb2b8;
      *(int *)(param_3 + 1) = (int)uStack_78 - local_68[0];
      *param_3 = local_80 + local_68[0];
    } while ((int)uStack_78 - local_68[0] != 0);
    if (0 < (int)local_88) {
      uVar5 = 1;
      lVar4 = *param_1;
      lVar6 = param_1[1];
      *param_1 = local_90;
      *(int *)(param_1 + 1) = (int)local_88;
      *(int *)((long)param_1 + 0xc) = local_88._4_4_;
      local_90 = lVar4;
      local_88 = lVar6;
      goto LAB_011fb2bc;
    }
  }
LAB_011fb2b8:
  uVar5 = 0;
LAB_011fb2bc:
  FUN_011d0b5c(&local_90);
  return uVar5;
}

