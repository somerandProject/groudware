// rea decompile_all
// name: FUN_00dd7a74
// address: 0xdd7a74
// body: available
// range: 0xdd7a74-0xdd7c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dd7a74(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined8 local_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 local_38;
  char *local_18;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x6c0) = "rejectTheirOffer";
  *(uint *)(param_1 + 0x6bc) = uVar6 + 1;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  if (*(long *)(param_1 + 0x2b8) == 0) {
    local_68 = *(void **)(param_1 + 0x2f8);
    *(undefined8 *)(param_1 + 0x2f8) = 0;
    local_70 = *(void **)(param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x300) = 0;
                    /* try { // try from 00dd7bcc to 00dd7bd7 has its CatchHandler @ 00dd7c9c */
    FUN_00e35098(*(undefined8 *)(param_1 + 0x5c8),&local_68,&local_70);
    pvVar8 = local_70;
    if (local_70 != (void *)0x0) {
      FUN_0122c6f4(local_70);
      operator_delete(pvVar8);
    }
    pvVar8 = local_68;
    local_70 = (void *)0xffffffffffffffff;
    if (local_68 != (void *)0x0) {
      FUN_0122c6f4(local_68);
      operator_delete(pvVar8);
    }
    local_68 = (void *)0xffffffffffffffff;
  }
  else {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uStack_58 = param_3[1];
    local_60 = *param_3;
    FUN_00dd734c(&local_40,param_1,&local_50,&local_60);
    local_18 = local_40;
    local_40 = (char *)0x0;
                    /* try { // try from 00dd7b50 to 00dd7b57 has its CatchHandler @ 00dd7cc4 */
    FUN_00e34b38(*(undefined8 *)(param_1 + 0x5c8),*(undefined8 *)(param_1 + 0x2c0),&local_18);
    pcVar4 = local_18;
    if (local_18 != (char *)0x0) {
      FUN_0122c6f4(local_18);
      operator_delete(pcVar4);
    }
    pvVar8 = *(void **)(param_1 + 0x2b8);
    *(undefined8 *)(param_1 + 0x2b8) = 0;
    local_18 = (char *)0xffffffffffffffff;
    if (pvVar8 != (void *)0x0) {
      FUN_0122c6f4(pvVar8);
      operator_delete(pvVar8);
    }
    pcVar4 = local_40;
    *(undefined8 *)(param_1 + 0x2c0) = 0;
    if (local_40 != (char *)0x0) {
      FUN_0122c6f4(local_40);
      operator_delete(pcVar4);
    }
  }
  if (*(uint *)(param_1 + 0x100) < 2) {
    uVar5 = FUN_01108114(0);
    local_80 = "/builds/master/acrobits/siplib/src/Sip_Call.cpp";
    local_40 = "The remote party\'s offer was rejected.";
    local_78 = 0x1ed0000002f;
    local_38 = 0x26;
    FUN_0121c414(auStack_90,&local_40);
                    /* try { // try from 00dd7c64 to 00dd7c7b has its CatchHandler @ 00dd7cb0 */
    FUN_00dd7ce0(param_1,0,uVar5,&local_80,auStack_90);
    FUN_0121c4d4(auStack_90);
  }
  return param_1;
}

