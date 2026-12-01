// rea decompile_all
// name: FUN_012017f4
// address: 0x12017f4
// body: available
// range: 0x12017f4-0x12019d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012017f4(long *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_90;
  undefined8 local_88;
  void *local_80;
  long lStack_78;
  int local_68 [2];
  void *local_60;
  undefined8 uStack_58;
  int local_38 [2];
  
  local_90 = 0;
  local_88 = 0;
  if ((int)param_3[1] == 0) {
    local_88._0_4_ = 0;
  }
  else {
    local_88._0_4_ = 0;
    do {
      if ((int)local_88 == 0x7fffffff) goto LAB_01201980;
      local_60 = (void *)0x0;
      uStack_58 = 0;
      if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 0120184c to 0120185b has its CatchHandler @ 012019d8 */
        FUN_00da65fc(&local_90,(int)local_88,0,&local_60);
      }
      else {
        puVar1 = (undefined8 *)(local_90 + (long)(int)local_88 * 0x10);
        *puVar1 = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        local_60 = (void *)0x0;
        *(undefined4 *)(puVar1 + 1) = 0;
        uVar2 = *(uint *)((long)puVar1 + 0xc);
        *(undefined4 *)((long)puVar1 + 0xc) = 0;
        uStack_58 = (ulong)uVar2 << 0x20;
        local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
      }
      FUN_00da6b08(&local_60,uStack_58 & 0xffffffff);
      if (uStack_58._4_4_ != 0) {
        memset(local_60,0,(long)uStack_58._4_4_ << 5);
      }
      if (local_60 != (void *)0x0) {
        operator_delete__(local_60);
      }
      lVar5 = local_90;
      local_68[0] = 0;
      lStack_78 = param_3[1];
      local_80 = (void *)*param_3;
      lVar7 = (long)(int)local_88;
      uStack_58 = param_3[1];
      local_60 = (void *)*param_3;
                    /* try { // try from 012018f0 to 01201953 has its CatchHandler @ 012019e8 */
      bVar3 = FUN_0104aa74(local_38,&local_60,&local_80);
      if ((bVar3 & local_38[0] == 0x20000011) != 1) goto LAB_01201980;
      uStack_58 = lStack_78;
      local_60 = local_80;
      auVar8 = FUN_0104aca8(local_68,&local_60,&local_80);
      if ((auVar8._0_8_ & 1) == 0) goto LAB_01201980;
      local_60 = local_80;
      uStack_58 = CONCAT44(uStack_58._4_4_,local_68[0]);
      uVar4 = FUN_011f0eb4(lVar5 + lVar7 * 0x10 + -0x10,auVar8._8_8_,&local_60);
      if ((uVar4 & 1) == 0) goto LAB_01201980;
      *(int *)(param_3 + 1) = (int)lStack_78 - local_68[0];
      *param_3 = (long)local_80 + (long)local_68[0];
    } while ((int)lStack_78 - local_68[0] != 0);
    if ((int)local_88 < 0) {
LAB_01201980:
      uVar6 = 0;
      goto LAB_012019b0;
    }
  }
  uVar6 = 1;
  lVar5 = *param_1;
  lVar7 = param_1[1];
  *param_1 = local_90;
  *(int *)(param_1 + 1) = (int)local_88;
  *(int *)((long)param_1 + 0xc) = local_88._4_4_;
  local_90 = lVar5;
  local_88 = lVar7;
LAB_012019b0:
  FUN_00da6990(&local_90);
  return uVar6;
}

