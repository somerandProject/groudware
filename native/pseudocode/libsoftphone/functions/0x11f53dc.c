// rea decompile_all
// name: FUN_011f53dc
// address: 0x11f53dc
// body: available
// range: 0x11f53dc-0x11f5667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f53dc(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  void *local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  int local_a8;
  void *local_a0;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  long lStack_78;
  int local_68 [2];
  int local_48 [2];
  
  local_90 = (void *)0x0;
  local_88 = 0;
  local_88._0_4_ = 0;
  if ((int)param_3[1] != 0) {
    local_88._0_4_ = 0;
    do {
      if ((int)local_88 == 0x7fffffff) {
        uVar8 = 0;
        iVar4 = 0x7fffffff;
        goto LAB_011f5604;
      }
      local_a8 = 0;
      local_a0 = (void *)0x0;
      local_c0 = (void *)0x0;
      uStack_b8 = 0;
      local_b0 = 0;
      if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 011f544c to 011f545f has its CatchHandler @ 011f5668 */
        FUN_011fcec4(&local_90,(int)local_88,0,&local_c0);
        if (local_a8 != 0) {
          memset(local_a0,0,(long)local_a8);
        }
        local_a8 = 0x7fffffff;
        if (local_a0 != (void *)0x0) {
          operator_delete__(local_a0);
        }
      }
      else {
        puVar5 = (undefined8 *)((long)local_90 + (long)(int)local_88 * 0x28);
        *puVar5 = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        local_c0 = (void *)0x0;
        *(undefined4 *)(puVar5 + 1) = 0;
        uVar1 = *(uint *)((long)puVar5 + 0xc);
        *(undefined4 *)((long)puVar5 + 0xc) = 0;
        uStack_b8 = (ulong)uVar1 << 0x20;
        *(undefined4 *)(puVar5 + 3) = 0;
        puVar5[4] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *(undefined4 *)(puVar5 + 3) = 0;
        puVar5[4] = 0;
        local_a8 = 0x7fffffff;
        local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
      }
      uVar1 = uStack_b8._4_4_;
      lVar6 = (long)(int)uStack_b8._4_4_;
      local_a0 = (void *)0xffffffffffffffff;
      uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
      if (uVar1 != 0) {
        memset(local_c0,0,lVar6 << 2);
      }
      if (local_c0 != (void *)0x0) {
        operator_delete__(local_c0);
      }
      pvVar7 = local_90;
      local_68[0] = 0;
      lStack_78 = param_3[1];
      local_80 = (void *)*param_3;
      lVar6 = (long)(int)local_88;
      uStack_b8 = param_3[1];
      local_c0 = (void *)*param_3;
                    /* try { // try from 011f553c to 011f559f has its CatchHandler @ 011f5678 */
      bVar2 = FUN_0104aa74(local_48,&local_c0,&local_80);
      if ((bVar2 & local_48[0] == 0x20000010) != 1) {
LAB_011f55fc:
        goto LAB_011f5600;
      }
      uStack_b8 = lStack_78;
      local_c0 = local_80;
      auVar9 = FUN_0104aca8(local_68,&local_c0,&local_80);
      if ((auVar9._0_8_ & 1) == 0) goto LAB_011f55fc;
      local_c0 = local_80;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,local_68[0]);
      uVar3 = FUN_011f17a8((long)pvVar7 + lVar6 * 0x28 + -0x28,auVar9._8_8_,&local_c0);
      if ((uVar3 & 1) == 0) goto LAB_011f55fc;
      *(int *)(param_3 + 1) = (int)lStack_78 - local_68[0];
      *param_3 = (long)local_80 + (long)local_68[0];
    } while ((int)lStack_78 - local_68[0] != 0);
    if (0 < (int)local_88) {
      uVar8 = 1;
      pvVar7 = (void *)*param_1;
      lVar6 = param_1[1];
      *param_1 = (long)local_90;
      *(int *)(param_1 + 1) = (int)local_88;
      *(int *)((long)param_1 + 0xc) = local_88._4_4_;
      local_90 = pvVar7;
      local_88 = lVar6;
      iVar4 = (int)lVar6;
      goto LAB_011f5604;
    }
  }
LAB_011f5600:
  uVar8 = 0;
  iVar4 = (int)local_88;
LAB_011f5604:
  FUN_011d0c84(&local_90,iVar4);
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ * 0x28);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return uVar8;
}

