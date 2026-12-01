// rea decompile_all
// name: FUN_011d2ef0
// address: 0x11d2ef0
// body: available
// range: 0x11d2ef0-0x11d3123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011d2ef0(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  bool bVar8;
  void *local_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  int local_88 [2];
  int local_80 [2];
  void *local_78;
  undefined8 local_70;
  long local_68;
  int iStack_60;
  undefined4 uStack_5c;
  int local_58 [2];
  long local_50;
  long lStack_48;
  int local_28 [2];
  
  local_b0 = (void *)0x0;
  local_a8 = 0;
  if ((int)param_3[1] == 0) {
    local_a8 = 0;
    local_b0 = (void *)0x0;
  }
  else {
    do {
      lStack_98 = param_3[1];
      local_a0 = *param_3;
      local_88[0] = 0;
      lStack_48 = param_3[1];
      local_50 = *param_3;
                    /* try { // try from 011d2f44 to 011d2f83 has its CatchHandler @ 011d3154 */
      bVar2 = FUN_0104aa74(local_80,&local_50,&local_a0);
      if ((bVar2 & local_80[0] == 0x20000010) != 1) {
LAB_011d30a8:
        uVar7 = 0;
        uVar4 = local_a8;
        goto LAB_011d30dc;
      }
      lStack_48 = lStack_98;
      local_50 = local_a0;
      uVar3 = FUN_0104aca8(local_88,&local_50,&local_a0);
      if ((uVar3 & 1) == 0) goto LAB_011d30a8;
      local_78 = (void *)0x0;
      local_70 = 0;
      local_58[0] = 0;
      local_68 = local_a0;
      iStack_60 = local_88[0];
      local_50 = local_a0;
      lStack_48 = CONCAT44(lStack_48._4_4_,local_88[0]);
                    /* try { // try from 011d2fac to 011d3043 has its CatchHandler @ 011d3124 */
      bVar2 = FUN_0104aa74(local_28,&local_50,&local_68);
      if ((bVar2 & local_28[0] == 6) == 1) {
        lStack_48 = CONCAT44(uStack_5c,iStack_60);
        local_50 = local_68;
        uVar3 = FUN_0104aca8(local_58,&local_50,&local_68);
        if ((uVar3 & 1) == 0) goto LAB_011d304c;
        local_50 = local_68;
        lStack_48 = CONCAT44(lStack_48._4_4_,local_58[0]);
        uVar3 = FUN_0104b084(&local_78,local_28[0],&local_50);
        if ((uVar3 & 1) == 0) goto LAB_011d304c;
        local_50 = local_68 + local_58[0];
        lStack_48 = CONCAT44(lStack_48._4_4_,iStack_60 - local_58[0]);
        uVar4 = FUN_011d35d0(&local_b0,&local_78);
        FUN_00b1a8e4(uVar4,&local_50);
        bVar8 = true;
      }
      else {
LAB_011d304c:
        bVar8 = false;
      }
      uVar1 = local_70._4_4_;
      lVar5 = (long)(int)local_70._4_4_;
      local_70 = (ulong)local_70._4_4_ << 0x20;
      if (uVar1 != 0) {
        memset(local_78,0,lVar5 << 2);
      }
      if (local_78 != (void *)0x0) {
        operator_delete__(local_78);
      }
      if (!bVar8) goto LAB_011d30a8;
      *(int *)(param_3 + 1) = (int)lStack_98 - local_88[0];
      *param_3 = local_a0 + local_88[0];
    } while ((int)lStack_98 - local_88[0] != 0);
  }
  uVar4 = param_1[1];
  uVar7 = 1;
  pvVar6 = (void *)*param_1;
  *param_1 = local_b0;
  param_1[1] = local_a8;
  local_a8._0_4_ = (undefined4)uVar4;
  local_b0 = pvVar6;
LAB_011d30dc:
  local_a8 = uVar4;
  FUN_00da6b08(&local_b0,(undefined4)local_a8);
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 5);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  return uVar7;
}

