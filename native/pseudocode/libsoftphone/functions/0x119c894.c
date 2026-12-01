// rea decompile_all
// name: FUN_0119c894
// address: 0x119c894
// body: available
// range: 0x119c894-0x119ca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119c894(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  uStack_58 = 0;
  local_60 = (void *)0x0;
  local_48 = 0;
  local_50 = (void *)0x0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 0119c8cc to 0119c91b has its CatchHandler @ 0119ca50 */
  uVar2 = FUN_011a0980(&local_70,&local_40,param_2);
  if ((uVar2 & 1) != 0) {
    uStack_38 = param_2[1];
    local_40 = *param_2;
    uVar2 = FUN_011a0980(&local_60,&local_40,param_2);
    if ((uVar2 & 1) != 0) {
      uStack_38 = param_2[1];
      local_40 = *param_2;
      uVar2 = FUN_011a0980(&local_50,&local_40,param_2);
      if ((uVar2 & 1) != 0) {
        pvVar4 = (void *)*param_1;
        *param_1 = local_70;
        uVar7 = param_1[1];
        param_1[1] = uStack_68;
        pvVar5 = (void *)param_1[2];
        param_1[2] = local_60;
        uVar8 = param_1[3];
        param_1[3] = uStack_58;
        pvVar6 = (void *)param_1[4];
        param_1[4] = local_50;
        uVar1 = *(uint *)((long)param_1 + 0x2c);
        param_1[5] = local_48;
        local_70 = pvVar4;
        uStack_68 = uVar7;
        local_60 = pvVar5;
        uStack_58 = uVar8;
        local_50 = pvVar6;
        local_48._4_4_ = uVar1;
        if (param_3 == (undefined8 *)0x0) {
          uVar7 = 1;
        }
        else {
          *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
          uVar7 = 1;
          *param_3 = *param_2;
        }
        goto LAB_0119c9a0;
      }
    }
  }
  uVar7 = 0;
LAB_0119c9a0:
  uVar1 = local_48._4_4_;
  sVar3 = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,sVar3);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  uVar1 = uStack_58._4_4_;
  sVar3 = (size_t)(int)uStack_58._4_4_;
  uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  if (uVar1 != 0) {
    memset(local_60,0,sVar3);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  uVar1 = uStack_68._4_4_;
  sVar3 = (size_t)(int)uStack_68._4_4_;
  uStack_58 = 0x3fffffff7fffffff;
  uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
  local_60 = (void *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_70,0,sVar3);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar7;
}

