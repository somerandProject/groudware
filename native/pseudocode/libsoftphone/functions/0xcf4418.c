// rea decompile_all
// name: FUN_00cf4418
// address: 0xcf4418
// body: available
// range: 0xcf4418-0xcf462f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cf4418(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [16];
  char *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_88 = &DAT_0027266e;
  local_80 = 1;
  FUN_0121d03c(param_1,&local_88);
  puVar5 = (undefined4 *)*param_2;
  local_38 = puVar5[-1];
  local_40 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_40 = puVar5;
  }
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  puVar1 = (undefined8 *)FUN_01223c54(&local_78);
  uStack_58 = puVar1[1];
  local_60 = *puVar1;
  local_50 = puVar1[2];
  uVar2 = FUN_01223c70(param_1,&local_40,&local_60);
  FUN_0121c350(auStack_98,uVar2,0,0x7fffffff);
  FUN_0121c4d4(auStack_98);
  plVar6 = (long *)*param_2;
  iVar7 = *(int *)((long)plVar6 + -4);
  if (iVar7 == 6) {
    iVar7 = (int)*plVar6;
    uVar4 = (uint)*(ushort *)((long)plVar6 + 4);
    iVar8 = 0x6f3a7063;
    uVar9 = 0x656e;
  }
  else {
    if (iVar7 == 9) {
      if (*plVar6 != 0x70656378653a7063 || (char)plVar6[1] != 't') {
        return param_1;
      }
      goto LAB_00cf4550;
    }
    if (iVar7 != 7) {
      return param_1;
    }
    iVar7 = (int)*plVar6;
    iVar8 = 0x723a7063;
    uVar4 = *(uint *)((long)plVar6 + 3);
    uVar9 = 0x656c7572;
  }
  if (iVar7 != iVar8 || uVar4 != uVar9) {
    return param_1;
  }
LAB_00cf4550:
  local_a0 = 10;
  local_a8 = "%5b@id=%22";
  FUN_0121d03c(param_1,&local_a8);
  local_c8 = &DAT_00286a4e;
  local_c0 = 2;
  lVar3 = FUN_008f6710(param_2 + 4,&local_c8);
  puVar5 = *(undefined4 **)(lVar3 + 8);
  local_38 = puVar5[-1];
  local_40 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_40 = puVar5;
  }
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  puVar1 = (undefined8 *)FUN_01223c54(&local_78);
  uStack_58 = puVar1[1];
  local_60 = *puVar1;
  local_50 = puVar1[2];
  uVar2 = FUN_01223c70(param_1,&local_40,&local_60);
  FUN_0121c350(auStack_b8,uVar2,0,0x7fffffff);
  local_d0 = 6;
  local_d8 = "%22%5d";
                    /* try { // try from 00cf4604 to 00cf460f has its CatchHandler @ 00cf4630 */
  FUN_0121d03c(auStack_b8,&local_d8);
  FUN_0121c4d4(auStack_b8);
  return param_1;
}

