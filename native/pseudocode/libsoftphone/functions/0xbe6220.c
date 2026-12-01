// rea decompile_all
// name: FUN_00be6220
// address: 0xbe6220
// body: available
// range: 0xbe6220-0xbe63d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00be6220(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined **local_70;
  uint local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  local_68 = local_68 & 0xffffff00;
  local_70 = (undefined **)0x0;
  local_64 = 2;
  uStack_60 = 0x800;
  local_5c = CONCAT31(local_5c._1_3_,1);
  iVar1 = FUN_010aac14(*param_1,&local_70);
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(int *)(param_1 + 7) = iVar1;
  if (iVar1 == -1) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x3c) = param_5;
    *(undefined4 *)(param_1 + 8) = param_6;
    *(undefined4 *)((long)param_1 + 0x44) = param_4;
    *(undefined4 *)(param_1 + 9) = param_4;
    if ((((((*(int *)(param_2 + 8) != 0 || *(int *)(param_2 + 0x10) != 0) ||
           (*(short *)(param_2 + 0x14) != 0)) || (*(short *)(param_2 + 0x16) != 0)) ||
         ((*(short *)(param_2 + 0x18) != 0 || (*(short *)(param_2 + 0x1a) != 0)))) ||
        ((*(short *)(param_2 + 0x1c) != 0 ||
         ((*(short *)(param_2 + 0x1e) != 0 || (*(short *)(param_2 + 0x20) != 0)))))) ||
       (*(short *)(param_2 + 0x22) != 0)) {
      FUN_010aaf30(*param_1,iVar1,param_2);
      iVar1 = *(int *)(param_1 + 7);
    }
    uStack_4c = 0;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013dd558;
    local_68 = (uint)param_1;
    local_64 = (undefined4)((ulong)param_1 >> 0x20);
    uStack_60 = 0xbe65f0;
    local_5c = 0;
    uStack_58 = 0;
    local_48 = (long *)&local_70;
                    /* try { // try from 00be6368 to 00be6373 has its CatchHandler @ 00be63d8 */
    uVar2 = FUN_010aafe4(*param_1,iVar1,param_3,&local_70);
    if (local_48 != (long *)0x0) {
                    /* try { // try from 00be6388 to 00be638f has its CatchHandler @ 00be63d4 */
      (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    }
    if ((uVar2 & 1) == 0) {
      FUN_010aada0(*param_1,*(undefined4 *)(param_1 + 7));
      uVar3 = 0;
      *(undefined4 *)(param_1 + 7) = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}

