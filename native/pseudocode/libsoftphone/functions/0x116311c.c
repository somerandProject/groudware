// rea decompile_all
// name: FUN_0116311c
// address: 0x116311c
// body: available
// range: 0x116311c-0x116332f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116311c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined **local_a8;
  long lStack_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined ***local_80;
  undefined **local_78;
  ulong local_70;
  code *local_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined3 uStack_54;
  undefined ***local_50;
  undefined **local_48;
  int local_40;
  undefined *puStack_38;
  undefined8 local_30;
  int local_28;
  
  local_48 = &puStack_38;
  local_40 = 8 - *(int *)(param_1 + 0x150);
  iVar1 = (**(code **)(**(long **)(param_1 + 0x78) + 0x48))(*(long **)(param_1 + 0x78),&local_48);
  if (0 < iVar1) {
    if (*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) < iVar1) {
      local_78 = &puStack_38;
      local_70 = CONCAT44(local_70._4_4_,iVar1);
      FUN_008eb614((undefined8 *)(param_1 + 0x148),&local_78);
    }
    else {
      local_28 = *(int *)(param_1 + 0x150) + iVar1;
      local_30 = *(undefined8 *)(param_1 + 0x148);
      local_78 = &puStack_38;
      local_70 = CONCAT44(local_70._4_4_,iVar1);
      *(int *)(param_1 + 0x150) = local_28;
      FUN_0070e430(&local_30,&local_78);
    }
  }
  if (*(int *)(param_1 + 0x150) == 8) {
    pcVar3 = *(char **)(param_1 + 0x148);
    if ((*pcVar3 == '\0') && (pcVar3[1] == 'Z')) {
      uVar2 = 4;
      goto LAB_0116331c;
    }
    uVar2 = FUN_010ba17c(4);
    if (*(int *)(param_1 + 0x40) == 7) {
      return;
    }
    uVar4 = 0x1a900000039;
  }
  else {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x78) + 0x58))();
    if (iVar1 == 4) {
      local_50 = &local_78;
      uStack_54 = 0;
      local_78 = &PTR_LAB_013f5578;
      local_a8 = &PTR_LAB_013f5578;
      local_80 = &local_a8;
      uStack_58 = 0;
      local_68 = FUN_0116311c;
      uStack_60 = 0;
      local_88 = 0;
      uStack_84 = 0;
      local_98 = FUN_0116311c;
      uStack_90 = 0;
                    /* try { // try from 01163258 to 0116325f has its CatchHandler @ 01163338 */
      lStack_a0 = param_1;
      local_70 = param_1;
      (**(code **)(**(long **)(param_1 + 0x78) + 0x40))(*(long **)(param_1 + 0x78),&local_a8);
      if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 01163270 to 01163277 has its CatchHandler @ 01163334 */
        (*(code *)(*local_80)[3])(local_80,&local_a8);
        local_80 = (undefined ***)0x0;
      }
      if (local_50 == (undefined ***)0x0) {
        return;
      }
                    /* try { // try from 0116328c to 01163293 has its CatchHandler @ 01163330 */
      (*(code *)(*local_50)[3])(local_50,&local_78);
      return;
    }
    uVar2 = FUN_010ba17c(4);
    if (*(int *)(param_1 + 0x40) == 7) {
      return;
    }
    uVar4 = 0x1b400000039;
  }
  local_78 = (undefined **)0x0;
  *(char **)(param_1 + 0x58) = "/builds/master/acrobits/ali/src/ali_net_socks4_socket.cpp";
  *(undefined8 *)(param_1 + 0x48) = 4;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  local_70 = local_70 & 0xffffffff00000000;
  FUN_0121cc9c(param_1 + 0x68,&local_78);
  uVar2 = 7;
LAB_0116331c:
  FUN_0116238c(param_1,uVar2);
  return;
}

