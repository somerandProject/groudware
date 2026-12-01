// rea decompile_all
// name: FUN_010a4efc
// address: 0x10a4efc
// body: available
// range: 0x10a4efc-0x10a519b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010a4efc(undefined8 *param_1,long param_2)

{
  int iVar1;
  short sVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_b0;
  int local_a8;
  int local_a0 [4];
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  ulong local_70;
  int local_68;
  ulong local_60;
  int local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar1 = *(int *)(param_2 + 8);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*param_1;
  }
  local_38 = *(undefined4 *)(param_1 + 1);
  FUN_0121d03c(param_2,&local_40);
  if (*(int *)(param_2 + 8) == iVar1) {
    if (*(int *)(param_1 + 2) == 0) {
      uVar4 = *(undefined8 *)((long)param_1 + 0x1c);
      uVar3 = *(undefined8 *)((long)param_1 + 0x14);
      if ((((((((short)uVar3 == 0 && (short)((ulong)uVar3 >> 0x10) == 0) &&
              (short)((ulong)uVar3 >> 0x20) == 0) && (short)((ulong)uVar3 >> 0x30) == 0) &&
            (short)uVar4 == 0) && (short)((ulong)uVar4 >> 0x10) == 0) &&
          (short)((ulong)uVar4 >> 0x20) == 0) && (short)((ulong)uVar4 >> 0x30) == 0) {
        local_48 = 0xd;
        local_50 = "(unspecified)";
        FUN_0121d03c(param_2,&local_50);
        sVar2 = *(short *)((long)param_1 + 0x24);
        goto joined_r0x010a5090;
      }
    }
    else {
LAB_010a4f80:
      FUN_010ba958(local_a0,param_1 + 2);
      local_60 = (ulong)local_a0 | 4;
      local_58 = local_a0[0] + -1;
      FUN_0121d03c(param_2,&local_60);
    }
  }
  else if (*(int *)(param_1 + 2) != 0) {
    FUN_0121d138(param_2,0x2f,1);
    goto LAB_010a4f80;
  }
  uVar4 = *(undefined8 *)((long)param_1 + 0x1c);
  uVar3 = *(undefined8 *)((long)param_1 + 0x14);
  if ((((((((short)uVar3 != 0 || (short)((ulong)uVar3 >> 0x10) != 0) ||
          (short)((ulong)uVar3 >> 0x20) != 0) || (short)((ulong)uVar3 >> 0x30) != 0) ||
        (short)uVar4 != 0) || (short)((ulong)uVar4 >> 0x10) != 0) ||
      (short)((ulong)uVar4 >> 0x20) != 0) || (short)((ulong)uVar4 >> 0x30) != 0) {
    if (*(int *)(param_2 + 8) != iVar1) {
      FUN_0121d138(param_2,0x2f,1);
    }
    uVar3 = FUN_0121d138(param_2,0x5b,1);
    FUN_010bae70(local_a0,(undefined8 *)((long)param_1 + 0x14));
    local_70 = (ulong)local_a0 | 4;
    local_68 = local_a0[0] + -1;
    uVar3 = FUN_0121d03c(uVar3,&local_70);
    FUN_0121d138(uVar3,0x5d,1);
  }
  sVar2 = *(short *)((long)param_1 + 0x24);
joined_r0x010a5090:
  if (sVar2 != 0) {
    uVar3 = FUN_0121d138(param_2,0x3a,1);
    stack0xffffffffffffff6c = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    uStack_8e = 0;
    uStack_8c = 0;
    local_a0[0] = 1;
                    /* try { // try from 010a50c8 to 010a50cf has its CatchHandler @ 010a519c */
    FUN_0104f968(local_a0,*(undefined2 *)((long)param_1 + 0x24));
    local_a8 = local_a0[0] + -1;
    local_b0 = (ulong)local_a0 | 4;
    FUN_0121d03c(uVar3,&local_b0);
  }
  return param_2;
}

