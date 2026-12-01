// rea decompile_all
// name: FUN_011ee624
// address: 0x11ee624
// body: available
// range: 0x11ee624-0x11ee853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011ee624(long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  void *local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  int local_58 [2];
  int local_38 [2];
  
  local_80 = (void *)0x0;
  local_78 = 0;
  if ((int)param_3[1] == 0) {
    bVar5 = false;
  }
  else {
    local_78._0_4_ = 0;
    do {
      if ((int)local_78 == 0x7fffffff) {
        bVar5 = false;
        iVar3 = 0x7fffffff;
        goto LAB_011ee7c0;
      }
      local_90 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      lStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
                    /* try { // try from 011ee680 to 011ee687 has its CatchHandler @ 011ee864 */
      FUN_011ea650(&local_d0);
      if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 011ee694 to 011ee6b3 has its CatchHandler @ 011ee854 */
        FUN_011eeb98(&local_80,local_78 & 0xffffffff,0,&local_d0);
      }
      else {
        FUN_011ee87c(&local_80,&local_d0);
      }
      FUN_011ea774(&local_d0);
      pvVar4 = local_80;
      local_58[0] = 0;
      lStack_68 = param_3[1];
      local_70 = *param_3;
      lVar6 = (long)(int)local_78;
      lStack_c8 = param_3[1];
      local_d0 = *param_3;
                    /* try { // try from 011ee6dc to 011ee73f has its CatchHandler @ 011ee868 */
      bVar1 = FUN_0104aa74(local_38,&local_d0,&local_70);
      if ((bVar1 & local_38[0] == 0x20000010) != 1) {
LAB_011ee7a8:
        bVar5 = false;
        iVar3 = (int)local_78;
        goto joined_r0x011ee7b0;
      }
      lStack_c8 = lStack_68;
      local_d0 = local_70;
      auVar7 = FUN_0104aca8(local_58,&local_d0,&local_70);
      if ((auVar7._0_8_ & 1) == 0) goto LAB_011ee7a8;
      local_d0 = local_70;
      lStack_c8 = CONCAT44(lStack_c8._4_4_,local_58[0]);
      uVar2 = FUN_011ea4e8((long)pvVar4 + lVar6 * 0x48 + -0x48,auVar7._8_8_,&local_d0);
      if ((uVar2 & 1) == 0) goto LAB_011ee7a8;
      *(int *)(param_3 + 1) = (int)lStack_68 - local_58[0];
      *param_3 = local_70 + local_58[0];
    } while ((int)lStack_68 - local_58[0] != 0);
    bVar5 = 0 < (int)local_78;
    uVar2 = local_78;
    if (bVar5) {
      pvVar4 = (void *)*param_1;
      uVar2 = param_1[1];
      *param_1 = (long)local_80;
      *(int *)(param_1 + 1) = (int)local_78;
      *(int *)((long)param_1 + 0xc) = local_78._4_4_;
      local_78._0_4_ = (int)uVar2;
      local_80 = pvVar4;
    }
    iVar3 = (int)local_78;
    local_78 = uVar2;
joined_r0x011ee7b0:
    if (iVar3 != 0) {
LAB_011ee7c0:
      iVar3 = iVar3 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar3);
      FUN_011ea774((void *)((long)local_80 + (long)iVar3 * 0x48));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar6 = (long)(int)local_78;
        local_78._4_4_ = (int)(local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar6 + -1));
        FUN_011ea774((void *)((long)local_80 + (lVar6 + -1) * 0x48));
      }
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ * 0x48);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return bVar5;
}

