// rea decompile_all
// name: FUN_0119dac0
// address: 0x119dac0
// body: available
// range: 0x119dac0-0x119dceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0119dac0(long param_1,undefined2 param_2,undefined8 *param_3)

{
  int iVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int iStack_38;
  undefined4 uStack_34;
  
  switch(param_2) {
  case 0:
    iStack_38 = *(int *)(param_3 + 1);
    if (iStack_38 != 0) {
      local_70 = *param_3;
      uStack_68 = CONCAT44(uStack_34,iStack_38);
      local_40 = local_70;
      bVar2 = FUN_0119f120(param_1,&local_70,&local_40);
      break;
    }
    goto LAB_0119dcd0;
  default:
    iVar1 = *(int *)(param_1 + 0x78);
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_70 = 0xffff;
    if (iVar1 == *(int *)(param_1 + 0x7c)) {
                    /* try { // try from 0119dbb4 to 0119dbbf has its CatchHandler @ 0119dcec */
      FUN_011a0e5c(param_1 + 0x70,(long)iVar1,0,&local_70);
      if ((int)uStack_68 != 0) {
        memset(local_60,0,(long)(int)uStack_68);
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,0x7fffffff);
      if (local_60 != (void *)0x0) {
        operator_delete__(local_60);
      }
    }
    else {
      puVar3 = (undefined2 *)(*(long *)(param_1 + 0x70) + (long)iVar1 * 0x18);
      *puVar3 = 0xffff;
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    }
    *(undefined2 *)(*(long *)(param_1 + 0x70) + (long)*(int *)(param_1 + 0x78) * 0x18 + -0x18) =
         param_2;
    uStack_78 = param_3[1];
    local_80 = *param_3;
    FUN_00b1a8e4(*(long *)(param_1 + 0x70) + (long)*(int *)(param_1 + 0x78) * 0x18 + -0x10,&local_80
                );
LAB_0119dcd0:
    bVar2 = 1;
    goto LAB_0119dcd4;
  case 10:
    local_70 = *param_3;
    iStack_38 = *(int *)(param_3 + 1);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    local_40 = local_70;
    bVar2 = FUN_0119f7c4(param_1 + 0x10,&local_70,&local_40);
    break;
  case 0xb:
    local_70 = *param_3;
    iStack_38 = *(int *)(param_3 + 1);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    local_40 = local_70;
    bVar2 = FUN_0119fa44(param_1 + 0x20,&local_70,&local_40);
    break;
  case 0xd:
    local_70 = *param_3;
    iStack_38 = *(int *)(param_3 + 1);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    local_40 = local_70;
    bVar2 = FUN_0119fd3c(param_1 + 0x30,&local_70,&local_40);
    break;
  case 0xe:
    uStack_48 = param_3[1];
    local_50 = *param_3;
    bVar2 = FUN_0119d42c(param_1 + 0x40,&local_50);
    goto LAB_0119dcd4;
  case 0x10:
    local_70 = *param_3;
    iStack_38 = *(int *)(param_3 + 1);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    local_40 = local_70;
    bVar2 = FUN_011a012c(param_1 + 0x60,&local_70,&local_40);
  }
  bVar2 = bVar2 & iStack_38 == 0;
LAB_0119dcd4:
  return bVar2 & 1;
}

