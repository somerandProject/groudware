// rea decompile_all
// name: FUN_0121a08c
// address: 0x121a08c
// body: available
// range: 0x121a08c-0x121a21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0121a08c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined4 *local_d0;
  uint local_c8;
  undefined8 *local_c0;
  undefined4 local_b8;
  undefined4 local_b0 [9];
  undefined1 auStack_8c [36];
  long local_68;
  undefined1 *local_60;
  undefined4 local_58;
  ulong local_50;
  undefined4 local_48;
  
  plVar5 = *(long **)(param_1 + 0x20);
  param_3[1] = param_3 + 0xc1;
  param_3[2] = plVar5;
  param_3[3] = 0;
  uVar3 = (**(code **)(*plVar5 + 0x28))();
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  local_68 = 0;
  iVar2 = (**(code **)(*(long *)param_3[1] + 0x30))((long *)param_3[1],&local_68);
  if ((iVar2 == 0) && (local_68 == 0)) {
LAB_0121a0ec:
    uVar3 = 0;
    *param_3 = &DAT_013f7130;
  }
  else {
    local_b0[0] = 0;
    puVar1 = param_3 + 0x81;
    iVar2 = (**(code **)(*(long *)param_3[1] + 0x10))((long *)param_3[1],puVar1,0x200,0);
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)plVar5[3];
      local_b8 = 0x200;
      local_c0 = puVar1;
      if (puVar6 == (undefined4 *)0x0) {
        local_c8 = 0;
        puVar6 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 0121a13c to 0121a147 has its CatchHandler @ 0121a21c */
        local_c8 = __strlen_chk(puVar6,0xffffffffffffffff);
        local_c8 = local_c8 & ((int)local_c8 >> 0x1f ^ 0xffffffffU);
      }
      local_d0 = puVar6;
      uVar4 = FUN_0121a628(local_b0,&local_c0,&local_d0);
      if ((uVar4 & 1) != 0) {
        *(undefined4 *)(param_3 + 4) = 0x200;
        local_48 = 0x20;
        local_50 = (ulong)local_b0 | 4;
        FUN_01049c18((long)param_3 + 0x24,&local_50);
        local_58 = 0x20;
        local_60 = auStack_8c;
        FUN_01049c18((long)param_3 + 0x11c,&local_60);
        *(undefined4 *)((long)param_3 + 0x214) = 0x200;
        local_48 = 0x20;
        local_50 = (ulong)local_b0 | 4;
        FUN_0104a004(param_3 + 0x43,&local_50);
        local_58 = 0x20;
        local_60 = auStack_8c;
        FUN_01049c18(param_3 + 0x62,&local_60);
        param_3[3] = param_3 + 4;
        goto LAB_0121a0ec;
      }
    }
    (**(code **)(*(long *)param_3[1] + 8))();
    uVar3 = 0xe;
  }
  return uVar3;
}

