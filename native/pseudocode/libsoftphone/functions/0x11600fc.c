// rea decompile_all
// name: FUN_011600fc
// address: 0x11600fc
// body: available
// range: 0x11600fc-0x11603e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011600fc(undefined8 param_1,char *param_2)

{
  undefined **ppuVar1;
  char **ppcVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *local_130;
  int local_128;
  int local_120 [10];
  ulong local_f8;
  int local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [28];
  ulong local_c0;
  int local_b8;
  undefined *local_b0;
  undefined4 local_a8 [2];
  undefined *local_a0 [2];
  undefined *local_90 [2];
  long local_80;
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  ppcVar2 = &local_130;
  if (*param_2 == '\0') {
    FUN_0121d138(param_1,0x21,1);
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    ppcVar2 = &local_50;
    local_50 = "";
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      local_50 = *(char **)(param_2 + 8);
    }
    local_48 = *(undefined4 *)(param_2 + 0x10);
    break;
  case 2:
    ppcVar2 = &local_60;
    local_60 = "FALSE";
    if (param_2[0x18] != '\0') {
      local_60 = "TRUE";
    }
    local_58 = 4;
    if (param_2[0x18] == '\0') {
      local_58 = 5;
    }
    break;
  case 3:
    uVar5 = FUN_0121d138(param_1,0x3c,1);
    FUN_0121c350(&local_80,param_2 + 8,0,0x7fffffff);
    if (local_78 != 0) {
      uVar4 = (long)local_78 - 1;
      do {
        if (0x80 < *(byte *)(local_80 + uVar4)) {
                    /* try { // try from 0116020c to 0116021f has its CatchHandler @ 01160404 */
          FUN_0121dcc0(&local_80,uVar4 & 0xffffffff,0x5c,1);
        }
        uVar4 = uVar4 - 1;
      } while ((int)uVar4 != -1);
    }
    local_e8 = (undefined4 *)local_dc;
    local_e0 = 0;
    local_dc[0] = 0;
    FUN_0121c688(&local_e8,&local_80);
    local_70 = &DAT_002bc31a;
    if (local_e8 != (undefined4 *)0x0) {
      local_70 = local_e8;
    }
    local_68 = local_e0;
                    /* try { // try from 011602c0 to 011602d7 has its CatchHandler @ 011603f4 */
    uVar5 = FUN_0121d03c(uVar5,&local_70);
    FUN_0121d138(uVar5,0x3e,1);
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&local_80);
    return 1;
  case 4:
    FUN_0121d138(param_1,0x23,1);
    if (3 < *(int *)(param_2 + 0x20) - 1U) {
      return 0;
    }
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    switch(*(int *)(param_2 + 0x20)) {
    case 1:
      uVar3 = 2;
      ppuVar1 = local_90;
      local_90[0] = &DAT_002b28d3;
      break;
    case 2:
      uVar3 = 2;
      ppuVar1 = local_a0;
      local_a0[0] = &DAT_00270f6a;
      break;
    case 3:
      uVar3 = 1;
      ppuVar1 = &local_b0;
      local_b0 = &DAT_0029ee07;
      break;
    case 4:
      uVar6 = *(undefined8 *)(param_2 + 0x30);
      FUN_012377ec(uVar5,&local_e8);
      local_c0 = (ulong)&local_e8 | 4;
      local_b8 = (int)local_e8 + -1;
                    /* try { // try from 0116032c to 01160343 has its CatchHandler @ 011603f0 */
      uVar5 = FUN_0121d03c(param_1,&local_c0);
      uVar5 = FUN_0121d138(uVar5,0x3a,1);
                    /* try { // try from 01160348 to 01160357 has its CatchHandler @ 011603ec */
      FUN_012377ec(uVar6,local_120);
      local_f8 = (ulong)local_120 | 4;
      local_f0 = local_120[0] + -1;
                    /* try { // try from 0116036c to 01160377 has its CatchHandler @ 011603e8 */
      FUN_0121d03c(uVar5,&local_f8);
      return 1;
    }
    *(undefined4 *)(ppuVar1 + 1) = uVar3;
    FUN_0121d03c(param_1);
    FUN_012377ec(uVar5,&local_e8);
    local_130 = (char *)((ulong)&local_e8 | 4);
    local_128 = (int)local_e8 + -1;
    break;
  default:
    return 0;
  }
  FUN_0121d03c(param_1,ppcVar2);
  return 1;
}

