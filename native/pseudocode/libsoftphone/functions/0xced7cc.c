// rea decompile_all
// name: FUN_00ced7cc
// address: 0xced7cc
// body: available
// range: 0xced7cc-0xcedbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ced7cc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long *plVar5;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  char *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_98 = &DAT_0027266e;
  local_90 = 1;
  FUN_0121d03c(param_1,&local_98);
  puVar4 = (undefined4 *)*param_2;
  local_48 = puVar4[-1];
  local_50 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_50 = puVar4;
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  puVar1 = (undefined8 *)FUN_01223c54(&local_88);
  uStack_68 = puVar1[1];
  local_70 = *puVar1;
  local_60 = puVar1[2];
  uVar2 = FUN_01223c70(param_1,&local_50,&local_70);
  FUN_0121c350(auStack_a8,uVar2,0,0x7fffffff);
  FUN_0121c4d4(auStack_a8);
  plVar5 = (long *)*param_2;
  switch(*(int *)((long)plVar5 + -4)) {
  case 4:
    if ((int)*plVar5 != 0x7473696c) {
      return param_1;
    }
    local_b0 = 0xc;
    local_b8 = "%5b@name=%22";
    FUN_0121d03c(param_1,&local_b8);
    local_d8 = &DAT_0028ce4e;
    local_d0 = 4;
    lVar3 = FUN_008f6710(param_2 + 4,&local_d8);
    puVar4 = *(undefined4 **)(lVar3 + 8);
    local_48 = puVar4[-1];
    local_50 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_50 = puVar4;
    }
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    puVar1 = (undefined8 *)FUN_01223c54(&local_88);
    uStack_68 = puVar1[1];
    local_70 = *puVar1;
    local_60 = puVar1[2];
    uVar2 = FUN_01223c70(param_1,&local_50,&local_70);
    FUN_0121c350(auStack_c8,uVar2,0,0x7fffffff);
    local_e0 = 6;
    local_e8 = "%22%5d";
                    /* try { // try from 00ced970 to 00ced97b has its CatchHandler @ 00cedbc0 */
    FUN_0121d03c(auStack_c8,&local_e8);
    break;
  case 5:
    if ((int)*plVar5 != 0x72746e65 || *(char *)((long)plVar5 + 4) != 'y') {
      return param_1;
    }
    local_f0 = 0xb;
    local_f8 = "%5b@uri=%22";
    FUN_0121d03c(param_1,&local_f8);
    local_108 = &DAT_0028a69f;
    local_100 = 3;
    lVar3 = FUN_008f6710(param_2 + 4,&local_108);
    puVar4 = *(undefined4 **)(lVar3 + 8);
    local_48 = puVar4[-1];
    local_50 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_50 = puVar4;
    }
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    puVar1 = (undefined8 *)FUN_01223c54(&local_88);
    uStack_68 = puVar1[1];
    local_70 = *puVar1;
    local_60 = puVar1[2];
    uVar2 = FUN_01223c70(param_1,&local_50,&local_70);
    FUN_0121c350(auStack_c8,uVar2,0,0x7fffffff);
    local_110 = 6;
    local_118 = "%22%5d";
                    /* try { // try from 00ceda58 to 00ceda63 has its CatchHandler @ 00cedbbc */
    FUN_0121d03c(auStack_c8,&local_118);
    break;
  default:
    goto switchD_00ced8a4_caseD_6;
  case 8:
    if (*plVar5 != 0x6c616e7265747865) {
      return param_1;
    }
    local_130 = 0xe;
    local_138 = "%5b@anchor=%22";
    FUN_0121d03c(param_1,&local_138);
    local_148 = "anchor";
    local_140 = 6;
    lVar3 = FUN_008f6710(param_2 + 4,&local_148);
    puVar4 = *(undefined4 **)(lVar3 + 8);
    local_48 = puVar4[-1];
    local_50 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_50 = puVar4;
    }
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    puVar1 = (undefined8 *)FUN_01223c54(&local_88);
    uStack_68 = puVar1[1];
    local_70 = *puVar1;
    local_60 = puVar1[2];
    uVar2 = FUN_01223c70(param_1,&local_50,&local_70);
    FUN_0121c350(auStack_c8,uVar2,0,0x7fffffff);
    local_150 = 6;
    local_158 = "%22%5d";
                    /* try { // try from 00cedb34 to 00cedb3f has its CatchHandler @ 00cedbb8 */
    FUN_0121d03c(auStack_c8,&local_158);
    break;
  case 0xc:
    if (*plVar5 == 0x2d79616c70736964 && (int)plVar5[1] == 0x656d616e) {
      local_120 = 7;
      local_128 = "%5b1%5d";
      FUN_0121d03c(param_1,&local_128);
    }
    goto switchD_00ced8a4_caseD_6;
  }
  FUN_0121c4d4(auStack_c8);
switchD_00ced8a4_caseD_6:
  return param_1;
}

