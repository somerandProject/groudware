// rea decompile_all
// name: FUN_011aede0
// address: 0x11aede0
// body: available
// range: 0x11aede0-0x11aefbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011aede0(long *param_1,undefined8 *param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_a8 [2];
  void *local_a0;
  int local_98;
  void *local_90;
  undefined1 auStack_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_18;
  undefined2 local_14 [2];
  
  uVar1 = param_3 >> 8 & 0xff;
  local_14[0] = (undefined2)param_3;
  if (uVar1 != 3) {
    if ((uVar1 == 1) && (lVar6 = *param_1, lVar6 != 0)) {
      uStack_68 = param_2[1];
      local_70 = *param_2;
      uStack_78 = param_4[1];
      local_80 = *param_4;
      uVar3 = FUN_0119c318(local_14);
      iVar4 = FUN_011ecf78(&local_70,&local_80,lVar6,uVar3);
      return iVar4 == 0;
    }
    return false;
  }
  if (param_1[1] == 0) {
    return false;
  }
  FUN_011dfe5c(auStack_88);
  local_a8[0] = 0;
  local_a0 = (void *)0x0;
  local_58 = *param_2;
  local_98 = 0;
  uStack_50 = *(undefined4 *)(param_2 + 1);
  local_90 = (void *)0x0;
  local_48[0] = 0;
                    /* try { // try from 011aeea0 to 011aeefb has its CatchHandler @ 011aefc4 */
  local_40 = local_58;
  uStack_38 = uStack_50;
  uVar5 = FUN_0104aa74(&local_18,&local_40,&local_58);
  if (((uVar5 & 1) != 0) && (local_18 == 0x20000010)) {
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    local_40 = local_58;
    uVar5 = FUN_0104aca8(local_48,&local_40,&local_58);
    if ((uVar5 & 1) != 0) {
      local_40 = local_58;
      uStack_38 = local_48[0];
      uVar5 = FUN_011deae8(local_a8,local_18,&local_40);
      if ((uVar5 & 1) != 0) {
        uStack_b8 = param_4[1];
        local_c0 = *param_4;
        local_d0 = *(undefined8 *)(param_1[1] + 0x68);
        local_c8 = *(undefined4 *)(param_1[1] + 0x60);
                    /* try { // try from 011aef1c to 011aef2f has its CatchHandler @ 011aefc0 */
        iVar4 = FUN_011e092c(local_a8,&local_c0,&local_d0,auStack_88);
        bVar2 = iVar4 == 0;
        goto LAB_011aef48;
      }
    }
  }
  bVar2 = false;
LAB_011aef48:
  if (local_98 != 0) {
    memset(local_90,0,(long)local_98);
  }
  local_98 = 0x7fffffff;
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_90 = (void *)0xffffffffffffffff;
  if (local_a8[0] != 0) {
    memset(local_a0,0,(long)local_a8[0]);
  }
  local_a8[0] = 0x7fffffff;
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  FUN_011e0018(auStack_88);
  return bVar2;
}

