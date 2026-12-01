// rea decompile_all
// name: FUN_011806cc
// address: 0x11806cc
// body: available
// range: 0x11806cc-0x11808a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011806cc(undefined8 *param_1,long *param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long local_80;
  int local_78;
  undefined8 *local_70;
  int local_68;
  
  puVar1 = param_1 + 0x25;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x26] = 0;
  *puVar1 = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0;
  *param_1 = &PTR_LAB_013f5a20;
  *(undefined4 *)((long)param_1 + 0x124) = 1;
  *(undefined4 *)((long)param_1 + 0x1b4) = 1;
  *(undefined4 *)(param_1 + 0x6e) = param_5;
  param_1[0x6d] = 0;
  *(undefined1 *)((long)param_1 + 0x374) = 0;
  puVar5 = (undefined8 *)*param_2;
  iVar3 = (int)param_2[1];
  local_70 = puVar5;
  local_68 = iVar3;
  iVar4 = FUN_0109c3a4(&local_70);
  if ((1 < iVar3 - iVar4) || (*(int *)((long)puVar5 + (long)(iVar3 + -1) * 4) != 0)) {
    *(undefined4 *)(param_1 + 0x6d) = 1;
    local_78 = (int)param_2[1];
    local_70 = (undefined8 *)*param_2;
    local_80 = (long)param_1 + (long)local_78 * -4 + 0x98;
    local_68 = local_78;
    FUN_00d0855c(&local_80,&local_70);
    uVar2 = param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU);
    local_68 = 0x24;
    local_70 = param_1 + 1;
    FUN_0109cbec(&local_80,&local_70,uVar2);
    local_70 = param_1 + 0x13;
    local_68 = 0x24;
    FUN_0109cbec(&local_80,&local_70,-param_3 & ((int)-param_3 >> 0x1f ^ 0xffffffffU));
    local_68 = 0x24;
    local_70 = puVar1;
    FUN_0109cbec(&local_80,&local_70,uVar2);
    param_1[0x44] = param_1[0x32];
    param_1[0x43] = param_1[0x31];
    param_1[0x46] = param_1[0x34];
    param_1[0x45] = param_1[0x33];
    param_1[0x48] = param_1[0x36];
    param_1[0x47] = param_1[0x35];
    param_1[0x3c] = param_1[0x2a];
    param_1[0x3b] = param_1[0x29];
    param_1[0x3e] = param_1[0x2c];
    param_1[0x3d] = param_1[0x2b];
    param_1[0x40] = param_1[0x2e];
    param_1[0x3f] = param_1[0x2d];
    param_1[0x42] = param_1[0x30];
    param_1[0x41] = param_1[0x2f];
    param_1[0x38] = param_1[0x26];
    param_1[0x37] = *puVar1;
    param_1[0x3a] = param_1[0x28];
    param_1[0x39] = param_1[0x27];
                    /* try { // try from 0118087c to 01180883 has its CatchHandler @ 011808a4 */
    FUN_011808d8(param_1,param_4);
  }
  return;
}

